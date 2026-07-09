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

// Function: sub_006F03E8
// Address: 0x6f03e8 - 0x6f04b8
void sub_006F03E8_0x6f03e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F03E8_0x6f03e8");
#endif

    switch (ctx->pc) {
        case 0x6f0410u: goto label_6f0410;
        case 0x6f043cu: goto label_6f043c;
        case 0x6f0460u: goto label_6f0460;
        case 0x6f0474u: goto label_6f0474;
        case 0x6f048cu: goto label_6f048c;
        case 0x6f0494u: goto label_6f0494;
        default: break;
    }

    ctx->pc = 0x6f03e8u;

    // 0x6f03e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f03e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f03ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f03ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f03f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6f03f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6f03f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6f03f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f03f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f03f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f03fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f03fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f0400: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6f0400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6f0404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f0404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f0408: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F0408u;
    SET_GPR_U32(ctx, 31, 0x6F0410u);
    ctx->pc = 0x6F040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0408u;
    // 0x6f040c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F0408u, 0x6F0410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0410u;
label_6f0410:
    // 0x6f0410: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F0410u;
    {
        const bool branch_taken_0x6f0410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0410u;
        // 0x6f0414: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0410) {
            ctx->pc = 0x6F0420u;
            goto label_6f0420;
        }
    }
    ctx->pc = 0x6F0418u;
    // 0x6f0418: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F0418u;
    {
        const bool branch_taken_0x6f0418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0418u;
        // 0x6f041c: 0x2454d7d0  addiu       $s4, $v0, -0x2830 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0418) {
            ctx->pc = 0x6F0428u;
            goto label_6f0428;
        }
    }
    ctx->pc = 0x6F0420u;
label_6f0420:
    // 0x6f0420: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f0420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f0424: 0x2454d7e8  addiu       $s4, $v0, -0x2818
    ctx->pc = 0x6f0424u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957032));
label_6f0428:
    // 0x6f0428: 0x9382c724  lbu         $v0, -0x38DC($gp)
    ctx->pc = 0x6f0428u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952740)));
    // 0x6f042c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f042cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0430: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f0430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f0434: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F0434u;
    SET_GPR_U32(ctx, 31, 0x6F043Cu);
    ctx->pc = 0x6F0438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0434u;
    // 0x6f0438: 0xa382c724  sb          $v0, -0x38DC($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952740), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F0434u, 0x6F043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F043Cu;
label_6f043c:
    // 0x6f043c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F043Cu;
    {
        const bool branch_taken_0x6f043c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F043Cu;
        // 0x6f0440: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f043c) {
            ctx->pc = 0x6F0448u;
            goto label_6f0448;
        }
    }
    ctx->pc = 0x6F0444u;
    // 0x6f0444: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6f0444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_6f0448:
    // 0x6f0448: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x6f0448u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6f044c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F044Cu;
    {
        const bool branch_taken_0x6f044c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f044c) {
            ctx->pc = 0x6F0450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F044Cu;
            // 0x6f0450: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0454u;
            goto label_6f0454;
        }
    }
    ctx->pc = 0x6F0454u;
label_6f0454:
    // 0x6f0454: 0x1810  mfhi        $v1
    ctx->pc = 0x6f0454u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6f0458: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F0458u;
    SET_GPR_U32(ctx, 31, 0x6F0460u);
    ctx->pc = 0x6F045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0458u;
    // 0x6f045c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F0458u, 0x6F0460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0460u;
label_6f0460:
    // 0x6f0460: 0x26300003  addiu       $s0, $s1, 0x3
    ctx->pc = 0x6f0460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x6f0464: 0x26230007  addiu       $v1, $s1, 0x7
    ctx->pc = 0x6f0464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x6f0468: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f0468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f046c: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6F046Cu;
    SET_GPR_U32(ctx, 31, 0x6F0474u);
    ctx->pc = 0x6F0470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F046Cu;
    // 0x6f0470: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6F046Cu, 0x6F0474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0474u;
label_6f0474:
    // 0x6f0474: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x6f0474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x6f0478: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f0478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f047c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x6f047cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f0480: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f0480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0484: 0xc1bb808  jal         func_6EE020
    ctx->pc = 0x6F0484u;
    SET_GPR_U32(ctx, 31, 0x6F048Cu);
    ctx->pc = 0x6F0488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0484u;
    // 0x6f0488: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE020u, 0x6F0484u, 0x6F048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F048Cu;
label_6f048c:
    // 0x6f048c: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6F048Cu;
    SET_GPR_U32(ctx, 31, 0x6F0494u);
    ctx->pc = 0x6F0490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F048Cu;
    // 0x6f0490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6F048Cu, 0x6F0494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0494u;
label_6f0494:
    // 0x6f0494: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f0494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f0498: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f0498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f049c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f049cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f04a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6f04a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f04a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6f04a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f04a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f04a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f04ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6F04ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F04ACu;
        // 0x6f04b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F04ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F04B4u;
    // 0x6f04b4: 0x0  nop
    ctx->pc = 0x6f04b4u;
    // NOP
}
