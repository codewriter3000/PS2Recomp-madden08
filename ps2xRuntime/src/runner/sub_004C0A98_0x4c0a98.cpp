#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_004C0A98
// Address: 0x4c0a98 - 0x4c0c78
void sub_004C0A98_0x4c0a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C0A98_0x4c0a98");
#endif

    switch (ctx->pc) {
        case 0x4c0abcu: goto label_4c0abc;
        case 0x4c0ad4u: goto label_4c0ad4;
        case 0x4c0af4u: goto label_4c0af4;
        case 0x4c0b54u: goto label_4c0b54;
        case 0x4c0ba4u: goto label_4c0ba4;
        case 0x4c0bb8u: goto label_4c0bb8;
        case 0x4c0c3cu: goto label_4c0c3c;
        case 0x4c0c68u: goto label_4c0c68;
        default: break;
    }

    ctx->pc = 0x4c0a98u;

    // 0x4c0a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4c0a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4c0a9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4c0a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4c0aa0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4c0aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4c0aa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c0aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0aa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4c0aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4c0aac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4c0aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0ab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4c0ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4c0ab4: 0xc130236  jal         func_4C08D8
    ctx->pc = 0x4C0AB4u;
    SET_GPR_U32(ctx, 31, 0x4C0ABCu);
    ctx->pc = 0x4C0AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0AB4u;
    // 0x4c0ab8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C08D8u, 0x4C0AB4u, 0x4C0ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0ABCu;
label_4c0abc:
    // 0x4c0abc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C0ABCu;
    {
        const bool branch_taken_0x4c0abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0ABCu;
        // 0x4c0ac0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0abc) {
            ctx->pc = 0x4C0AF4u;
            goto label_4c0af4;
        }
    }
    ctx->pc = 0x4C0AC4u;
    // 0x4c0ac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c0ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0ac8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4c0ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c0acc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C0ACCu;
    SET_GPR_U32(ctx, 31, 0x4C0AD4u);
    ctx->pc = 0x4C0AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0ACCu;
    // 0x4c0ad0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C0ACCu, 0x4C0AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0AD4u;
label_4c0ad4:
    // 0x4c0ad4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4c0ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c0ad8: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x4c0ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x4c0adc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4c0adcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c0ae0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4c0ae0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0ae4: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x4c0ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x4c0ae8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c0ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0aec: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4C0AECu;
    SET_GPR_U32(ctx, 31, 0x4C0AF4u);
    ctx->pc = 0x4C0AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0AECu;
    // 0x4c0af0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4C0AECu, 0x4C0AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0AF4u;
label_4c0af4:
    // 0x4c0af4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4c0af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0af8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4c0af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c0afc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4c0afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c0b00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4c0b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0b04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c0b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0b08: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0B08u;
        // 0x4c0b0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0B10u;
    // 0x4c0b10: 0xac800150  sw          $zero, 0x150($a0)
    ctx->pc = 0x4c0b10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 336), GPR_U32(ctx, 0));
    // 0x4c0b14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0b14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b18: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4c0b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4c0b1c: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x4c0b1cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4c0b20: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0B20u;
        // 0x4c0b24: 0xac850154  sw          $a1, 0x154($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0B28u;
    // 0x4c0b28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4c0b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4c0b2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c0b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c0b30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4c0b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4c0b34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c0b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0b3c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4c0b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c0b40: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c0b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c0b44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C0B44u;
    {
        const bool branch_taken_0x4c0b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0B44u;
        // 0x4c0b48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0b44) {
            ctx->pc = 0x4C0B64u;
            goto label_4c0b64;
        }
    }
    ctx->pc = 0x4C0B4Cu;
    // 0x4c0b4c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4C0B4Cu;
    SET_GPR_U32(ctx, 31, 0x4C0B54u);
    ctx->pc = 0x4C0B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0B4Cu;
    // 0x4c0b50: 0xc78cc884  lwc1        $f12, -0x377C($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4C0B4Cu, 0x4C0B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0B54u;
label_4c0b54:
    // 0x4c0b54: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x4c0b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4c0b58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c0b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c0b5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C0B5Cu;
    {
        const bool branch_taken_0x4c0b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0B5Cu;
        // 0x4c0b60: 0xae030150  sw          $v1, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0b5c) {
            ctx->pc = 0x4C0B68u;
            goto label_4c0b68;
        }
    }
    ctx->pc = 0x4C0B64u;
label_4c0b64:
    // 0x4c0b64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4c0b64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c0b68:
    // 0x4c0b68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4c0b68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c0b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0b70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4c0b70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0b78: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0B78u;
        // 0x4c0b7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0B80u;
    // 0x4c0b80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4c0b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4c0b84: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4c0b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4c0b88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c0b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c0b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b90: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4c0b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4c0b94: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4c0b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4c0b98: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4c0b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4c0b9c: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4C0B9Cu;
    SET_GPR_U32(ctx, 31, 0x4C0BA4u);
    ctx->pc = 0x4C0BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0B9Cu;
    // 0x4c0ba0: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4C0B9Cu, 0x4C0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0BA4u;
