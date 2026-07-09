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

// Function: FUN_003be790
// Address: 0x3be790 - 0x3be93c
void FUN_003be790_0x3be790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003be790_0x3be790");
#endif

    switch (ctx->pc) {
        case 0x3be790u: goto label_3be790;
        case 0x3be794u: goto label_3be794;
        case 0x3be798u: goto label_3be798;
        case 0x3be79cu: goto label_3be79c;
        case 0x3be7a0u: goto label_3be7a0;
        case 0x3be7a4u: goto label_3be7a4;
        case 0x3be7a8u: goto label_3be7a8;
        case 0x3be7acu: goto label_3be7ac;
        case 0x3be7b0u: goto label_3be7b0;
        case 0x3be7b4u: goto label_3be7b4;
        case 0x3be7b8u: goto label_3be7b8;
        case 0x3be7bcu: goto label_3be7bc;
        case 0x3be7c0u: goto label_3be7c0;
        case 0x3be7c4u: goto label_3be7c4;
        case 0x3be7c8u: goto label_3be7c8;
        case 0x3be7ccu: goto label_3be7cc;
        case 0x3be7d0u: goto label_3be7d0;
        case 0x3be7d4u: goto label_3be7d4;
        case 0x3be7d8u: goto label_3be7d8;
        case 0x3be7dcu: goto label_3be7dc;
        case 0x3be7e0u: goto label_3be7e0;
        case 0x3be7e4u: goto label_3be7e4;
        case 0x3be7e8u: goto label_3be7e8;
        case 0x3be7ecu: goto label_3be7ec;
        case 0x3be7f0u: goto label_3be7f0;
        case 0x3be7f4u: goto label_3be7f4;
        case 0x3be7f8u: goto label_3be7f8;
        case 0x3be7fcu: goto label_3be7fc;
        case 0x3be800u: goto label_3be800;
        case 0x3be804u: goto label_3be804;
        case 0x3be808u: goto label_3be808;
        case 0x3be80cu: goto label_3be80c;
        case 0x3be810u: goto label_3be810;
        case 0x3be814u: goto label_3be814;
        case 0x3be818u: goto label_3be818;
        case 0x3be81cu: goto label_3be81c;
        case 0x3be820u: goto label_3be820;
        case 0x3be824u: goto label_3be824;
        case 0x3be828u: goto label_3be828;
        case 0x3be82cu: goto label_3be82c;
        case 0x3be830u: goto label_3be830;
        case 0x3be834u: goto label_3be834;
        case 0x3be838u: goto label_3be838;
        case 0x3be83cu: goto label_3be83c;
        case 0x3be840u: goto label_3be840;
        case 0x3be844u: goto label_3be844;
        case 0x3be848u: goto label_3be848;
        case 0x3be84cu: goto label_3be84c;
        case 0x3be850u: goto label_3be850;
        case 0x3be854u: goto label_3be854;
        case 0x3be858u: goto label_3be858;
        case 0x3be85cu: goto label_3be85c;
        case 0x3be860u: goto label_3be860;
        case 0x3be864u: goto label_3be864;
        case 0x3be868u: goto label_3be868;
        case 0x3be86cu: goto label_3be86c;
        case 0x3be870u: goto label_3be870;
        case 0x3be874u: goto label_3be874;
        case 0x3be878u: goto label_3be878;
        case 0x3be87cu: goto label_3be87c;
        case 0x3be880u: goto label_3be880;
        case 0x3be884u: goto label_3be884;
        case 0x3be888u: goto label_3be888;
        case 0x3be88cu: goto label_3be88c;
        case 0x3be890u: goto label_3be890;
        case 0x3be894u: goto label_3be894;
        case 0x3be898u: goto label_3be898;
        case 0x3be89cu: goto label_3be89c;
        case 0x3be8a0u: goto label_3be8a0;
        case 0x3be8a4u: goto label_3be8a4;
        case 0x3be8a8u: goto label_3be8a8;
        case 0x3be8acu: goto label_3be8ac;
        case 0x3be8b0u: goto label_3be8b0;
        case 0x3be8b4u: goto label_3be8b4;
        case 0x3be8b8u: goto label_3be8b8;
        case 0x3be8bcu: goto label_3be8bc;
        case 0x3be8c0u: goto label_3be8c0;
        case 0x3be8c4u: goto label_3be8c4;
        case 0x3be8c8u: goto label_3be8c8;
        case 0x3be8ccu: goto label_3be8cc;
        case 0x3be8d0u: goto label_3be8d0;
        case 0x3be8d4u: goto label_3be8d4;
        case 0x3be8d8u: goto label_3be8d8;
        case 0x3be8dcu: goto label_3be8dc;
        case 0x3be8e0u: goto label_3be8e0;
        case 0x3be8e4u: goto label_3be8e4;
        case 0x3be8e8u: goto label_3be8e8;
        case 0x3be8ecu: goto label_3be8ec;
        case 0x3be8f0u: goto label_3be8f0;
        case 0x3be8f4u: goto label_3be8f4;
        case 0x3be8f8u: goto label_3be8f8;
        case 0x3be8fcu: goto label_3be8fc;
        case 0x3be900u: goto label_3be900;
        case 0x3be904u: goto label_3be904;
        case 0x3be908u: goto label_3be908;
        case 0x3be90cu: goto label_3be90c;
        case 0x3be910u: goto label_3be910;
        case 0x3be914u: goto label_3be914;
        case 0x3be918u: goto label_3be918;
        case 0x3be91cu: goto label_3be91c;
        case 0x3be920u: goto label_3be920;
        case 0x3be924u: goto label_3be924;
        case 0x3be928u: goto label_3be928;
        case 0x3be92cu: goto label_3be92c;
        case 0x3be930u: goto label_3be930;
        case 0x3be934u: goto label_3be934;
        case 0x3be938u: goto label_3be938;
        default: break;
    }

    ctx->pc = 0x3be790u;

