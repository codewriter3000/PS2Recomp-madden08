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

// Function: FUN_002b7098
// Address: 0x2b7098 - 0x2b7148
void FUN_002b7098_0x2b7098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7098_0x2b7098");
#endif

    switch (ctx->pc) {
        case 0x2b70f0u: goto label_2b70f0;
        case 0x2b70f8u: goto label_2b70f8;
        case 0x2b7118u: goto label_2b7118;
        case 0x2b7130u: goto label_2b7130;
        default: break;
    }

    ctx->pc = 0x2b7098u;

    // 0x2b7098: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b7098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b709c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2b709cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2b70a0: 0x2463db00  addiu       $v1, $v1, -0x2500
    ctx->pc = 0x2b70a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957824));
    // 0x2b70a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b70a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b70a8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b70a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b70ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b70acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b70b0: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x2b70b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b70b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b70b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b70b8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2b70b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2b70bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b70bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b70c0: 0x244263a8  addiu       $v0, $v0, 0x63A8
    ctx->pc = 0x2b70c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25512));
    // 0x2b70c4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2b70c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b70c8: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2b70c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2b70cc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x2b70ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b70d0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b70d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b70d4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b70d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b70d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b70d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b70dc: 0x24a53410  addiu       $a1, $a1, 0x3410
    ctx->pc = 0x2b70dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13328));
    // 0x2b70e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b70e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b70e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b70e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b70e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B70E8u;
    SET_GPR_U32(ctx, 31, 0x2B70F0u);
    ctx->pc = 0x2B70ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B70E8u;
    // 0x2b70ec: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B70E8u, 0x2B70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B70F0u;
label_2b70f0:
    // 0x2b70f0: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B70F0u;
    SET_GPR_U32(ctx, 31, 0x2B70F8u);
    ctx->pc = 0x2B70F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B70F0u;
    // 0x2b70f4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B70F0u, 0x2B70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B70F8u;
label_2b70f8:
    // 0x2b70f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b70f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b70fc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2b70fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b7100: 0x3c024d55  lui         $v0, 0x4D55
    ctx->pc = 0x2b7100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19797 << 16));
    // 0x2b7104: 0x34425453  ori         $v0, $v0, 0x5453
    ctx->pc = 0x2b7104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21587);
    // 0x2b7108: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7108u;
    {
        const bool branch_taken_0x2b7108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7108u;
        // 0x2b710c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7108) {
            ctx->pc = 0x2B711Cu;
            goto label_2b711c;
        }
    }
    ctx->pc = 0x2B7110u;
    // 0x2b7110: 0xc0adb9e  jal         func_2B6E78
    ctx->pc = 0x2B7110u;
    SET_GPR_U32(ctx, 31, 0x2B7118u);
    ctx->pc = 0x2B6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6E78u, 0x2B7110u, 0x2B7118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7118u;
label_2b7118:
    // 0x2b7118: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2b7118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2b711c:
    // 0x2b711c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b711cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7120: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b7120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7124: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b7124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7128: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B7128u;
    SET_GPR_U32(ctx, 31, 0x2B7130u);
    ctx->pc = 0x2B712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7128u;
    // 0x2b712c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B7128u, 0x2B7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7130u;
label_2b7130:
    // 0x2b7130: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b7130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b7134: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b7134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b7138: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b7138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b713c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b713cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7140: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7140u;
        // 0x2b7144: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7148u;
}
