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

// Function: sub_002292B8
// Address: 0x2292b8 - 0x229358
void sub_002292B8_0x2292b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002292B8_0x2292b8");
#endif

    switch (ctx->pc) {
        case 0x2292e8u: goto label_2292e8;
        case 0x229300u: goto label_229300;
        case 0x229310u: goto label_229310;
        case 0x229320u: goto label_229320;
        case 0x229338u: goto label_229338;
        default: break;
    }

    ctx->pc = 0x2292b8u;

    // 0x2292b8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x2292b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x2292bc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2292bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2292c0: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x2292c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x2292c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2292c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2292c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2292c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2292cc: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x2292ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x2292d0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2292d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2292d4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2292d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2292d8: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x2292d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x2292dc: 0x24a55ed8  addiu       $a1, $a1, 0x5ED8
    ctx->pc = 0x2292dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24280));
    // 0x2292e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2292E0u;
    SET_GPR_U32(ctx, 31, 0x2292E8u);
    ctx->pc = 0x2292E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2292E0u;
    // 0x2292e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2292E0u, 0x2292E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2292E8u;
label_2292e8:
    // 0x2292e8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2292E8u;
    {
        const bool branch_taken_0x2292e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2292e8) {
            ctx->pc = 0x2292ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2292E8u;
            // 0x2292ec: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229324u;
            goto label_229324;
        }
    }
    ctx->pc = 0x2292F0u;
    // 0x2292f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2292f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2292f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2292f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2292f8: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x2292F8u;
    SET_GPR_U32(ctx, 31, 0x229300u);
    ctx->pc = 0x2292FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2292F8u;
    // 0x2292fc: 0x24a5b160  addiu       $a1, $a1, -0x4EA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x2292F8u, 0x229300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229300u;
label_229300:
    // 0x229300: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x229300u;
    {
        const bool branch_taken_0x229300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x229300) {
            ctx->pc = 0x229318u;
            goto label_229318;
        }
    }
    ctx->pc = 0x229308u;
    // 0x229308: 0xc08a442  jal         func_229108
    ctx->pc = 0x229308u;
    SET_GPR_U32(ctx, 31, 0x229310u);
    ctx->pc = 0x229108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229108u, 0x229308u, 0x229310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229310u;
label_229310:
    // 0x229310: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x229310u;
    {
        const bool branch_taken_0x229310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229310u;
        // 0x229314: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229310) {
            ctx->pc = 0x229324u;
            goto label_229324;
        }
    }
    ctx->pc = 0x229318u;
label_229318:
    // 0x229318: 0xc08a468  jal         func_2291A0
    ctx->pc = 0x229318u;
    SET_GPR_U32(ctx, 31, 0x229320u);
    ctx->pc = 0x2291A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2291A0u, 0x229318u, 0x229320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229320u;
label_229320:
    // 0x229320: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x229320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_229324:
    // 0x229324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229328: 0x24a55f10  addiu       $a1, $a1, 0x5F10
    ctx->pc = 0x229328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24336));
    // 0x22932c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22932cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229330: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229330u;
    SET_GPR_U32(ctx, 31, 0x229338u);
    ctx->pc = 0x229334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229330u;
    // 0x229334: 0x24070029  addiu       $a3, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229330u, 0x229338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229338u;
label_229338:
    // 0x229338: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x229338u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x22933c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x22933cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x229340: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x229340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x229344: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x229344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x229348: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x229348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x22934c: 0x3e00008  jr          $ra
    ctx->pc = 0x22934Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22934Cu;
        // 0x229350: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22934Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229354u;
    // 0x229354: 0x0  nop
    ctx->pc = 0x229354u;
    // NOP
}