label_3be790:
    // 0x3be790: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3be790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3be794:
    // 0x3be794: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3be794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3be798:
    // 0x3be798: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3be798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3be79c:
    // 0x3be79c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3be79cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3be7a0:
    // 0x3be7a0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3be7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_3be7a4:
    // 0x3be7a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3be7a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be7a8:
    // 0x3be7a8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3be7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3be7ac:
    // 0x3be7ac: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x3be7acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3be7b0:
    // 0x3be7b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3be7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3be7b4:
    // 0x3be7b4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3be7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3be7b8:
    // 0x3be7b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3be7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3be7bc:
    // 0x3be7bc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3be7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_3be7c0:
    // 0x3be7c0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3be7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_3be7c4:
    // 0x3be7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be7c8:
    // 0x3be7c8: 0x8eb70180  lw          $s7, 0x180($s5)
    ctx->pc = 0x3be7c8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
label_3be7cc:
    // 0x3be7cc: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
label_3be7d0:
    if (ctx->pc == 0x3BE7D0u) {
        ctx->pc = 0x3BE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE7CCu;
        // 0x3be7d0: 0x8eb6018c  lw          $s6, 0x18C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE7D4u;
        goto label_3be7d4;
    }
    ctx->pc = 0x3BE7CCu;
    {
        const bool branch_taken_0x3be7cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE7CCu;
        // 0x3be7d0: 0x8eb6018c  lw          $s6, 0x18C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be7cc) {
            ctx->pc = 0x3BE7E0u;
            goto label_3be7e0;
        }
    }
    ctx->pc = 0x3BE7D4u;
label_3be7d4:
    // 0x3be7d4: 0x36f70001  ori         $s7, $s7, 0x1
    ctx->pc = 0x3be7d4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)1);
label_3be7d8:
    // 0x3be7d8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3be7dc:
    if (ctx->pc == 0x3BE7DCu) {
        ctx->pc = 0x3BE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE7D8u;
        // 0x3be7dc: 0x36d60004  ori         $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE7E0u;
        goto label_3be7e0;
    }
    ctx->pc = 0x3BE7D8u;
    {
        const bool branch_taken_0x3be7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE7D8u;
        // 0x3be7dc: 0x36d60004  ori         $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be7d8) {
            ctx->pc = 0x3BE7F0u;
            goto label_3be7f0;
        }
    }
    ctx->pc = 0x3BE7E0u;
label_3be7e0:
    // 0x3be7e0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3be7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3be7e4:
    // 0x3be7e4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x3be7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_3be7e8:
    // 0x3be7e8: 0x2e2b824  and         $s7, $s7, $v0
    ctx->pc = 0x3be7e8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
label_3be7ec:
    // 0x3be7ec: 0x2c3b024  and         $s6, $s6, $v1
    ctx->pc = 0x3be7ecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 3));
label_3be7f0:
    // 0x3be7f0: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_3be7f4:
    if (ctx->pc == 0x3BE7F4u) {
        ctx->pc = 0x3BE7F8u;
        goto label_3be7f8;
    }
    ctx->pc = 0x3BE7F0u;
    {
        const bool branch_taken_0x3be7f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3be7f0) {
            ctx->pc = 0x3BE80Cu;
            goto label_3be80c;
        }
    }
    ctx->pc = 0x3BE7F8u;
label_3be7f8:
    // 0x3be7f8: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3be7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3be7fc:
    // 0x3be7fc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3be7fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3be800:
    // 0x3be800: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3be800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3be804:
    // 0x3be804: 0x40f809  jalr        $v0
