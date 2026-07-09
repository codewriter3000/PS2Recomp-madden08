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

// Function: sub_0054A1B8
// Address: 0x54a1b8 - 0x54a790
void sub_0054A1B8_0x54a1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054A1B8_0x54a1b8");
#endif

    switch (ctx->pc) {
        case 0x54a1ecu: goto label_54a1ec;
        case 0x54a23cu: goto label_54a23c;
        case 0x54a258u: goto label_54a258;
        case 0x54a268u: goto label_54a268;
        case 0x54a28cu: goto label_54a28c;
        case 0x54a298u: goto label_54a298;
        case 0x54a2a0u: goto label_54a2a0;
        case 0x54a2acu: goto label_54a2ac;
        case 0x54a2b8u: goto label_54a2b8;
        case 0x54a2c8u: goto label_54a2c8;
        case 0x54a2e4u: goto label_54a2e4;
        case 0x54a2fcu: goto label_54a2fc;
        case 0x54a334u: goto label_54a334;
        case 0x54a390u: goto label_54a390;
        case 0x54a3d8u: goto label_54a3d8;
        case 0x54a3ecu: goto label_54a3ec;
        case 0x54a478u: goto label_54a478;
        case 0x54a4b0u: goto label_54a4b0;
        case 0x54a4c4u: goto label_54a4c4;
        case 0x54a4e8u: goto label_54a4e8;
        case 0x54a510u: goto label_54a510;
        case 0x54a520u: goto label_54a520;
        case 0x54a584u: goto label_54a584;
        case 0x54a5e0u: goto label_54a5e0;
        case 0x54a61cu: goto label_54a61c;
        case 0x54a67cu: goto label_54a67c;
        case 0x54a6e0u: goto label_54a6e0;
        case 0x54a6ecu: goto label_54a6ec;
        case 0x54a740u: goto label_54a740;
        default: break;
    }

    ctx->pc = 0x54a1b8u;

label_54a1b8:
    // 0x54a1b8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x54a1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x54a1bc: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54A1BCu;
    {
        const bool branch_taken_0x54a1bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x54a1bc) {
            ctx->pc = 0x54A1D0u;
            goto label_54a1d0;
        }
    }
    ctx->pc = 0x54A1C4u;
    // 0x54a1c4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x54A1C4u;
    {
        const bool branch_taken_0x54a1c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A1C4u;
        // 0x54a1c8: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a1c4) {
            ctx->pc = 0x54A1D0u;
            goto label_54a1d0;
        }
    }
    ctx->pc = 0x54A1CCu;
    // 0x54a1cc: 0xaf824ff0  sw          $v0, 0x4FF0($gp)
    ctx->pc = 0x54a1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20464), GPR_U32(ctx, 2));
label_54a1d0:
    // 0x54a1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x54A1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A1D8u;
    // 0x54a1d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x54a1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x54a1dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x54a1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a1e4: 0xc15286e  jal         func_54A1B8
    ctx->pc = 0x54A1E4u;
    SET_GPR_U32(ctx, 31, 0x54A1ECu);
    ctx->pc = 0x54A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A1E4u;
    // 0x54a1e8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A1B8u;
    goto label_54a1b8;
    ctx->pc = 0x54A1ECu;
label_54a1ec:
    // 0x54a1ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x54A1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A1F0u;
        // 0x54a1f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A1F8u;
    // 0x54a1f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x54a1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x54a1fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54a1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a200: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54a200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54a204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54a204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a208: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54a208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54a20c: 0x24100aa0  addiu       $s0, $zero, 0xAA0
    ctx->pc = 0x54a20cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
    // 0x54a210: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x54a210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x54a214: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x54a214u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a218: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54a218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x54a21c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x54a21cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a220: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x54a220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x54a224: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x54a224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x54a228: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x54a228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x54a22c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54a22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54a230: 0x96840004  lhu         $a0, 0x4($s4)
    ctx->pc = 0x54a230u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x54a234: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x54A234u;
    SET_GPR_U32(ctx, 31, 0x54A23Cu);
    ctx->pc = 0x54A238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A234u;
    // 0x54a238: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x54A234u, 0x54A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A23Cu;
