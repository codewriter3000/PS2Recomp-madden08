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

// Function: FUN_00235540
// Address: 0x235540 - 0x2355e0
void FUN_00235540_0x235540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00235540_0x235540");
#endif

    switch (ctx->pc) {
        case 0x23559cu: goto label_23559c;
        case 0x2355bcu: goto label_2355bc;
        default: break;
    }

    ctx->pc = 0x235540u;

    // 0x235540: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x235540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x235544: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x235544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x235548: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x235548u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x23554c: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x23554cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x235550: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x235550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x235554: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x235554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x235558: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x235558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23555c: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x23555cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x235560: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x235560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235564: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x235564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x235568: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x235568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23556c: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x23556cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x235570: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x235570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235574: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x235574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x235578: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x235578u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23557c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x23557cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x235580: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x235580u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235584: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x235584u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235588: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x235588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23558c: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x23558cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x235590: 0x2407010a  addiu       $a3, $zero, 0x10A
    ctx->pc = 0x235590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x235594: 0xc11c022  jal         func_470088
    ctx->pc = 0x235594u;
    SET_GPR_U32(ctx, 31, 0x23559Cu);
    ctx->pc = 0x235598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235594u;
    // 0x235598: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470088u, 0x235594u, 0x23559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23559Cu;
label_23559c:
    // 0x23559c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23559cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2355a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2355a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2355a4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2355a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2355a8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2355a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2355ac: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2355acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2355b0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x2355b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2355b4: 0xc11c072  jal         func_4701C8
    ctx->pc = 0x2355B4u;
    SET_GPR_U32(ctx, 31, 0x2355BCu);
    ctx->pc = 0x2355B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2355B4u;
    // 0x2355b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4701C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4701C8u, 0x2355B4u, 0x2355BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2355BCu;
label_2355bc:
    // 0x2355bc: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x2355bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2355c0: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x2355c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2355c4: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x2355c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2355c8: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x2355c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2355cc: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x2355ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2355d0: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x2355d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2355d4: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2355d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2355d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2355D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2355DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2355D8u;
        // 0x2355dc: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2355D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2355E0u;
}
