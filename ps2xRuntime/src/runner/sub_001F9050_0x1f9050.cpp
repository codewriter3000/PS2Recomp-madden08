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

// Function: sub_001F9050
// Address: 0x1f9050 - 0x1f9108
void sub_001F9050_0x1f9050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9050_0x1f9050");
#endif

    switch (ctx->pc) {
        case 0x1f90a8u: goto label_1f90a8;
        case 0x1f90c0u: goto label_1f90c0;
        case 0x1f90d8u: goto label_1f90d8;
        case 0x1f90f0u: goto label_1f90f0;
        default: break;
    }

    ctx->pc = 0x1f9050u;

    // 0x1f9050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f9050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f9054: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f9054u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f9058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f905c: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F905Cu;
    {
        const bool branch_taken_0x1f905c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F905Cu;
        // 0x1f9060: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f905c) {
            ctx->pc = 0x1F90B0u;
            goto label_1f90b0;
        }
    }
    ctx->pc = 0x1F9064u;
    // 0x1f9064: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x1f9064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f9068: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9068u;
    {
        const bool branch_taken_0x1f9068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9068u;
        // 0x1f906c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9068) {
            ctx->pc = 0x1F9080u;
            goto label_1f9080;
        }
    }
    ctx->pc = 0x1F9070u;
    // 0x1f9070: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F9070u;
    {
        const bool branch_taken_0x1f9070 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9070u;
        // 0x1f9074: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9070) {
            ctx->pc = 0x1F9098u;
            goto label_1f9098;
        }
    }
    ctx->pc = 0x1F9078u;
    // 0x1f9078: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1F9078u;
    {
        const bool branch_taken_0x1f9078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9078u;
        // 0x1f907c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9078) {
            ctx->pc = 0x1F90FCu;
            goto label_1f90fc;
        }
    }
    ctx->pc = 0x1F9080u;
label_1f9080:
    // 0x1f9080: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F9080u;
    {
        const bool branch_taken_0x1f9080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F9084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9080u;
        // 0x1f9084: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9080) {
            ctx->pc = 0x1F90C8u;
            goto label_1f90c8;
        }
    }
    ctx->pc = 0x1F9088u;
    // 0x1f9088: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F9088u;
    {
        const bool branch_taken_0x1f9088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9088u;
        // 0x1f908c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9088) {
            ctx->pc = 0x1F90E0u;
            goto label_1f90e0;
        }
    }
    ctx->pc = 0x1F9090u;
    // 0x1f9090: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1F9090u;
    {
        const bool branch_taken_0x1f9090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9090u;
        // 0x1f9094: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9090) {
            ctx->pc = 0x1F90FCu;
            goto label_1f90fc;
        }
    }
    ctx->pc = 0x1F9098u;
label_1f9098:
    // 0x1f9098: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1f9098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f909c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1f909cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90a0: 0xc07d8f2  jal         func_1F63C8
    ctx->pc = 0x1F90A0u;
    SET_GPR_U32(ctx, 31, 0x1F90A8u);
    ctx->pc = 0x1F90A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F90A0u;
    // 0x1f90a4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63C8u, 0x1F90A0u, 0x1F90A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90A8u;
label_1f90a8:
    // 0x1f90a8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1F90A8u;
    {
        const bool branch_taken_0x1f90a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F90ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90A8u;
        // 0x1f90ac: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90a8) {
            ctx->pc = 0x1F90F4u;
            goto label_1f90f4;
        }
    }
    ctx->pc = 0x1F90B0u;
label_1f90b0:
    // 0x1f90b0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1f90b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90b4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1f90b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90b8: 0xc07d96e  jal         func_1F65B8
    ctx->pc = 0x1F90B8u;
    SET_GPR_U32(ctx, 31, 0x1F90C0u);
    ctx->pc = 0x1F90BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F90B8u;
    // 0x1f90bc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F65B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F65B8u, 0x1F90B8u, 0x1F90C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90C0u;
label_1f90c0:
    // 0x1f90c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1F90C0u;
    {
        const bool branch_taken_0x1f90c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F90C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90C0u;
        // 0x1f90c4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90c0) {
            ctx->pc = 0x1F90F4u;
            goto label_1f90f4;
        }
    }
    ctx->pc = 0x1F90C8u;
label_1f90c8:
    // 0x1f90c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1f90c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1f90ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90d0: 0xc07dac6  jal         func_1F6B18
    ctx->pc = 0x1F90D0u;
    SET_GPR_U32(ctx, 31, 0x1F90D8u);
    ctx->pc = 0x1F90D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F90D0u;
    // 0x1f90d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6B18u, 0x1F90D0u, 0x1F90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90D8u;
label_1f90d8:
    // 0x1f90d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F90D8u;
    {
        const bool branch_taken_0x1f90d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F90DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90D8u;
        // 0x1f90dc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90d8) {
            ctx->pc = 0x1F90F4u;
            goto label_1f90f4;
        }
    }
    ctx->pc = 0x1F90E0u;
label_1f90e0:
    // 0x1f90e0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1f90e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90e4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1f90e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90e8: 0xc07dc1e  jal         func_1F7078
    ctx->pc = 0x1F90E8u;
    SET_GPR_U32(ctx, 31, 0x1F90F0u);
    ctx->pc = 0x1F90ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F90E8u;
    // 0x1f90ec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7078u, 0x1F90E8u, 0x1F90F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90F0u;
label_1f90f0:
    // 0x1f90f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f90f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f90f4:
    // 0x1f90f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f90f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f90f8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f90f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1f90fc:
    // 0x1f90fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F90FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90FCu;
        // 0x1f9100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F90FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9104u;
    // 0x1f9104: 0x0  nop
    ctx->pc = 0x1f9104u;
    // NOP
}