label_54a23c:
    // 0x54a23c: 0x96860004  lhu         $a2, 0x4($s4)
    ctx->pc = 0x54a23cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x54a240: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54a240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a244: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x54a244u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x54a248: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x54a248u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54a24c: 0x3012  mflo        $a2
    ctx->pc = 0x54a24cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54a250: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54A250u;
    SET_GPR_U32(ctx, 31, 0x54A258u);
    ctx->pc = 0x54A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A250u;
    // 0x54a254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54A250u, 0x54A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A258u;
label_54a258:
    // 0x54a258: 0x96830004  lhu         $v1, 0x4($s4)
    ctx->pc = 0x54a258u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x54a25c: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x54A25Cu;
    {
        const bool branch_taken_0x54a25c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A25Cu;
        // 0x54a260: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a25c) {
            ctx->pc = 0x54A348u;
            goto label_54a348;
        }
    }
    ctx->pc = 0x54A264u;
    // 0x54a264: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x54a264u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54a268:
    // 0x54a268: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x54a268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x54a26c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x54a26cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54a270: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x54a270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54a274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54a274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a278: 0x559021  addu        $s2, $v0, $s5
    ctx->pc = 0x54a278u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x54a27c: 0x26500400  addiu       $s0, $s2, 0x400
    ctx->pc = 0x54a27cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x54a280: 0x26510a78  addiu       $s1, $s2, 0xA78
    ctx->pc = 0x54a280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 2680));
    // 0x54a284: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x54A284u;
    SET_GPR_U32(ctx, 31, 0x54A28Cu);
    ctx->pc = 0x54A288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A284u;
    // 0x54a288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x54A284u, 0x54A28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A28Cu;
label_54a28c:
    // 0x54a28c: 0x2645040c  addiu       $a1, $s2, 0x40C
    ctx->pc = 0x54a28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x54a290: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x54A290u;
    SET_GPR_U32(ctx, 31, 0x54A298u);
    ctx->pc = 0x54A294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A290u;
    // 0x54a294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x54A290u, 0x54A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A298u;
label_54a298:
    // 0x54a298: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x54A298u;
    SET_GPR_U32(ctx, 31, 0x54A2A0u);
    ctx->pc = 0x54A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A298u;
    // 0x54a29c: 0x264408e4  addiu       $a0, $s2, 0x8E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x54A298u, 0x54A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A2A0u;
label_54a2a0:
    // 0x54a2a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54a2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a2a4: 0xc1529e4  jal         func_54A790
    ctx->pc = 0x54A2A4u;
    SET_GPR_U32(ctx, 31, 0x54A2ACu);
    ctx->pc = 0x54A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A2A4u;
    // 0x54a2a8: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A790u, 0x54A2A4u, 0x54A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A2ACu;
label_54a2ac:
    // 0x54a2ac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x54a2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x54a2b0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x54A2B0u;
    SET_GPR_U32(ctx, 31, 0x54A2B8u);
    ctx->pc = 0x54A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A2B0u;
    // 0x54a2b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x54A2B0u, 0x54A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A2B8u;
label_54a2b8:
    // 0x54a2b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54a2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a2bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54a2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a2c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54A2C0u;
    SET_GPR_U32(ctx, 31, 0x54A2C8u);
    ctx->pc = 0x54A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A2C0u;
    // 0x54a2c4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54A2C0u, 0x54A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A2C8u;
label_54a2c8:
    // 0x54a2c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54a2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a2cc: 0xa3b60000  sb          $s6, 0x0($sp)
    ctx->pc = 0x54a2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x54a2d0: 0xa3b30001  sb          $s3, 0x1($sp)
    ctx->pc = 0x54a2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 19));
    // 0x54a2d4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x54a2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x54a2d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x54a2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a2dc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x54A2DCu;
    SET_GPR_U32(ctx, 31, 0x54A2E4u);
    ctx->pc = 0x54A2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A2DCu;
    // 0x54a2e0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x54A2DCu, 0x54A2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A2E4u;