label_3be808:
    if (ctx->pc == 0x3BE808u) {
        ctx->pc = 0x3BE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE804u;
        // 0x3be808: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE80Cu;
        goto label_3be80c;
    }
    ctx->pc = 0x3BE804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE80Cu);
        ctx->pc = 0x3BE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE804u;
        // 0x3be808: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE804u, 0x3BE80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE80Cu;
label_3be80c:
    // 0x3be80c: 0x17c00008  bnez        $fp, . + 4 + (0x8 << 2)
label_3be810:
    if (ctx->pc == 0x3BE810u) {
        ctx->pc = 0x3BE810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE80Cu;
        // 0x3be810: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE814u;
        goto label_3be814;
    }
    ctx->pc = 0x3BE80Cu;
    {
        const bool branch_taken_0x3be80c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BE810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE80Cu;
        // 0x3be810: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be80c) {
            ctx->pc = 0x3BE830u;
            goto label_3be830;
        }
    }
    ctx->pc = 0x3BE814u;
label_3be814:
    // 0x3be814: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3be814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3be818:
    // 0x3be818: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3be818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3be81c:
    // 0x3be81c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3be81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3be820:
    // 0x3be820: 0x40f809  jalr        $v0
label_3be824:
    if (ctx->pc == 0x3BE824u) {
        ctx->pc = 0x3BE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE820u;
        // 0x3be824: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE828u;
        goto label_3be828;
    }
    ctx->pc = 0x3BE820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE828u);
        ctx->pc = 0x3BE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE820u;
        // 0x3be824: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE820u, 0x3BE828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE828u;
label_3be828:
    // 0x3be828: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3be828u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be82c:
    // 0x3be82c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3be82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3be830:
    // 0x3be830: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3be830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3be834:
    // 0x3be834: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x3be834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3be838:
    // 0x3be838: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x3be838u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3be83c:
    // 0x3be83c: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x3be83cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3be840:
    // 0x3be840: 0x86220010  lh          $v0, 0x10($s1)
    ctx->pc = 0x3be840u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_3be844:
    // 0x3be844: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x3be844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3be848:
    // 0x3be848: 0xc117a02  jal         func_45E808
label_3be84c:
    if (ctx->pc == 0x3BE84Cu) {
        ctx->pc = 0x3BE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE848u;
        // 0x3be84c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE850u;
        goto label_3be850;
    }
    ctx->pc = 0x3BE848u;
    SET_GPR_U32(ctx, 31, 0x3BE850u);
    ctx->pc = 0x3BE84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE848u;
    // 0x3be84c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BE848u, 0x3BE850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE850u;
label_3be850:
    // 0x3be850: 0xc117170  jal         func_45C5C0
label_3be854:
    if (ctx->pc == 0x3BE854u) {
        ctx->pc = 0x3BE854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE850u;
        // 0x3be854: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE858u;
        goto label_3be858;
    }
    ctx->pc = 0x3BE850u;
    SET_GPR_U32(ctx, 31, 0x3BE858u);
    ctx->pc = 0x3BE854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE850u;
    // 0x3be854: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BE850u, 0x3BE858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE858u;
label_3be858:
    // 0x3be858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be85c:
    // 0x3be85c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3be85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be860:
    // 0x3be860: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3be860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be864:
    // 0x3be864: 0xc115ce6  jal         func_457398
label_3be868:
    if (ctx->pc == 0x3BE868u) {
        ctx->pc = 0x3BE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE864u;
        // 0x3be868: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE86Cu;
        goto label_3be86c;
    }
    ctx->pc = 0x3BE864u;
    SET_GPR_U32(ctx, 31, 0x3BE86Cu);
    ctx->pc = 0x3BE868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE864u;
    // 0x3be868: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BE864u, 0x3BE86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE86Cu;
label_3be86c:
    // 0x3be86c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3be86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be870:
    // 0x3be870: 0xc0efb9e  jal         func_3BEE78
label_3be874:
    if (ctx->pc == 0x3BE874u) {
        ctx->pc = 0x3BE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE870u;
        // 0x3be874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE878u;
        goto label_3be878;
    }
    ctx->pc = 0x3BE870u;
    SET_GPR_U32(ctx, 31, 0x3BE878u);
    ctx->pc = 0x3BE874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE870u;
    // 0x3be874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEE78u, 0x3BE870u, 0x3BE878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE878u;
label_3be878:
    // 0x3be878: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3be87c:
    // 0x3be87c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be880:
    // 0x3be880: 0x24632948  addiu       $v1, $v1, 0x2948
    ctx->pc = 0x3be880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10568));
label_3be884:
    // 0x3be884: 0x24422978  addiu       $v0, $v0, 0x2978
    ctx->pc = 0x3be884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10616));
label_3be888:
    // 0x3be888: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x3be888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
