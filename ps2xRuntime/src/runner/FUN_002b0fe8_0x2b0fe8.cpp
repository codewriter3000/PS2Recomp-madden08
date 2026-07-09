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

// Function: FUN_002b0fe8
// Address: 0x2b0fe8 - 0x2b1060
void FUN_002b0fe8_0x2b0fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b0fe8_0x2b0fe8");
#endif

    switch (ctx->pc) {
        case 0x2b1028u: goto label_2b1028;
        case 0x2b1054u: goto label_2b1054;
        default: break;
    }

    ctx->pc = 0x2b0fe8u;

    // 0x2b0fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b0fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b0fec: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b0fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0ff0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0FF0u;
    {
        const bool branch_taken_0x2b0ff0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0FF0u;
        // 0x2b0ff4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0ff0) {
            ctx->pc = 0x2B100Cu;
            goto label_2b100c;
        }
    }
    ctx->pc = 0x2B0FF8u;
    // 0x2b0ff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b0ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0ffc: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B0FFCu;
    {
        const bool branch_taken_0x2b0ffc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0FFCu;
        // 0x2b1000: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0ffc) {
            ctx->pc = 0x2B1030u;
            goto label_2b1030;
        }
    }
    ctx->pc = 0x2B1004u;
    // 0x2b1004: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B1004u;
    {
        const bool branch_taken_0x2b1004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1004) {
            ctx->pc = 0x2B1058u;
            goto label_2b1058;
        }
    }
    ctx->pc = 0x2B100Cu;
label_2b100c:
    // 0x2b100c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b100cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b1010: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b1010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b1014: 0x24426288  addiu       $v0, $v0, 0x6288
    ctx->pc = 0x2b1014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25224));
    // 0x2b1018: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x2b1018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b101c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b101cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b1020: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B1020u;
    SET_GPR_U32(ctx, 31, 0x2B1028u);
    ctx->pc = 0x2B1024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1020u;
    // 0x2b1024: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B1020u, 0x2B1028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1028u;
label_2b1028:
    // 0x2b1028: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B1028u;
    {
        const bool branch_taken_0x2b1028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1028u;
        // 0x2b102c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1028) {
            ctx->pc = 0x2B1058u;
            goto label_2b1058;
        }
    }
    ctx->pc = 0x2B1030u;
label_2b1030:
    // 0x2b1030: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b1030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b1034: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b1034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b1038: 0x244262a0  addiu       $v0, $v0, 0x62A0
    ctx->pc = 0x2b1038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25248));
    // 0x2b103c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2b103cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1040: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b1040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b1044: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x2b1044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1048: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b1048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b104c: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B104Cu;
    SET_GPR_U32(ctx, 31, 0x2B1054u);
    ctx->pc = 0x2B1050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B104Cu;
    // 0x2b1050: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B104Cu, 0x2B1054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1054u;
label_2b1054:
    // 0x2b1054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b1054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b1058:
    // 0x2b1058: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1058u;
        // 0x2b105c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1060u;
}