label_54a2e4:
    // 0x54a2e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x54a2e8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x54a2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x54a2ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54A2ECu;
    {
        const bool branch_taken_0x54a2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A2ECu;
        // 0x54a2f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a2ec) {
            ctx->pc = 0x54A304u;
            goto label_54a304;
        }
    }
    ctx->pc = 0x54A2F4u;
    // 0x54a2f4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x54A2F4u;
    SET_GPR_U32(ctx, 31, 0x54A2FCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x54A2F4u, 0x54A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A2FCu;
label_54a2fc:
    // 0x54a2fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x54A2FCu;
    {
        const bool branch_taken_0x54a2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A2FCu;
        // 0x54a300: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a2fc) {
            ctx->pc = 0x54A308u;
            goto label_54a308;
        }
    }
    ctx->pc = 0x54A304u;
label_54a304:
    // 0x54a304: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x54a304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_54a308:
    // 0x54a308: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x54A308u;
    {
        const bool branch_taken_0x54a308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54a308) {
            ctx->pc = 0x54A30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54A308u;
            // 0x54a30c: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54A338u;
            goto label_54a338;
        }
    }
    ctx->pc = 0x54A310u;
    // 0x54a310: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x54a310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x54a314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54a314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a318: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54a318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54a31c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x54a31cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54a320: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x54a320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a324: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54a324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54a328: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x54a328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x54a32c: 0xc1daa98  jal         func_76AA60
    ctx->pc = 0x54A32Cu;
    SET_GPR_U32(ctx, 31, 0x54A334u);
    ctx->pc = 0x54A330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A32Cu;
    // 0x54a330: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AA60u, 0x54A32Cu, 0x54A334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A334u;
label_54a334:
    // 0x54a334: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x54a334u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_54a338:
    // 0x54a338: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x54a338u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x54a33c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x54a33cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x54a340: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x54A340u;
    {
        const bool branch_taken_0x54a340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A340u;
        // 0x54a344: 0x26b50aa0  addiu       $s5, $s5, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a340) {
            ctx->pc = 0x54A268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a268;
        }
    }
    ctx->pc = 0x54A348u;
label_54a348:
    // 0x54a348: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x54a348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54a34c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54a34cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a350: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x54a350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54a354: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x54a354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54a358: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54a358u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54a35c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x54a35cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a360: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x54a360u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a364: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x54a364u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a368: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54a368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a36c: 0x3e00008  jr          $ra
    ctx->pc = 0x54A36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A36Cu;
        // 0x54a370: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A374u;
    // 0x54a374: 0x0  nop
    ctx->pc = 0x54a374u;
    // NOP
    // 0x54a378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x54a378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x54a37c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x54a37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54a380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54a384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a388: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54A388u;
    SET_GPR_U32(ctx, 31, 0x54A390u);
    ctx->pc = 0x54A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A388u;
    // 0x54a38c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54A388u, 0x54A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A390u;
label_54a390:
    // 0x54a390: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x54a390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x54a394: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54a394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a398: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x54a398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x54A3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A3A0u;
        // 0x54a3a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A3A8u;
    // 0x54a3a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54a3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54a3ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54a3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54a3b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54a3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54a3b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54a3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a3b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54a3bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x54a3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a3c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54a3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54a3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a3c8: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x54a3c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x54a3cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x54A3CCu;
    {
        const bool branch_taken_0x54a3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A3CCu;
        // 0x54a3d0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a3cc) {
            ctx->pc = 0x54A3FCu;
            goto label_54a3fc;
        }
    }
    ctx->pc = 0x54A3D4u;
    // 0x54a3d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54a3d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54a3d8:
    // 0x54a3d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x54a3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x54a3dc: 0x32650001  andi        $a1, $s3, 0x1
    ctx->pc = 0x54a3dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x54a3e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x54a3e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54a3e4: 0xc14e08e  jal         func_538238
    ctx->pc = 0x54A3E4u;
    SET_GPR_U32(ctx, 31, 0x54A3ECu);
    ctx->pc = 0x54A3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A3E4u;
    // 0x54a3e8: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538238u, 0x54A3E4u, 0x54A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A3ECu;