label_3be88c:
    // 0x3be88c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3be88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3be890:
    // 0x3be890: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3be890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3be894:
    // 0x3be894: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3be894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3be898:
    // 0x3be898: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3be898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3be89c:
    // 0x3be89c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3be89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3be8a0:
    // 0x3be8a0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3be8a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3be8a4:
    // 0x3be8a4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3be8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3be8a8:
    // 0x3be8a8: 0x40f809  jalr        $v0
label_3be8ac:
    if (ctx->pc == 0x3BE8ACu) {
        ctx->pc = 0x3BE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8A8u;
        // 0x3be8ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE8B0u;
        goto label_3be8b0;
    }
    ctx->pc = 0x3BE8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE8B0u);
        ctx->pc = 0x3BE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8A8u;
        // 0x3be8ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE8A8u, 0x3BE8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE8B0u;
label_3be8b0:
    // 0x3be8b0: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3be8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3be8b4:
    // 0x3be8b4: 0x8c530010  lw          $s3, 0x10($v0)
    ctx->pc = 0x3be8b4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3be8b8:
    // 0x3be8b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3be8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3be8bc:
    // 0x3be8bc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3be8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3be8c0:
    // 0x3be8c0: 0x40f809  jalr        $v0
label_3be8c4:
    if (ctx->pc == 0x3BE8C4u) {
        ctx->pc = 0x3BE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8C0u;
        // 0x3be8c4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE8C8u;
        goto label_3be8c8;
    }
    ctx->pc = 0x3BE8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE8C8u);
        ctx->pc = 0x3BE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8C0u;
        // 0x3be8c4: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE8C0u, 0x3BE8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE8C8u;
label_3be8c8:
    // 0x3be8c8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3be8c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3be8cc:
    // 0x3be8cc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3be8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3be8d0:
    // 0x3be8d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3be8d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be8d4:
    // 0x3be8d4: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x3be8d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3be8d8:
    // 0x3be8d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3be8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be8dc:
    // 0x3be8dc: 0xc0ff6be  jal         func_3FDAF8
label_3be8e0:
    if (ctx->pc == 0x3BE8E0u) {
        ctx->pc = 0x3BE8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8DCu;
        // 0x3be8e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE8E4u;
        goto label_3be8e4;
    }
    ctx->pc = 0x3BE8DCu;
    SET_GPR_U32(ctx, 31, 0x3BE8E4u);
    ctx->pc = 0x3BE8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE8DCu;
    // 0x3be8e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDAF8u, 0x3BE8DCu, 0x3BE8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE8E4u;
label_3be8e4:
    // 0x3be8e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3be8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3be8e8:
    // 0x3be8e8: 0xc117a4c  jal         func_45E930
label_3be8ec:
    if (ctx->pc == 0x3BE8ECu) {
        ctx->pc = 0x3BE8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE8E8u;
        // 0x3be8ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE8F0u;
        goto label_3be8f0;
    }
    ctx->pc = 0x3BE8E8u;
    SET_GPR_U32(ctx, 31, 0x3BE8F0u);
    ctx->pc = 0x3BE8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE8E8u;
    // 0x3be8ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BE8E8u, 0x3BE8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE8F0u;
label_3be8f0:
    // 0x3be8f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3be8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3be8f4:
    // 0x3be8f4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3be8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3be8f8:
    // 0x3be8f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3be8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3be8fc:
    // 0x3be8fc: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3be8fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3be900:
    // 0x3be900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be904:
    // 0x3be904: 0x60f809  jalr        $v1
label_3be908:
    if (ctx->pc == 0x3BE908u) {
        ctx->pc = 0x3BE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE904u;
        // 0x3be908: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE90Cu;
        goto label_3be90c;
    }
    ctx->pc = 0x3BE904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE90Cu);
        ctx->pc = 0x3BE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE904u;
        // 0x3be908: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE904u, 0x3BE90Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE90Cu;
label_3be90c:
    // 0x3be90c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3be90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3be910:
    // 0x3be910: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3be910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3be914:
    // 0x3be914: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3be914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3be918:
    // 0x3be918: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3be918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3be91c:
    // 0x3be91c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3be91cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3be920:
    // 0x3be920: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3be920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3be924:
    // 0x3be924: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3be924u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be928:
    // 0x3be928: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3be928u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be92c:
    // 0x3be92c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3be92cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be930:
    // 0x3be930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be934:
    // 0x3be934: 0x3e00008  jr          $ra
label_3be938:
    if (ctx->pc == 0x3BE938u) {
        ctx->pc = 0x3BE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE934u;
        // 0x3be938: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE93Cu;
        goto label_fallthrough_0x3be934;
    }
    ctx->pc = 0x3BE934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE934u;
        // 0x3be938: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3be934:
    ctx->pc = 0x3BE93Cu;
}
