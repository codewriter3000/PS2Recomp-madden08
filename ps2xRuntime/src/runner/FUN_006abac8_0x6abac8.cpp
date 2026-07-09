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

// Function: FUN_006abac8
// Address: 0x6abac8 - 0x6abb28
void FUN_006abac8_0x6abac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006abac8_0x6abac8");
#endif

    switch (ctx->pc) {
        case 0x6abad8u: goto label_6abad8;
        case 0x6abae0u: goto label_6abae0;
        case 0x6abb04u: goto label_6abb04;
        default: break;
    }

    ctx->pc = 0x6abac8u;

    // 0x6abac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6abac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6abacc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6abaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6abad0: 0xc1aaeca  jal         func_6ABB28
    ctx->pc = 0x6ABAD0u;
    SET_GPR_U32(ctx, 31, 0x6ABAD8u);
    ctx->pc = 0x6ABB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABB28u, 0x6ABAD0u, 0x6ABAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABAD8u;
label_6abad8:
    // 0x6abad8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ABAD8u;
    SET_GPR_U32(ctx, 31, 0x6ABAE0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ABAD8u, 0x6ABAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABAE0u;
label_6abae0:
    // 0x6abae0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6ABAE0u;
    {
        const bool branch_taken_0x6abae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABAE0u;
        // 0x6abae4: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abae0) {
            ctx->pc = 0x6ABB14u;
            goto label_6abb14;
        }
    }
    ctx->pc = 0x6ABAE8u;
    // 0x6abae8: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6abae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6abaec: 0x24a52cc0  addiu       $a1, $a1, 0x2CC0
    ctx->pc = 0x6abaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11456));
    // 0x6abaf0: 0x24c6bff0  addiu       $a2, $a2, -0x4010
    ctx->pc = 0x6abaf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950896));
    // 0x6abaf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6abaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abaf8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6abaf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abafc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ABAFCu;
    SET_GPR_U32(ctx, 31, 0x6ABB04u);
    ctx->pc = 0x6ABB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABAFCu;
    // 0x6abb00: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ABAFCu, 0x6ABB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABB04u;
label_6abb04:
    // 0x6abb04: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6abb04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6abb08: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x6abb08u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x6abb0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6ABB0Cu;
    {
        const bool branch_taken_0x6abb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABB0Cu;
        // 0x6abb10: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abb0c) {
            ctx->pc = 0x6ABB18u;
            goto label_6abb18;
        }
    }
    ctx->pc = 0x6ABB14u;
label_6abb14:
    // 0x6abb14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6abb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6abb18:
    // 0x6abb18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6abb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6abb1c: 0xaf82b6ec  sw          $v0, -0x4914($gp)
    ctx->pc = 0x6abb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948588), GPR_U32(ctx, 2));
    // 0x6abb20: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABB20u;
        // 0x6abb24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABB28u;
}