label_54a3ec:
    // 0x54a3ec: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x54a3ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x54a3f0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x54a3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54a3f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54A3F4u;
    {
        const bool branch_taken_0x54a3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A3F4u;
        // 0x54a3f8: 0x26520aa0  addiu       $s2, $s2, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a3f4) {
            ctx->pc = 0x54A3D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a3d8;
        }
    }
    ctx->pc = 0x54A3FCu;
label_54a3fc:
    // 0x54a3fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54a3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a400: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54a400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a404: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54a404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a408: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54a408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a40c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54a40cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a414: 0x3e00008  jr          $ra
    ctx->pc = 0x54A414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A414u;
        // 0x54a418: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A41Cu;
    // 0x54a41c: 0x0  nop
    ctx->pc = 0x54a41cu;
    // NOP
    // 0x54a420: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x54a420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x54a424: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x54a424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x54a428: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x54a428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x54a42c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54a42cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a430: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x54a430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x54a434: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54a434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a438: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x54a438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x54a43c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x54a43cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a440: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x54a440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x54a444: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x54a444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x54a448: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x54a448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x54a44c: 0x12c00023  beqz        $s6, . + 4 + (0x23 << 2)
    ctx->pc = 0x54A44Cu;
    {
        const bool branch_taken_0x54a44c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A44Cu;
        // 0x54a450: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a44c) {
            ctx->pc = 0x54A4DCu;
            goto label_54a4dc;
        }
    }
    ctx->pc = 0x54A454u;
    // 0x54a454: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x54a454u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x54a458: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54a458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a45c: 0x96c30004  lhu         $v1, 0x4($s6)
    ctx->pc = 0x54a45cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x54a460: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54a460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a464: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x54a464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x54a468: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x54A468u;
    {
        const bool branch_taken_0x54a468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A468u;
        // 0x54a46c: 0x2a02b  sltu        $s4, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a468) {
            ctx->pc = 0x54A528u;
            goto label_54a528;
        }
    }
    ctx->pc = 0x54A470u;
    // 0x54a470: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x54a470u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a474: 0x0  nop
    ctx->pc = 0x54a474u;
    // NOP
label_54a478:
    // 0x54a478: 0x8f838ee0  lw          $v1, -0x7120($gp)
    ctx->pc = 0x54a478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54a47c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x54a47cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x54a480: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x54a480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54a484: 0x8ed00000  lw          $s0, 0x0($s6)
    ctx->pc = 0x54a484u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x54a488: 0x2c32023  subu        $a0, $s6, $v1
    ctx->pc = 0x54a488u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x54a48c: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x54a48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x54a490: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x54a490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x54a494: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x54a494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x54a498: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x54a498u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54a49c: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x54a49cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x54a4a0: 0x26b50aa0  addiu       $s5, $s5, 0xAA0
    ctx->pc = 0x54a4a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2720));
    // 0x54a4a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54a4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a4a8: 0xc14e112  jal         func_538448
    ctx->pc = 0x54A4A8u;
    SET_GPR_U32(ctx, 31, 0x54A4B0u);
    ctx->pc = 0x54A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A4A8u;
    // 0x54a4ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538448u, 0x54A4A8u, 0x54A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A4B0u;
label_54a4b0:
    // 0x54a4b0: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x54a4b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x54a4b4: 0x26240400  addiu       $a0, $s1, 0x400
    ctx->pc = 0x54a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x54a4b8: 0x26050400  addiu       $a1, $s0, 0x400
    ctx->pc = 0x54a4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x54a4bc: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x54A4BCu;
    SET_GPR_U32(ctx, 31, 0x54A4C4u);
    ctx->pc = 0x54A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A4BCu;
    // 0x54a4c0: 0x240606a0  addiu       $a2, $zero, 0x6A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x54A4BCu, 0x54A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A4C4u;
label_54a4c4:
    // 0x54a4c4: 0x96630004  lhu         $v1, 0x4($s3)
    ctx->pc = 0x54a4c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x54a4c8: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x54a4c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x54a4cc: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x54A4CCu;
    {
        const bool branch_taken_0x54a4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A4CCu;
        // 0x54a4d0: 0x282a025  or          $s4, $s4, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a4cc) {
            ctx->pc = 0x54A478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a478;
        }
    }
    ctx->pc = 0x54A4D4u;
    // 0x54a4d4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x54A4D4u;
    {
        const bool branch_taken_0x54a4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A4D4u;
        // 0x54a4d8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a4d4) {
            ctx->pc = 0x54A52Cu;
            goto label_54a52c;
        }
    }
    ctx->pc = 0x54A4DCu;
