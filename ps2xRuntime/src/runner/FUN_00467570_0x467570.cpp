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

// Function: FUN_00467570
// Address: 0x467570 - 0x4675e8
void FUN_00467570_0x467570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467570_0x467570");
#endif

    switch (ctx->pc) {
        case 0x4675a4u: goto label_4675a4;
        case 0x4675b0u: goto label_4675b0;
        case 0x4675bcu: goto label_4675bc;
        case 0x4675d0u: goto label_4675d0;
        default: break;
    }

    ctx->pc = 0x467570u;

    // 0x467570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467574: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467578: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46757c: 0x24425d38  addiu       $v0, $v0, 0x5D38
    ctx->pc = 0x46757cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23864));
    // 0x467580: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467584: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467588: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46758c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x46758cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467594: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467598: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467598u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x46759c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x46759Cu;
    SET_GPR_U32(ctx, 31, 0x4675A4u);
    ctx->pc = 0x4675A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46759Cu;
    // 0x4675a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x46759Cu, 0x4675A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4675A4u;
label_4675a4:
    // 0x4675a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4675a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4675a8: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4675A8u;
    SET_GPR_U32(ctx, 31, 0x4675B0u);
    ctx->pc = 0x4675ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4675A8u;
    // 0x4675ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4675A8u, 0x4675B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4675B0u;
label_4675b0:
    // 0x4675b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4675b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4675b4: 0xc115cda  jal         func_457368
    ctx->pc = 0x4675B4u;
    SET_GPR_U32(ctx, 31, 0x4675BCu);
    ctx->pc = 0x4675B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4675B4u;
    // 0x4675b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4675B4u, 0x4675BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4675BCu;
label_4675bc:
    // 0x4675bc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4675bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4675c0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4675C0u;
    {
        const bool branch_taken_0x4675c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4675C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4675C0u;
        // 0x4675c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4675c0) {
            ctx->pc = 0x4675D4u;
            goto label_4675d4;
        }
    }
    ctx->pc = 0x4675C8u;
    // 0x4675c8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4675C8u;
    SET_GPR_U32(ctx, 31, 0x4675D0u);
    ctx->pc = 0x4675CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4675C8u;
    // 0x4675cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4675C8u, 0x4675D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4675D0u;
label_4675d0:
    // 0x4675d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4675d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4675d4:
    // 0x4675d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4675d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4675d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4675d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4675dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4675dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4675e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4675E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4675E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4675E0u;
        // 0x4675e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4675E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4675E8u;
}
