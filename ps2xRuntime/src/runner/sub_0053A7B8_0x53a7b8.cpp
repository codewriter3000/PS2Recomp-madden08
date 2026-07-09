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

// Function: sub_0053A7B8
// Address: 0x53a7b8 - 0x53a920
void sub_0053A7B8_0x53a7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A7B8_0x53a7b8");
#endif

    switch (ctx->pc) {
        case 0x53a7e4u: goto label_53a7e4;
        case 0x53a7f0u: goto label_53a7f0;
        case 0x53a808u: goto label_53a808;
        case 0x53a814u: goto label_53a814;
        case 0x53a824u: goto label_53a824;
        case 0x53a8c4u: goto label_53a8c4;
        case 0x53a8e4u: goto label_53a8e4;
        case 0x53a8fcu: goto label_53a8fc;
        default: break;
    }

    ctx->pc = 0x53a7b8u;

    // 0x53a7b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53a7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53a7bc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x53a7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53a7c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x53a7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x53a7c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53a7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a7c8: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x53a7c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x53a7cc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x53a7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53a7d0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53a7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x53a7d4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x53a7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x53a7d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x53a7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x53a7dc: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x53A7DCu;
    SET_GPR_U32(ctx, 31, 0x53A7E4u);
    ctx->pc = 0x53A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A7DCu;
    // 0x53a7e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x53A7DCu, 0x53A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A7E4u;
label_53a7e4:
    // 0x53a7e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53a7e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a7e8: 0xc14e9c8  jal         func_53A720
    ctx->pc = 0x53A7E8u;
    SET_GPR_U32(ctx, 31, 0x53A7F0u);
    ctx->pc = 0x53A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A7E8u;
    // 0x53a7ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A720u, 0x53A7E8u, 0x53A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A7F0u;
label_53a7f0:
    // 0x53a7f0: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x53A7F0u;
    {
        const bool branch_taken_0x53a7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A7F0u;
        // 0x53a7f4: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a7f0) {
            ctx->pc = 0x53A8FCu;
            goto label_53a8fc;
        }
    }
    ctx->pc = 0x53A7F8u;
    // 0x53a7f8: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x53a7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x53a7fc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x53a7fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a800: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x53A800u;
    SET_GPR_U32(ctx, 31, 0x53A808u);
    ctx->pc = 0x53A804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A800u;
    // 0x53a804: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x53A800u, 0x53A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A808u;
label_53a808:
    // 0x53a808: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x53a808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x53a80c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x53A80Cu;
    SET_GPR_U32(ctx, 31, 0x53A814u);
    ctx->pc = 0x53A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A80Cu;
    // 0x53a810: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x53A80Cu, 0x53A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A814u;
label_53a814:
    // 0x53a814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53a814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a818: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x53a818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x53a81c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x53A81Cu;
    SET_GPR_U32(ctx, 31, 0x53A824u);
    ctx->pc = 0x53A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A81Cu;
    // 0x53a820: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x53A81Cu, 0x53A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A824u;
label_53a824:
    // 0x53a824: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53a824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a828: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x53a828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x53a82c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x53a82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x53a830: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x53a830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x53a834: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x53a834u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x53a838: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x53a838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53a83c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x53a83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x53a840: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x53a840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x53a844: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53A844u;
    {
        const bool branch_taken_0x53a844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A844u;
        // 0x53a848: 0x838024  and         $s0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a844) {
            ctx->pc = 0x53A854u;
            goto label_53a854;
        }
    }
    ctx->pc = 0x53A84Cu;
    // 0x53a84c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x53A84Cu;
    {
        const bool branch_taken_0x53a84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A84Cu;
        // 0x53a850: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a84c) {
            ctx->pc = 0x53A8A4u;
            goto label_53a8a4;
        }
    }
    ctx->pc = 0x53A854u;
label_53a854:
    // 0x53a854: 0x3c02002f  lui         $v0, 0x2F
    ctx->pc = 0x53a854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47 << 16));
    // 0x53a858: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x53a858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x53a85c: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x53a85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x53a860: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53A860u;
    {
        const bool branch_taken_0x53a860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A860u;
        // 0x53a864: 0x3c02004f  lui         $v0, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a860) {
            ctx->pc = 0x53A880u;
            goto label_53a880;
        }
    }
    ctx->pc = 0x53A868u;
    // 0x53a868: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x53a868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x53a86c: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x53a86cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x53a870: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x53a870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x53a874: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x53a874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53a878: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x53A878u;
    {
        const bool branch_taken_0x53a878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A878u;
        // 0x53a87c: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a878) {
            ctx->pc = 0x53A8A4u;
            goto label_53a8a4;
        }
    }
    ctx->pc = 0x53A880u;
label_53a880:
    // 0x53a880: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x53a880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x53a884: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x53a884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x53a888: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x53A888u;
    {
        const bool branch_taken_0x53a888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53a888) {
            ctx->pc = 0x53A88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53A888u;
            // 0x53a88c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53A8A4u;
            goto label_53a8a4;
        }
    }
    ctx->pc = 0x53A890u;
    // 0x53a890: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x53a890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x53a894: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x53a894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x53a898: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x53a898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x53a89c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x53a89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53a8a0: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x53a8a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_53a8a4:
    // 0x53a8a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x53a8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53a8a8: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x53a8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x53a8ac: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x53a8acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53a8b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a8b4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x53a8b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x53a8b8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x53a8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53a8bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53A8BCu;
    SET_GPR_U32(ctx, 31, 0x53A8C4u);
    ctx->pc = 0x53A8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A8BCu;
    // 0x53a8c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53A8BCu, 0x53A8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A8C4u;
label_53a8c4:
    // 0x53a8c4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x53a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x53a8c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53a8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a8cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x53a8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a8d0: 0xa3b30001  sb          $s3, 0x1($sp)
    ctx->pc = 0x53a8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 19));
    // 0x53a8d4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x53a8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x53a8d8: 0xa3b10002  sb          $s1, 0x2($sp)
    ctx->pc = 0x53a8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 17));
    // 0x53a8dc: 0xc12ee3a  jal         func_4BB8E8
    ctx->pc = 0x53A8DCu;
    SET_GPR_U32(ctx, 31, 0x53A8E4u);
    ctx->pc = 0x53A8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A8DCu;
    // 0x53a8e0: 0xa3b00003  sb          $s0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB8E8u, 0x53A8DCu, 0x53A8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A8E4u;
label_53a8e4:
    // 0x53a8e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x53a8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x53a8e8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x53a8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x53a8ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53a8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a8f0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x53a8f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a8f4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x53A8F4u;
    SET_GPR_U32(ctx, 31, 0x53A8FCu);
    ctx->pc = 0x53A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A8F4u;
    // 0x53a8f8: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x53A8F4u, 0x53A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A8FCu;
label_53a8fc:
    // 0x53a8fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x53a8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53a900: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53a900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53a904: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53a904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53a908: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x53a908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53a90c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x53a90cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53a910: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x53a910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a914: 0x3e00008  jr          $ra
    ctx->pc = 0x53A914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A914u;
        // 0x53a918: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A91Cu;
    // 0x53a91c: 0x0  nop
    ctx->pc = 0x53a91cu;
    // NOP
}