label_54a4dc:
    // 0x54a4dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54a4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a4e0: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x54a4e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54a4e4: 0x0  nop
    ctx->pc = 0x54a4e4u;
    // NOP
label_54a4e8:
    // 0x54a4e8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x54a4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54a4ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x54a4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a4f0: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54a4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54a4f4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x54a4f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x54a4f8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x54a4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x54a4fc: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x54a4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x54a500: 0x26100aa0  addiu       $s0, $s0, 0xAA0
    ctx->pc = 0x54a500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
    // 0x54a504: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x54a504u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54a508: 0xc14e126  jal         func_538498
    ctx->pc = 0x54A508u;
    SET_GPR_U32(ctx, 31, 0x54A510u);
    ctx->pc = 0x54A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A508u;
    // 0x54a50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538498u, 0x54A508u, 0x54A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A510u;
label_54a510:
    // 0x54a510: 0x26240a78  addiu       $a0, $s1, 0xA78
    ctx->pc = 0x54a510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
    // 0x54a514: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x54a514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a518: 0xc206886  jal         func_81A218
    ctx->pc = 0x54A518u;
    SET_GPR_U32(ctx, 31, 0x54A520u);
    ctx->pc = 0x54A51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A518u;
    // 0x54a51c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x54A518u, 0x54A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A520u;
label_54a520:
    // 0x54a520: 0x641fff1  bgez        $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x54A520u;
    {
        const bool branch_taken_0x54a520 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x54A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A520u;
        // 0x54a524: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a520) {
            ctx->pc = 0x54A4E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a4e8;
        }
    }
    ctx->pc = 0x54A528u;
label_54a528:
    // 0x54a528: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x54a528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_54a52c:
    // 0x54a52c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x54a52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54a530: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x54a530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54a534: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x54a534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54a538: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x54a538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a53c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x54a53cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a540: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x54a540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a544: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x54a544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a54c: 0x3e00008  jr          $ra
    ctx->pc = 0x54A54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A54Cu;
        // 0x54a550: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A554u;
    // 0x54a554: 0x0  nop
    ctx->pc = 0x54a554u;
    // NOP
    // 0x54a558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x54a558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x54a55c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x54a55cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a564: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x54a564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x54a568: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x54a568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x54a56c: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x54a56cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a570: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x54a570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a574: 0x24a40008  addiu       $a0, $a1, 0x8
    ctx->pc = 0x54a574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x54a578: 0x24063fc0  addiu       $a2, $zero, 0x3FC0
    ctx->pc = 0x54a578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16320));
    // 0x54a57c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54A57Cu;
    SET_GPR_U32(ctx, 31, 0x54A584u);
    ctx->pc = 0x54A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A57Cu;
    // 0x54a580: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54A57Cu, 0x54A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A584u;