label_4c0ba4:
    // 0x4c0ba4: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x4c0ba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c0ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c0ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0bac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c0bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0bb0: 0xc151888  jal         func_546220
    ctx->pc = 0x4C0BB0u;
    SET_GPR_U32(ctx, 31, 0x4C0BB8u);
    ctx->pc = 0x4C0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0BB0u;
    // 0x4c0bb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x4C0BB0u, 0x4C0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0BB8u;
label_4c0bb8:
    // 0x4c0bb8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4c0bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4c0bbc: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x4c0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4c0bc0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c0bc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c0bc4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C0BC4u;
    {
        const bool branch_taken_0x4c0bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BC4u;
        // 0x4c0bc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0bc4) {
            ctx->pc = 0x4C0C14u;
            goto label_4c0c14;
        }
    }
    ctx->pc = 0x4C0BCCu;
    // 0x4c0bcc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x4c0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4c0bd0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4c0bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4c0bd4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0BD4u;
    {
        const bool branch_taken_0x4c0bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BD4u;
        // 0x4c0bd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0bd4) {
            ctx->pc = 0x4C0BF0u;
            goto label_4c0bf0;
        }
    }
    ctx->pc = 0x4C0BDCu;
    // 0x4c0bdc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4c0bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c0be0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0BE0u;
    {
        const bool branch_taken_0x4c0be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BE0u;
        // 0x4c0be4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0be0) {
            ctx->pc = 0x4C0BF0u;
            goto label_4c0bf0;
        }
    }
    ctx->pc = 0x4C0BE8u;
    // 0x4c0be8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0BE8u;
    {
        const bool branch_taken_0x4c0be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BE8u;
        // 0x4c0bec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0be8) {
            ctx->pc = 0x4C0BF8u;
            goto label_4c0bf8;
        }
    }
    ctx->pc = 0x4C0BF0u;
label_4c0bf0:
    // 0x4c0bf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4c0bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c0bf4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4c0bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4c0bf8:
    // 0x4c0bf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0BF8u;
    {
        const bool branch_taken_0x4c0bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BF8u;
        // 0x4c0bfc: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0bf8) {
            ctx->pc = 0x4C0C08u;
            goto label_4c0c08;
        }
    }
    ctx->pc = 0x4C0C00u;
    // 0x4c0c00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0C00u;
    {
        const bool branch_taken_0x4c0c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C00u;
        // 0x4c0c04: 0x210c2  srl         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0c00) {
            ctx->pc = 0x4C0C10u;
            goto label_4c0c10;
        }
    }
    ctx->pc = 0x4C0C08u;
label_4c0c08:
    // 0x4c0c08: 0x93a20063  lbu         $v0, 0x63($sp)
    ctx->pc = 0x4c0c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 99)));
    // 0x4c0c0c: 0x24120078  addiu       $s2, $zero, 0x78
    ctx->pc = 0x4c0c0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_4c0c10:
    // 0x4c0c10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c0c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_4c0c14:
    // 0x4c0c14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C0C14u;
    {
        const bool branch_taken_0x4c0c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C14u;
        // 0x4c0c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0c14) {
            ctx->pc = 0x4C0C2Cu;
            goto label_4c0c2c;
        }
    }
    ctx->pc = 0x4C0C1Cu;
    // 0x4c0c1c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4c0c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4c0c20: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x4c0c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4c0c24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0C24u;
    {
        const bool branch_taken_0x4c0c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C24u;
        // 0x4c0c28: 0x245282b  sltu        $a1, $s2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0c24) {
            ctx->pc = 0x4C0C34u;
            goto label_4c0c34;
        }
    }
    ctx->pc = 0x4C0C2Cu;
label_4c0c2c:
    // 0x4c0c2c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x4c0c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4c0c30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4c0c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c0c34:
    // 0x4c0c34: 0xc130266  jal         func_4C0998
    ctx->pc = 0x4C0C34u;
    SET_GPR_U32(ctx, 31, 0x4C0C3Cu);
    ctx->pc = 0x4C0998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0998u, 0x4C0C34u, 0x4C0C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0C3Cu;
label_4c0c3c:
    // 0x4c0c3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4c0c3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c0c40: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4c0c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c0c44: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4c0c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c0c48: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4c0c48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c0c4c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4c0c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c0c50: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C50u;
        // 0x4c0c54: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0C58u;
    // 0x4c0c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c0c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c0c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0c60: 0xc13031e  jal         func_4C0C78
    ctx->pc = 0x4C0C60u;
    SET_GPR_U32(ctx, 31, 0x4C0C68u);
    ctx->pc = 0x4C0C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0C78u, 0x4C0C60u, 0x4C0C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0C68u;
label_4c0c68:
    // 0x4c0c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C6Cu;
        // 0x4c0c70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0C74u;
    // 0x4c0c74: 0x0  nop
    ctx->pc = 0x4c0c74u;
    // NOP
}
