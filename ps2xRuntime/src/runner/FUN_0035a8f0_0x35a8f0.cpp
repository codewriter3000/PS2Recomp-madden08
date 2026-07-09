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

// Function: FUN_0035a8f0
// Address: 0x35a8f0 - 0x35a978
void FUN_0035a8f0_0x35a8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a8f0_0x35a8f0");
#endif

    switch (ctx->pc) {
        case 0x35a8f0u: goto label_35a8f0;
        case 0x35a8f4u: goto label_35a8f4;
        case 0x35a8f8u: goto label_35a8f8;
        case 0x35a8fcu: goto label_35a8fc;
        case 0x35a900u: goto label_35a900;
        case 0x35a904u: goto label_35a904;
        case 0x35a908u: goto label_35a908;
        case 0x35a90cu: goto label_35a90c;
        case 0x35a910u: goto label_35a910;
        case 0x35a914u: goto label_35a914;
        case 0x35a918u: goto label_35a918;
        case 0x35a91cu: goto label_35a91c;
        case 0x35a920u: goto label_35a920;
        case 0x35a924u: goto label_35a924;
        case 0x35a928u: goto label_35a928;
        case 0x35a92cu: goto label_35a92c;
        case 0x35a930u: goto label_35a930;
        case 0x35a934u: goto label_35a934;
        case 0x35a938u: goto label_35a938;
        case 0x35a93cu: goto label_35a93c;
        case 0x35a940u: goto label_35a940;
        case 0x35a944u: goto label_35a944;
        case 0x35a948u: goto label_35a948;
        case 0x35a94cu: goto label_35a94c;
        case 0x35a950u: goto label_35a950;
        case 0x35a954u: goto label_35a954;
        case 0x35a958u: goto label_35a958;
        case 0x35a95cu: goto label_35a95c;
        case 0x35a960u: goto label_35a960;
        case 0x35a964u: goto label_35a964;
        case 0x35a968u: goto label_35a968;
        case 0x35a96cu: goto label_35a96c;
        case 0x35a970u: goto label_35a970;
        case 0x35a974u: goto label_35a974;
        default: break;
    }

    ctx->pc = 0x35a8f0u;

label_35a8f0:
    // 0x35a8f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35a8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35a8f4:
    // 0x35a8f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35a8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35a8f8:
    // 0x35a8f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35a8f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a8fc:
    // 0x35a8fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35a8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35a900:
    // 0x35a900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a904:
    // 0x35a904: 0xc0d6866  jal         func_35A198
label_35a908:
    if (ctx->pc == 0x35A908u) {
        ctx->pc = 0x35A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A904u;
        // 0x35a908: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A90Cu;
        goto label_35a90c;
    }
    ctx->pc = 0x35A904u;
    SET_GPR_U32(ctx, 31, 0x35A90Cu);
    ctx->pc = 0x35A908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A904u;
    // 0x35a908: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A198u, 0x35A904u, 0x35A90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A90Cu;
label_35a90c:
    // 0x35a90c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x35a90cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_35a910:
    // 0x35a910: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35a910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a914:
    // 0x35a914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35a914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a918:
    // 0x35a918: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x35a918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_35a91c:
    // 0x35a91c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35a920:
    // 0x35a920: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35a920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35a924:
    // 0x35a924: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x35a924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35a928:
    // 0x35a928: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x35a928u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35a92c:
    // 0x35a92c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35a930:
    // 0x35a930: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a934:
    // 0x35a934: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a938:
    // 0x35a938: 0x40f809  jalr        $v0
label_35a93c:
    if (ctx->pc == 0x35A93Cu) {
        ctx->pc = 0x35A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A938u;
        // 0x35a93c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A940u;
        goto label_35a940;
    }
    ctx->pc = 0x35A938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A940u);
        ctx->pc = 0x35A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A938u;
        // 0x35a93c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A938u, 0x35A940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A940u;
label_35a940:
    // 0x35a940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35a940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a944:
    // 0x35a944: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x35a944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35a948:
    // 0x35a948: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x35a948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_35a94c:
    // 0x35a94c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35a94cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a950:
    // 0x35a950: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x35a950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_35a954:
    // 0x35a954: 0x24a5a450  addiu       $a1, $a1, -0x5BB0
    ctx->pc = 0x35a954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943824));
label_35a958:
    // 0x35a958: 0xc0fc234  jal         func_3F08D0
label_35a95c:
    if (ctx->pc == 0x35A95Cu) {
        ctx->pc = 0x35A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A958u;
        // 0x35a95c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A960u;
        goto label_35a960;
    }
    ctx->pc = 0x35A958u;
    SET_GPR_U32(ctx, 31, 0x35A960u);
    ctx->pc = 0x35A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A958u;
    // 0x35a95c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F08D0u, 0x35A958u, 0x35A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A960u;
label_35a960:
    // 0x35a960: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35a960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35a964:
    // 0x35a964: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35a964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35a968:
    // 0x35a968: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35a968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a96c:
    // 0x35a96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a970:
    // 0x35a970: 0x3e00008  jr          $ra
label_35a974:
    if (ctx->pc == 0x35A974u) {
        ctx->pc = 0x35A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A970u;
        // 0x35a974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A978u;
        goto label_fallthrough_0x35a970;
    }
    ctx->pc = 0x35A970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A970u;
        // 0x35a974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35a970:
    ctx->pc = 0x35A978u;
}