label_54a584:
    // 0x54a584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54a588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a58c: 0x3e00008  jr          $ra
    ctx->pc = 0x54A58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A58Cu;
        // 0x54a590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A594u;
    // 0x54a594: 0x0  nop
    ctx->pc = 0x54a594u;
    // NOP
    // 0x54a598: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x54a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x54a59c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x54a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x54a5a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x54a5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x54a5a4: 0x24b20008  addiu       $s2, $a1, 0x8
    ctx->pc = 0x54a5a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x54a5a8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x54a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54a5ac: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x54a5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x54a5b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x54a5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x54a5b4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x54a5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x54a5b8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x54a5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x54a5bc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x54a5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x54a5c0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x54a5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x54a5c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a5c8: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x54a5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54a5cc: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x54a5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54a5d0: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x54a5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a5d4: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x54a5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a5d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54a5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a5dc: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x54a5dcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_54a5e0:
    // 0x54a5e0: 0x266408e4  addiu       $a0, $s3, 0x8E4
    ctx->pc = 0x54a5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    // 0x54a5e4: 0x264308e4  addiu       $v1, $s2, 0x8E4
    ctx->pc = 0x54a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2276));
    // 0x54a5e8: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x54a5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x54a5ec: 0x6a480407  ldl         $t0, 0x407($s2)
    ctx->pc = 0x54a5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1031); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54a5f0: 0x6e480400  ldr         $t0, 0x400($s2)
    ctx->pc = 0x54a5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54a5f4: 0x8e490408  lw          $t1, 0x408($s2)
    ctx->pc = 0x54a5f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1032)));
    // 0x54a5f8: 0xb2680407  sdl         $t0, 0x407($s3)
    ctx->pc = 0x54a5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1031); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a5fc: 0xb6680400  sdr         $t0, 0x400($s3)
    ctx->pc = 0x54a5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a600: 0xae690408  sw          $t1, 0x408($s3)
    ctx->pc = 0x54a600u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1032), GPR_U32(ctx, 9));
    // 0x54a604: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x54a604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x54a608: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x54A608u;
    {
        const bool branch_taken_0x54a608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A608u;
        // 0x54a60c: 0x24be0001  addiu       $fp, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a608) {
            ctx->pc = 0x54A670u;
            goto label_54a670;
        }
    }
    ctx->pc = 0x54A610u;
    // 0x54a610: 0x26420a64  addiu       $v0, $s2, 0xA64
    ctx->pc = 0x54a610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2660));
    // 0x54a614: 0x26770aa0  addiu       $s7, $s3, 0xAA0
    ctx->pc = 0x54a614u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 2720));
    // 0x54a618: 0x26560aa0  addiu       $s6, $s2, 0xAA0
    ctx->pc = 0x54a618u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 2720));
label_54a61c:
    // 0x54a61c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x54a61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x54a620: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x54a620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x54a624: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x54a624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x54a628: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x54a628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x54a62c: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x54a62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x54a630: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x54a630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x54a634: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x54a634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54a638: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x54a638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54a63c: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x54a63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a640: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x54a640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a644: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x54a644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a648: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x54a648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a64c: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x54a64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a650: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x54a650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a654: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x54a654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a658: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x54a658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a65c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54a65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54a660: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54A660u;
    {
        const bool branch_taken_0x54a660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A660u;
        // 0x54a664: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a660) {
            ctx->pc = 0x54A61Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a61c;
        }
    }
    ctx->pc = 0x54A668u;
    // 0x54a668: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x54A668u;
    {
        const bool branch_taken_0x54a668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54a668) {
            ctx->pc = 0x54A6A8u;
            goto label_54a6a8;
        }
    }
    ctx->pc = 0x54A670u;
label_54a670:
    // 0x54a670: 0x26420a64  addiu       $v0, $s2, 0xA64
    ctx->pc = 0x54a670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2660));
    // 0x54a674: 0x26770aa0  addiu       $s7, $s3, 0xAA0
    ctx->pc = 0x54a674u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 2720));
    // 0x54a678: 0x26560aa0  addiu       $s6, $s2, 0xAA0
    ctx->pc = 0x54a678u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 2720));
label_54a67c:
    // 0x54a67c: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x54a67cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54a680: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x54a680u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x54a684: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x54a684u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54a688: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x54a688u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x54a68c: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x54a68cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x54a690: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x54a690u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x54a694: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x54a694u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x54a698: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x54a698u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x54a69c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x54a69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x54a6a0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x54A6A0u;
    {
        const bool branch_taken_0x54a6a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A6A0u;
        // 0x54a6a4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a6a0) {
            ctx->pc = 0x54A67Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a67c;
        }
    }
    ctx->pc = 0x54A6A8u;
label_54a6a8:
    // 0x54a6a8: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x54a6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x54a6ac: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x54a6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x54a6b0: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x54a6b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x54a6b4: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x54a6b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x54a6b8: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x54a6b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x54a6bc: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x54a6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a6c0: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x54a6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a6c4: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x54a6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a6c8: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x54a6c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54a6cc: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x54a6ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x54a6d0: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x54a6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x54a6d4: 0x2651040c  addiu       $s1, $s2, 0x40C
    ctx->pc = 0x54a6d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x54a6d8: 0x2670040c  addiu       $s0, $s3, 0x40C
    ctx->pc = 0x54a6d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x54a6dc: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x54a6dcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
