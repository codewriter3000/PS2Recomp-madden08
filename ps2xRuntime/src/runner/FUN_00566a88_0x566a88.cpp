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

// Function: FUN_00566a88
// Address: 0x566a88 - 0x566ba8
void FUN_00566a88_0x566a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00566a88_0x566a88");
#endif

    switch (ctx->pc) {
        case 0x566ad0u: goto label_566ad0;
        case 0x566ae8u: goto label_566ae8;
        case 0x566b10u: goto label_566b10;
        case 0x566b34u: goto label_566b34;
        case 0x566b54u: goto label_566b54;
        default: break;
    }

    ctx->pc = 0x566a88u;

    // 0x566a88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x566a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x566a8c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x566a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x566a90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x566a90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566a94: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x566a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x566a98: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x566a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x566a9c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x566a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566aa0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x566aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x566aa4: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x566aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566aa8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x566aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x566aac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x566aacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566ab0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x566ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x566ab4: 0x30f600ff  andi        $s6, $a3, 0xFF
    ctx->pc = 0x566ab4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x566ab8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x566ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x566abc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x566abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566ac0: 0x1a20002e  blez        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x566AC0u;
    {
        const bool branch_taken_0x566ac0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x566AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566AC0u;
        // 0x566ac4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566ac0) {
            ctx->pc = 0x566B7Cu;
            goto label_566b7c;
        }
    }
    ctx->pc = 0x566AC8u;
    // 0x566ac8: 0xc168916  jal         func_5A2458
    ctx->pc = 0x566AC8u;
    SET_GPR_U32(ctx, 31, 0x566AD0u);
    ctx->pc = 0x566ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566AC8u;
    // 0x566acc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x566AC8u, 0x566AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566AD0u;
label_566ad0:
    // 0x566ad0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x566ad0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566ad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x566ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566ad8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x566ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566adc: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x566adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x566ae0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x566AE0u;
    SET_GPR_U32(ctx, 31, 0x566AE8u);
    ctx->pc = 0x566AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566AE0u;
    // 0x566ae4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x566AE0u, 0x566AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566AE8u;
label_566ae8:
    // 0x566ae8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x566ae8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566aec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x566aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x566af0: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x566AF0u;
    {
        const bool branch_taken_0x566af0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x566AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566AF0u;
        // 0x566af4: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x566af0) {
            ctx->pc = 0x566B18u;
            goto label_566b18;
        }
    }
    ctx->pc = 0x566AF8u;
    // 0x566af8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x566af8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x566afc: 0x12510019  beq         $s2, $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x566AFCu;
    {
        const bool branch_taken_0x566afc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x566B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566AFCu;
        // 0x566b00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566afc) {
            ctx->pc = 0x566B64u;
            goto label_566b64;
        }
    }
    ctx->pc = 0x566B04u;
    // 0x566b04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x566b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566b08: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x566B08u;
    SET_GPR_U32(ctx, 31, 0x566B10u);
    ctx->pc = 0x566B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566B08u;
    // 0x566b0c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x566B08u, 0x566B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566B10u;
label_566b10:
    // 0x566b10: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x566B10u;
    {
        const bool branch_taken_0x566b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566B10u;
        // 0x566b14: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566b10) {
            ctx->pc = 0x566B64u;
            goto label_566b64;
        }
    }
    ctx->pc = 0x566B18u;
label_566b18:
    // 0x566b18: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x566B18u;
    {
        const bool branch_taken_0x566b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x566B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566B18u;
        // 0x566b1c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566b18) {
            ctx->pc = 0x566B5Cu;
            goto label_566b5c;
        }
    }
    ctx->pc = 0x566B20u;
    // 0x566b20: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x566b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x566b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566b28: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x566b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x566b2c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x566B2Cu;
    SET_GPR_U32(ctx, 31, 0x566B34u);
    ctx->pc = 0x566B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566B2Cu;
    // 0x566b30: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x566B2Cu, 0x566B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566B34u;
label_566b34:
    // 0x566b34: 0x10530009  beq         $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x566B34u;
    {
        const bool branch_taken_0x566b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x566B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566B34u;
        // 0x566b38: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566b34) {
            ctx->pc = 0x566B5Cu;
            goto label_566b5c;
        }
    }
    ctx->pc = 0x566B3Cu;
    // 0x566b3c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x566b3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x566b40: 0x12510008  beq         $s2, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x566B40u;
    {
        const bool branch_taken_0x566b40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x566B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566B40u;
        // 0x566b44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566b40) {
            ctx->pc = 0x566B64u;
            goto label_566b64;
        }
    }
    ctx->pc = 0x566B48u;
    // 0x566b48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x566b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566b4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x566B4Cu;
    SET_GPR_U32(ctx, 31, 0x566B54u);
    ctx->pc = 0x566B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566B4Cu;
    // 0x566b50: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x566B4Cu, 0x566B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566B54u;
label_566b54:
    // 0x566b54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x566B54u;
    {
        const bool branch_taken_0x566b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566B54u;
        // 0x566b58: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566b54) {
            ctx->pc = 0x566B64u;
            goto label_566b64;
        }
    }
    ctx->pc = 0x566B5Cu;
label_566b5c:
    // 0x566b5c: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x566B5Cu;
    {
        const bool branch_taken_0x566b5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x566B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566B5Cu;
        // 0x566b60: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566b5c) {
            ctx->pc = 0x566B80u;
            goto label_566b80;
        }
    }
    ctx->pc = 0x566B64u;
label_566b64:
    // 0x566b64: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x566b64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x566b68: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x566b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x566b6c: 0xa0560000  sb          $s6, 0x0($v0)
    ctx->pc = 0x566b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x566b70: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x566b70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x566b74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x566b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x566b78: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x566b78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_566b7c:
    // 0x566b7c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x566b7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_566b80:
    // 0x566b80: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x566b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x566b84: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x566b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x566b88: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x566b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x566b8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x566b8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x566b90: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x566b90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x566b94: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x566b94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x566b98: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x566b98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x566b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x566ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x566BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x566BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566BA0u;
        // 0x566ba4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566BA8u;
}
