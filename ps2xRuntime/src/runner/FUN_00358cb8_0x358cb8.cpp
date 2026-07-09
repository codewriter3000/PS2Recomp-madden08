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

// Function: FUN_00358cb8
// Address: 0x358cb8 - 0x358d20
void FUN_00358cb8_0x358cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358cb8_0x358cb8");
#endif

    switch (ctx->pc) {
        case 0x358cd0u: goto label_358cd0;
        case 0x358cd8u: goto label_358cd8;
        case 0x358cecu: goto label_358cec;
        case 0x358cf8u: goto label_358cf8;
        case 0x358d04u: goto label_358d04;
        case 0x358d0cu: goto label_358d0c;
        default: break;
    }

    ctx->pc = 0x358cb8u;

    // 0x358cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x358cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x358cbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x358cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x358cc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x358cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x358cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x358cc8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x358CC8u;
    SET_GPR_U32(ctx, 31, 0x358CD0u);
    ctx->pc = 0x358CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CC8u;
    // 0x358ccc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358CC8u, 0x358CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358CD0u;
label_358cd0:
    // 0x358cd0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x358CD0u;
    SET_GPR_U32(ctx, 31, 0x358CD8u);
    ctx->pc = 0x358CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CD0u;
    // 0x358cd4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358CD0u, 0x358CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358CD8u;
label_358cd8:
    // 0x358cd8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358ce0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x358ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x358ce4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x358CE4u;
    SET_GPR_U32(ctx, 31, 0x358CECu);
    ctx->pc = 0x358CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CE4u;
    // 0x358ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358CE4u, 0x358CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358CECu;
label_358cec:
    // 0x358cec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x358cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cf0: 0xc0d53f4  jal         func_354FD0
    ctx->pc = 0x358CF0u;
    SET_GPR_U32(ctx, 31, 0x358CF8u);
    ctx->pc = 0x358CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CF0u;
    // 0x358cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x354FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x354FD0u, 0x358CF0u, 0x358CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358CF8u;
label_358cf8:
    // 0x358cf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x358cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358cfc: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x358CFCu;
    SET_GPR_U32(ctx, 31, 0x358D04u);
    ctx->pc = 0x358D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358CFCu;
    // 0x358d00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358CFCu, 0x358D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D04u;
label_358d04:
    // 0x358d04: 0xc1197a2  jal         func_465E88
    ctx->pc = 0x358D04u;
    SET_GPR_U32(ctx, 31, 0x358D0Cu);
    ctx->pc = 0x358D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D04u;
    // 0x358d08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358D04u, 0x358D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D0Cu;
label_358d0c:
    // 0x358d0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x358d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x358d10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x358d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x358d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x358d18: 0x3e00008  jr          $ra
    ctx->pc = 0x358D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358D18u;
        // 0x358d1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358D20u;
}