label_54a6e0:
    // 0x54a6e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54a6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a6e4: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x54A6E4u;
    SET_GPR_U32(ctx, 31, 0x54A6ECu);
    ctx->pc = 0x54A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A6E4u;
    // 0x54a6e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x54A6E4u, 0x54A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A6ECu;
label_54a6ec:
    // 0x54a6ec: 0x2631007c  addiu       $s1, $s1, 0x7C
    ctx->pc = 0x54a6ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x54a6f0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x54a6f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a6f4: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x54a6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x54a6f8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x54a6f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x54a6fc: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x54a6fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x54a700: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x54A700u;
    {
        const bool branch_taken_0x54a700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A700u;
        // 0x54a704: 0x295a021  addu        $s4, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a700) {
            ctx->pc = 0x54A6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a6e0;
        }
    }
    ctx->pc = 0x54A708u;
    // 0x54a708: 0xde430a78  ld          $v1, 0xA78($s2)
    ctx->pc = 0x54a708u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 2680)));
    // 0x54a70c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54a70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a710: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54a710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a714: 0xfe630a78  sd          $v1, 0xA78($s3)
    ctx->pc = 0x54a714u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 2680), GPR_U64(ctx, 3));
    // 0x54a718: 0xde420a80  ld          $v0, 0xA80($s2)
    ctx->pc = 0x54a718u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 2688)));
    // 0x54a71c: 0xfe620a80  sd          $v0, 0xA80($s3)
    ctx->pc = 0x54a71cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 2688), GPR_U64(ctx, 2));
    // 0x54a720: 0xde430a88  ld          $v1, 0xA88($s2)
    ctx->pc = 0x54a720u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 2696)));
    // 0x54a724: 0xfe630a88  sd          $v1, 0xA88($s3)
    ctx->pc = 0x54a724u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 2696), GPR_U64(ctx, 3));
    // 0x54a728: 0xde420a90  ld          $v0, 0xA90($s2)
    ctx->pc = 0x54a728u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 2704)));
    // 0x54a72c: 0xfe620a90  sd          $v0, 0xA90($s3)
    ctx->pc = 0x54a72cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 2704), GPR_U64(ctx, 2));
    // 0x54a730: 0xde430a98  ld          $v1, 0xA98($s2)
    ctx->pc = 0x54a730u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 2712)));
    // 0x54a734: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x54a734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a738: 0xc14e054  jal         func_538150
    ctx->pc = 0x54A738u;
    SET_GPR_U32(ctx, 31, 0x54A740u);
    ctx->pc = 0x54A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A738u;
    // 0x54a73c: 0xfe630a98  sd          $v1, 0xA98($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 2712), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538150u, 0x54A738u, 0x54A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A740u;
label_54a740:
    // 0x54a740: 0x1e1400  sll         $v0, $fp, 16
    ctx->pc = 0x54a740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 16));
    // 0x54a744: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x54a744u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x54a748: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x54a748u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x54a74c: 0x1460ffa4  bnez        $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x54A74Cu;
    {
        const bool branch_taken_0x54a74c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A74Cu;
        // 0x54a750: 0x2e0982d  daddu       $s3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a74c) {
            ctx->pc = 0x54A5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a5e0;
        }
    }
    ctx->pc = 0x54A754u;
    // 0x54a754: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x54a754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54a758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a75c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x54a75cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54a760: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x54a760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54a764: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x54a764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54a768: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x54a768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54a76c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x54a76cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a770: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x54a770u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a774: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x54a774u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a778: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x54a778u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a780: 0x3e00008  jr          $ra
    ctx->pc = 0x54A780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A780u;
        // 0x54a784: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A788u;
    // 0x54a788: 0x3e00008  jr          $ra
    ctx->pc = 0x54A788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A788u;
        // 0x54a78c: 0x24023fc8  addiu       $v0, $zero, 0x3FC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16328));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A790u;
}
