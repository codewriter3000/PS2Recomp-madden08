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

// Function: FUN_00534560
// Address: 0x534560 - 0x5345e8
void FUN_00534560_0x534560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534560_0x534560");
#endif

    switch (ctx->pc) {
        case 0x534588u: goto label_534588;
        case 0x5345a0u: goto label_5345a0;
        case 0x5345acu: goto label_5345ac;
        default: break;
    }

    ctx->pc = 0x534560u;

    // 0x534560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x534560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x534564: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x534564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x534568: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x534568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53456c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53456cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534570: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x534570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x534574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x534574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x534578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53457c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x53457cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x534580: 0xc129814  jal         func_4A6050
    ctx->pc = 0x534580u;
    SET_GPR_U32(ctx, 31, 0x534588u);
    ctx->pc = 0x534584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534580u;
    // 0x534584: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x534580u, 0x534588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534588u;
label_534588:
    // 0x534588: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x534588u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53458c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x53458cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x534590: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x534590u;
    {
        const bool branch_taken_0x534590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534590u;
        // 0x534594: 0x263100ec  addiu       $s1, $s1, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534590) {
            ctx->pc = 0x5345CCu;
            goto label_5345cc;
        }
    }
    ctx->pc = 0x534598u;
    // 0x534598: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x534598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x53459c: 0x0  nop
    ctx->pc = 0x53459cu;
    // NOP
label_5345a0:
    // 0x5345a0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5345a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5345a4: 0xc14c5ca  jal         func_531728
    ctx->pc = 0x5345A4u;
    SET_GPR_U32(ctx, 31, 0x5345ACu);
    ctx->pc = 0x5345A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5345A4u;
    // 0x5345a8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531728u, 0x5345A4u, 0x5345ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5345ACu;
label_5345ac:
    // 0x5345ac: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5345ACu;
    {
        const bool branch_taken_0x5345ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5345B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5345ACu;
        // 0x5345b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5345ac) {
            ctx->pc = 0x5345D0u;
            goto label_5345d0;
        }
    }
    ctx->pc = 0x5345B4u;
    // 0x5345b4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5345b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5345b8: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x5345b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5345bc: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5345bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5345c0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5345c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5345c4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5345C4u;
    {
        const bool branch_taken_0x5345c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5345C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5345C4u;
        // 0x5345c8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5345c4) {
            ctx->pc = 0x5345A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5345a0;
        }
    }
    ctx->pc = 0x5345CCu;
label_5345cc:
    // 0x5345cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5345ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5345d0:
    // 0x5345d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5345d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5345d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5345d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5345d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5345d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5345dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5345dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5345e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5345E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5345E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5345E0u;
        // 0x5345e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5345E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5345E8u;
}
