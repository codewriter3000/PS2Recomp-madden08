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

// Function: FUN_0054a1f8
// Address: 0x54a1f8 - 0x54a374
void FUN_0054a1f8_0x54a1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a1f8_0x54a1f8");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x54a1f8u;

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
}
