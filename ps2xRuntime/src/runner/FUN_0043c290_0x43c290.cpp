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

// Function: FUN_0043c290
// Address: 0x43c290 - 0x43c328
void FUN_0043c290_0x43c290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043c290_0x43c290");
#endif

    switch (ctx->pc) {
        case 0x43c2e4u: goto label_43c2e4;
        case 0x43c304u: goto label_43c304;
        default: break;
    }

    ctx->pc = 0x43c290u;

    // 0x43c290: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x43c290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x43c294: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x43c294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x43c298: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x43c298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x43c29c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x43c29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2a0: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x43c2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x43c2a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x43c2a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2a8: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x43c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x43c2ac: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x43c2acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2b0: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x43c2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x43c2b4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x43c2b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2b8: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x43c2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x43c2bc: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x43c2bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x43c2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x43c2c4: 0x8c842fe8  lw          $a0, 0x2FE8($a0)
    ctx->pc = 0x43c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FE8u));
    // 0x43c2c8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x43c2c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43c2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43c2d0: 0x8ca52fec  lw          $a1, 0x2FEC($a1)
    ctx->pc = 0x43c2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FECu));
    // 0x43c2d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43c2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2d8: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x43c2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x43c2dc: 0xc11c022  jal         func_470088
    ctx->pc = 0x43C2DCu;
    SET_GPR_U32(ctx, 31, 0x43C2E4u);
    ctx->pc = 0x43C2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C2DCu;
    // 0x43c2e0: 0x2407010a  addiu       $a3, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470088u, 0x43C2DCu, 0x43C2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C2E4u;
label_43c2e4:
    // 0x43c2e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x43c2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x43c2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2ec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x43c2ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2f0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x43c2f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2f4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x43c2f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2f8: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x43c2f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c2fc: 0xc11c072  jal         func_4701C8
    ctx->pc = 0x43C2FCu;
    SET_GPR_U32(ctx, 31, 0x43C304u);
    ctx->pc = 0x43C300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C2FCu;
    // 0x43c300: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4701C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4701C8u, 0x43C2FCu, 0x43C304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C304u;
label_43c304:
    // 0x43c304: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x43c304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x43c308: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x43c308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x43c30c: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x43c30cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x43c310: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x43c310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x43c314: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x43c314u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x43c318: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x43c318u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x43c31c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x43c31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x43c320: 0x3e00008  jr          $ra
    ctx->pc = 0x43C320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C320u;
        // 0x43c324: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C328u;
}
