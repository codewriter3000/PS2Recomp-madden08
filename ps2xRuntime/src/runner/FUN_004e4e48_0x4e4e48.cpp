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

// Function: FUN_004e4e48
// Address: 0x4e4e48 - 0x4e4f4c
void FUN_004e4e48_0x4e4e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e4e48_0x4e4e48");
#endif

    switch (ctx->pc) {
        case 0x4e4e78u: goto label_4e4e78;
        case 0x4e4ec4u: goto label_4e4ec4;
        case 0x4e4ef0u: goto label_4e4ef0;
        case 0x4e4ef8u: goto label_4e4ef8;
        case 0x4e4f08u: goto label_4e4f08;
        case 0x4e4f18u: goto label_4e4f18;
        case 0x4e4f28u: goto label_4e4f28;
        case 0x4e4f34u: goto label_4e4f34;
        default: break;
    }

    ctx->pc = 0x4e4e48u;

    // 0x4e4e48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e4e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e4e4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e4e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e4e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e4e54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e4e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e4e58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e4e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e4e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e4e60: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4e4e60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4e64: 0x9223026e  lbu         $v1, 0x26E($s1)
    ctx->pc = 0x4e4e64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 622)));
    // 0x4e4e68: 0xc6200254  lwc1        $f0, 0x254($s1)
    ctx->pc = 0x4e4e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e4e6c: 0xae230150  sw          $v1, 0x150($s1)
    ctx->pc = 0x4e4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 3));
    // 0x4e4e70: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E4E70u;
    SET_GPR_U32(ctx, 31, 0x4E4E78u);
    ctx->pc = 0x4E4E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4E70u;
    // 0x4e4e74: 0xe6200154  swc1        $f0, 0x154($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 340), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E4E70u, 0x4E4E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4E78u;
label_4e4e78:
    // 0x4e4e78: 0x8e29031c  lw          $t1, 0x31C($s1)
    ctx->pc = 0x4e4e78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e4e7c: 0x2407002b  addiu       $a3, $zero, 0x2B
    ctx->pc = 0x4e4e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x4e4e80: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4e4e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4e4e84: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4e4e84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4e88: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4e4e88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4e4e8c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4e4e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e4e90: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x4e4e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x4e4e94: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4e4e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4e4e98: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x4e4e98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4e9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e4e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e4ea0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e4ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e4ea4: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4e4ea4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4e4ea8: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x4e4ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x4e4eac: 0xa22203fd  sb          $v0, 0x3FD($s1)
    ctx->pc = 0x4e4eacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4eb0: 0x91230003  lbu         $v1, 0x3($t1)
    ctx->pc = 0x4e4eb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x4e4eb4: 0xa22303ff  sb          $v1, 0x3FF($s1)
    ctx->pc = 0x4e4eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1023), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e4eb8: 0x91220002  lbu         $v0, 0x2($t1)
    ctx->pc = 0x4e4eb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x4e4ebc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E4EBCu;
    SET_GPR_U32(ctx, 31, 0x4E4EC4u);
    ctx->pc = 0x4E4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4EBCu;
    // 0x4e4ec0: 0xa22203fe  sb          $v0, 0x3FE($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1022), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E4EBCu, 0x4E4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4EC4u;
label_4e4ec4:
    // 0x4e4ec4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4e4ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e4ec8: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4e4ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e4ecc: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x4e4eccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4e4ed0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e4ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4ed4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4e4ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e4ed8: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4e4ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e4edc: 0x14a40012  bne         $a1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E4EDCu;
    {
        const bool branch_taken_0x4e4edc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x4E4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4EDCu;
        // 0x4e4ee0: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4edc) {
            ctx->pc = 0x4E4F28u;
            goto label_4e4f28;
        }
    }
    ctx->pc = 0x4E4EE4u;
    // 0x4e4ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4ee8: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4E4EE8u;
    SET_GPR_U32(ctx, 31, 0x4E4EF0u);
    ctx->pc = 0x4E4EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4EE8u;
    // 0x4e4eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4E4EE8u, 0x4E4EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4EF0u;
label_4e4ef0:
    // 0x4e4ef0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E4EF0u;
    SET_GPR_U32(ctx, 31, 0x4E4EF8u);
    ctx->pc = 0x4E4EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4EF0u;
    // 0x4e4ef4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E4EF0u, 0x4E4EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4EF8u;
label_4e4ef8:
    // 0x4e4ef8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E4EF8u;
    {
        const bool branch_taken_0x4e4ef8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e4ef8) {
            ctx->pc = 0x4E4F10u;
            goto label_4e4f10;
        }
    }
    ctx->pc = 0x4E4F00u;
    // 0x4e4f00: 0xc18165c  jal         func_605970
    ctx->pc = 0x4E4F00u;
    SET_GPR_U32(ctx, 31, 0x4E4F08u);
    ctx->pc = 0x4E4F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F00u;
    // 0x4e4f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4E4F00u, 0x4E4F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F08u;
label_4e4f08:
    // 0x4e4f08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4E4F08u;
    {
        const bool branch_taken_0x4e4f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F08u;
        // 0x4e4f0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4f08) {
            ctx->pc = 0x4E4F2Cu;
            goto label_4e4f2c;
        }
    }
    ctx->pc = 0x4E4F10u;
label_4e4f10:
    // 0x4e4f10: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4E4F10u;
    SET_GPR_U32(ctx, 31, 0x4E4F18u);
    ctx->pc = 0x4E4F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F10u;
    // 0x4e4f14: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4E4F10u, 0x4E4F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F18u;
label_4e4f18:
    // 0x4e4f18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E4F18u;
    {
        const bool branch_taken_0x4e4f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F18u;
        // 0x4e4f1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4f18) {
            ctx->pc = 0x4E4F2Cu;
            goto label_4e4f2c;
        }
    }
    ctx->pc = 0x4E4F20u;
    // 0x4e4f20: 0xc18165c  jal         func_605970
    ctx->pc = 0x4E4F20u;
    SET_GPR_U32(ctx, 31, 0x4E4F28u);
    ctx->pc = 0x4E4F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F20u;
    // 0x4e4f24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4E4F20u, 0x4E4F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F28u;
label_4e4f28:
    // 0x4e4f28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e4f2c:
    // 0x4e4f2c: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4E4F2Cu;
    SET_GPR_U32(ctx, 31, 0x4E4F34u);
    ctx->pc = 0x4E4F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F2Cu;
    // 0x4e4f30: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4E4F2Cu, 0x4E4F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F34u;
label_4e4f34:
    // 0x4e4f34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e4f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e4f38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e4f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4f3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e4f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e4f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e4f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e4f44: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F44u;
        // 0x4e4f48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4F4Cu;
}
