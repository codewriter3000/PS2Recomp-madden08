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

// Function: sub_002C0EF8
// Address: 0x2c0ef8 - 0x2c0fd0
void sub_002C0EF8_0x2c0ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0EF8_0x2c0ef8");
#endif

    switch (ctx->pc) {
        case 0x2c0f18u: goto label_2c0f18;
        case 0x2c0f20u: goto label_2c0f20;
        case 0x2c0f28u: goto label_2c0f28;
        case 0x2c0f60u: goto label_2c0f60;
        case 0x2c0f70u: goto label_2c0f70;
        case 0x2c0f94u: goto label_2c0f94;
        case 0x2c0fa0u: goto label_2c0fa0;
        case 0x2c0fb0u: goto label_2c0fb0;
        default: break;
    }

    ctx->pc = 0x2c0ef8u;

    // 0x2c0ef8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c0ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c0efc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c0efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0f00: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c0f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c0f04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c0f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c0f08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c0f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c0f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0f10: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C0F10u;
    SET_GPR_U32(ctx, 31, 0x2C0F18u);
    ctx->pc = 0x2C0F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F10u;
    // 0x2c0f14: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C0F10u, 0x2C0F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F18u;
label_2c0f18:
    // 0x2c0f18: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C0F18u;
    SET_GPR_U32(ctx, 31, 0x2C0F20u);
    ctx->pc = 0x2C0F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F18u;
    // 0x2c0f1c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C0F18u, 0x2C0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F20u;
label_2c0f20:
    // 0x2c0f20: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C0F20u;
    SET_GPR_U32(ctx, 31, 0x2C0F28u);
    ctx->pc = 0x2C0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F20u;
    // 0x2c0f24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C0F20u, 0x2C0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F28u;
label_2c0f28:
    // 0x2c0f28: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0F28u;
    {
        const bool branch_taken_0x2c0f28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0F28u;
        // 0x2c0f2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0f28) {
            ctx->pc = 0x2C0F44u;
            goto label_2c0f44;
        }
    }
    ctx->pc = 0x2C0F30u;
    // 0x2c0f30: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2c0f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2c0f34: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c0f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c0f38: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c0f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c0f3c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c0f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c0f40: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c0f40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c0f44:
    // 0x2c0f44: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C0F44u;
    {
        const bool branch_taken_0x2c0f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0f44) {
            ctx->pc = 0x2C0FA8u;
            goto label_2c0fa8;
        }
    }
    ctx->pc = 0x2C0F4Cu;
    // 0x2c0f4c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c0f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c0f50: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x2c0f50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c0f54: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2c0f54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c0f58: 0xc0b02f8  jal         func_2C0BE0
    ctx->pc = 0x2C0F58u;
    SET_GPR_U32(ctx, 31, 0x2C0F60u);
    ctx->pc = 0x2C0F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F58u;
    // 0x2c0f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0BE0u, 0x2C0F58u, 0x2C0F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F60u;
label_2c0f60:
    // 0x2c0f60: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c0f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c0f64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c0f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0f68: 0xc0b02c0  jal         func_2C0B00
    ctx->pc = 0x2C0F68u;
    SET_GPR_U32(ctx, 31, 0x2C0F70u);
    ctx->pc = 0x2C0F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F68u;
    // 0x2c0f6c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0B00u, 0x2C0F68u, 0x2C0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F70u;
label_2c0f70:
    // 0x2c0f70: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x2c0f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1520)));
    // 0x2c0f74: 0x240301e8  addiu       $v1, $zero, 0x1E8
    ctx->pc = 0x2c0f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 488));
    // 0x2c0f78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2c0f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2c0f7c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2c0f7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c0f80: 0xae0205f0  sw          $v0, 0x5F0($s0)
    ctx->pc = 0x2c0f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 2));
    // 0x2c0f84: 0x24630220  addiu       $v1, $v1, 0x220
    ctx->pc = 0x2c0f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 544));
    // 0x2c0f88: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2c0f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2c0f8c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x2C0F8Cu;
    SET_GPR_U32(ctx, 31, 0x2C0F94u);
    ctx->pc = 0x2C0F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F8Cu;
    // 0x2c0f90: 0x920401e4  lbu         $a0, 0x1E4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x2C0F8Cu, 0x2C0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F94u;
label_2c0f94:
    // 0x2c0f94: 0xac5100ec  sw          $s1, 0xEC($v0)
    ctx->pc = 0x2c0f94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 236), GPR_U32(ctx, 17));
    // 0x2c0f98: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x2C0F98u;
    SET_GPR_U32(ctx, 31, 0x2C0FA0u);
    ctx->pc = 0x2C0F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F98u;
    // 0x2c0f9c: 0x920401e4  lbu         $a0, 0x1E4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x2C0F98u, 0x2C0FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0FA0u;
label_2c0fa0:
    // 0x2c0fa0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c0fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c0fa4: 0xae0301dc  sw          $v1, 0x1DC($s0)
    ctx->pc = 0x2c0fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 3));
label_2c0fa8:
    // 0x2c0fa8: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C0FA8u;
    SET_GPR_U32(ctx, 31, 0x2C0FB0u);
    ctx->pc = 0x2C0FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0FA8u;
    // 0x2c0fac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C0FA8u, 0x2C0FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0FB0u;
label_2c0fb0:
    // 0x2c0fb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c0fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c0fb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c0fb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0fb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c0fb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0fbc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c0fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0FC4u;
        // 0x2c0fc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0FCCu;
    // 0x2c0fcc: 0x0  nop
    ctx->pc = 0x2c0fccu;
    // NOP
}
