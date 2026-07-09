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

// Function: sub_00355828
// Address: 0x355828 - 0x3559b8
void sub_00355828_0x355828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00355828_0x355828");
#endif

    switch (ctx->pc) {
        case 0x355828u: goto label_355828;
        case 0x35582cu: goto label_35582c;
        case 0x355830u: goto label_355830;
        case 0x355834u: goto label_355834;
        case 0x355838u: goto label_355838;
        case 0x35583cu: goto label_35583c;
        case 0x355840u: goto label_355840;
        case 0x355844u: goto label_355844;
        case 0x355848u: goto label_355848;
        case 0x35584cu: goto label_35584c;
        case 0x355850u: goto label_355850;
        case 0x355854u: goto label_355854;
        case 0x355858u: goto label_355858;
        case 0x35585cu: goto label_35585c;
        case 0x355860u: goto label_355860;
        case 0x355864u: goto label_355864;
        case 0x355868u: goto label_355868;
        case 0x35586cu: goto label_35586c;
        case 0x355870u: goto label_355870;
        case 0x355874u: goto label_355874;
        case 0x355878u: goto label_355878;
        case 0x35587cu: goto label_35587c;
        case 0x355880u: goto label_355880;
        case 0x355884u: goto label_355884;
        case 0x355888u: goto label_355888;
        case 0x35588cu: goto label_35588c;
        case 0x355890u: goto label_355890;
        case 0x355894u: goto label_355894;
        case 0x355898u: goto label_355898;
        case 0x35589cu: goto label_35589c;
        case 0x3558a0u: goto label_3558a0;
        case 0x3558a4u: goto label_3558a4;
        case 0x3558a8u: goto label_3558a8;
        case 0x3558acu: goto label_3558ac;
        case 0x3558b0u: goto label_3558b0;
        case 0x3558b4u: goto label_3558b4;
        case 0x3558b8u: goto label_3558b8;
        case 0x3558bcu: goto label_3558bc;
        case 0x3558c0u: goto label_3558c0;
        case 0x3558c4u: goto label_3558c4;
        case 0x3558c8u: goto label_3558c8;
        case 0x3558ccu: goto label_3558cc;
        case 0x3558d0u: goto label_3558d0;
        case 0x3558d4u: goto label_3558d4;
        case 0x3558d8u: goto label_3558d8;
        case 0x3558dcu: goto label_3558dc;
        case 0x3558e0u: goto label_3558e0;
        case 0x3558e4u: goto label_3558e4;
        case 0x3558e8u: goto label_3558e8;
        case 0x3558ecu: goto label_3558ec;
        case 0x3558f0u: goto label_3558f0;
        case 0x3558f4u: goto label_3558f4;
        case 0x3558f8u: goto label_3558f8;
        case 0x3558fcu: goto label_3558fc;
        case 0x355900u: goto label_355900;
        case 0x355904u: goto label_355904;
        case 0x355908u: goto label_355908;
        case 0x35590cu: goto label_35590c;
        case 0x355910u: goto label_355910;
        case 0x355914u: goto label_355914;
        case 0x355918u: goto label_355918;
        case 0x35591cu: goto label_35591c;
        case 0x355920u: goto label_355920;
        case 0x355924u: goto label_355924;
        case 0x355928u: goto label_355928;
        case 0x35592cu: goto label_35592c;
        case 0x355930u: goto label_355930;
        case 0x355934u: goto label_355934;
        case 0x355938u: goto label_355938;
        case 0x35593cu: goto label_35593c;
        case 0x355940u: goto label_355940;
        case 0x355944u: goto label_355944;
        case 0x355948u: goto label_355948;
        case 0x35594cu: goto label_35594c;
        case 0x355950u: goto label_355950;
        case 0x355954u: goto label_355954;
        case 0x355958u: goto label_355958;
        case 0x35595cu: goto label_35595c;
        case 0x355960u: goto label_355960;
        case 0x355964u: goto label_355964;
        case 0x355968u: goto label_355968;
        case 0x35596cu: goto label_35596c;
        case 0x355970u: goto label_355970;
        case 0x355974u: goto label_355974;
        case 0x355978u: goto label_355978;
        case 0x35597cu: goto label_35597c;
        case 0x355980u: goto label_355980;
        case 0x355984u: goto label_355984;
        case 0x355988u: goto label_355988;
        case 0x35598cu: goto label_35598c;
        case 0x355990u: goto label_355990;
        case 0x355994u: goto label_355994;
        case 0x355998u: goto label_355998;
        case 0x35599cu: goto label_35599c;
        case 0x3559a0u: goto label_3559a0;
        case 0x3559a4u: goto label_3559a4;
        case 0x3559a8u: goto label_3559a8;
        case 0x3559acu: goto label_3559ac;
        case 0x3559b0u: goto label_3559b0;
        case 0x3559b4u: goto label_3559b4;
        default: break;
    }

    ctx->pc = 0x355828u;

label_355828:
    // 0x355828: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x355828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35582c:
    // 0x35582c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_355830:
    // 0x355830: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x355830u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355834:
    // 0x355834: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x355834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_355838:
    // 0x355838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x355838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35583c:
    // 0x35583c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x35583cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_355840:
    // 0x355840: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x355840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_355844:
    // 0x355844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355848:
    // 0x355848: 0xc115cd0  jal         func_457340
label_35584c:
    if (ctx->pc == 0x35584Cu) {
        ctx->pc = 0x35584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355848u;
        // 0x35584c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355850u;
        goto label_355850;
    }
    ctx->pc = 0x355848u;
    SET_GPR_U32(ctx, 31, 0x355850u);
    ctx->pc = 0x35584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355848u;
    // 0x35584c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x355848u, 0x355850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355850u;
label_355850:
    // 0x355850: 0x2670000c  addiu       $s0, $s3, 0xC
    ctx->pc = 0x355850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_355854:
    // 0x355854: 0xc1197a4  jal         func_465E90
label_355858:
    if (ctx->pc == 0x355858u) {
        ctx->pc = 0x355858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355854u;
        // 0x355858: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35585Cu;
        goto label_35585c;
    }
    ctx->pc = 0x355854u;
    SET_GPR_U32(ctx, 31, 0x35585Cu);
    ctx->pc = 0x355858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355854u;
    // 0x355858: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x355854u, 0x35585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35585Cu;
label_35585c:
    // 0x35585c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35585cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355860:
    // 0x355860: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355864:
    // 0x355864: 0x24639100  addiu       $v1, $v1, -0x6F00
    ctx->pc = 0x355864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938880));
label_355868:
    // 0x355868: 0x24429130  addiu       $v0, $v0, -0x6ED0
    ctx->pc = 0x355868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938928));
label_35586c:
    // 0x35586c: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x35586cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_355870:
    // 0x355870: 0xc117194  jal         func_45C650
label_355874:
    if (ctx->pc == 0x355874u) {
        ctx->pc = 0x355874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355870u;
        // 0x355874: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355878u;
        goto label_355878;
    }
    ctx->pc = 0x355870u;
    SET_GPR_U32(ctx, 31, 0x355878u);
    ctx->pc = 0x355874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355870u;
    // 0x355874: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x355870u, 0x355878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355878u;
label_355878:
    // 0x355878: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x355878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35587c:
    // 0x35587c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35587cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355880:
    // 0x355880: 0xc117ac4  jal         func_45EB10
label_355884:
    if (ctx->pc == 0x355884u) {
        ctx->pc = 0x355884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355880u;
        // 0x355884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355888u;
        goto label_355888;
    }
    ctx->pc = 0x355880u;
    SET_GPR_U32(ctx, 31, 0x355888u);
    ctx->pc = 0x355884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355880u;
    // 0x355884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x355880u, 0x355888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355888u;
label_355888:
    // 0x355888: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x355888u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
label_35588c:
    // 0x35588c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35588cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_355890:
    // 0x355890: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x355890u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_355894:
    // 0x355894: 0xae600028  sw          $zero, 0x28($s3)
    ctx->pc = 0x355894u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
label_355898:
    // 0x355898: 0xc115d28  jal         func_4574A0
label_35589c:
    if (ctx->pc == 0x35589Cu) {
        ctx->pc = 0x35589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355898u;
        // 0x35589c: 0xae60002c  sw          $zero, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3558A0u;
        goto label_3558a0;
    }
    ctx->pc = 0x355898u;
    SET_GPR_U32(ctx, 31, 0x3558A0u);
    ctx->pc = 0x35589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355898u;
    // 0x35589c: 0xae60002c  sw          $zero, 0x2C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x355898u, 0x3558A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3558A0u;
label_3558a0:
    // 0x3558a0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3558a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3558a4:
    // 0x3558a4: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x3558a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_3558a8:
    // 0x3558a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3558a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3558ac:
    // 0x3558ac: 0x24c65b08  addiu       $a2, $a2, 0x5B08
    ctx->pc = 0x3558acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23304));
label_3558b0:
    // 0x3558b0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3558b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3558b4:
    // 0x3558b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3558b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3558b8:
    // 0x3558b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3558b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3558bc:
    // 0x3558bc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3558bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3558c0:
    // 0x3558c0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3558c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3558c4:
    // 0x3558c4: 0xc0fac56  jal         func_3EB158
label_3558c8:
    if (ctx->pc == 0x3558C8u) {
        ctx->pc = 0x3558C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3558C4u;
        // 0x3558c8: 0x8c440038  lw          $a0, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3558CCu;
        goto label_3558cc;
    }
    ctx->pc = 0x3558C4u;
    SET_GPR_U32(ctx, 31, 0x3558CCu);
    ctx->pc = 0x3558C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3558C4u;
    // 0x3558c8: 0x8c440038  lw          $a0, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB158u, 0x3558C4u, 0x3558CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3558CCu;
label_3558cc:
    // 0x3558cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3558ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3558d0:
    // 0x3558d0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_3558d4:
    if (ctx->pc == 0x3558D4u) {
        ctx->pc = 0x3558D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3558D0u;
        // 0x3558d4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3558D8u;
        goto label_3558d8;
    }
    ctx->pc = 0x3558D0u;
    {
        const bool branch_taken_0x3558d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3558D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3558D0u;
        // 0x3558d4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3558d0) {
            ctx->pc = 0x3558F0u;
            goto label_3558f0;
        }
    }
    ctx->pc = 0x3558D8u;
label_3558d8:
    // 0x3558d8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_3558dc:
    if (ctx->pc == 0x3558DCu) {
        ctx->pc = 0x3558DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3558D8u;
        // 0x3558dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3558E0u;
        goto label_3558e0;
    }
    ctx->pc = 0x3558D8u;
    {
        const bool branch_taken_0x3558d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3558DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3558D8u;
        // 0x3558dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3558d8) {
            ctx->pc = 0x3558E4u;
            goto label_3558e4;
        }
    }
    ctx->pc = 0x3558E0u;
label_3558e0:
    // 0x3558e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3558e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3558e4:
    // 0x3558e4: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x3558e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
label_3558e8:
    // 0x3558e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3558e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3558ec:
    // 0x3558ec: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x3558ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
label_3558f0:
    // 0x3558f0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3558f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3558f4:
    // 0x3558f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3558f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3558f8:
    // 0x3558f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3558f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3558fc:
    // 0x3558fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3558fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355900:
    // 0x355900: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x355900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355904:
    // 0x355904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355908:
    // 0x355908: 0x3e00008  jr          $ra
label_35590c:
    if (ctx->pc == 0x35590Cu) {
        ctx->pc = 0x35590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355908u;
        // 0x35590c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355910u;
        goto label_355910;
    }
    ctx->pc = 0x355908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355908u;
        // 0x35590c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355910u;
label_355910:
    // 0x355910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_355914:
    // 0x355914: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355918:
    // 0x355918: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35591c:
    // 0x35591c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35591cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355920:
    // 0x355920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_355924:
    // 0x355924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x355924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355928:
    // 0x355928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35592c:
    // 0x35592c: 0x24429100  addiu       $v0, $v0, -0x6F00
    ctx->pc = 0x35592cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938880));
label_355930:
    // 0x355930: 0x24639130  addiu       $v1, $v1, -0x6ED0
    ctx->pc = 0x355930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938928));
label_355934:
    // 0x355934: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x355934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355938:
    // 0x355938: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x355938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_35593c:
    // 0x35593c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x35593cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_355940:
    // 0x355940: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_355944:
    if (ctx->pc == 0x355944u) {
        ctx->pc = 0x355944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355940u;
        // 0x355944: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355948u;
        goto label_355948;
    }
    ctx->pc = 0x355940u;
    {
        const bool branch_taken_0x355940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x355944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355940u;
        // 0x355944: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355940) {
            ctx->pc = 0x355968u;
            goto label_355968;
        }
    }
    ctx->pc = 0x355948u;
label_355948:
    // 0x355948: 0xc117170  jal         func_45C5C0
label_35594c:
    if (ctx->pc == 0x35594Cu) {
        ctx->pc = 0x355950u;
        goto label_355950;
    }
    ctx->pc = 0x355948u;
    SET_GPR_U32(ctx, 31, 0x355950u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x355948u, 0x355950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355950u;
label_355950:
    // 0x355950: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x355950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_355954:
    // 0x355954: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x355954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_355958:
    // 0x355958: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x355958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35595c:
    // 0x35595c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35595cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_355960:
    // 0x355960: 0xc0f809  jalr        $a2
label_355964:
    if (ctx->pc == 0x355964u) {
        ctx->pc = 0x355964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355960u;
        // 0x355964: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355968u;
        goto label_355968;
    }
    ctx->pc = 0x355960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x355968u);
        ctx->pc = 0x355964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355960u;
        // 0x355964: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355960u, 0x355968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355968u;
label_355968:
    // 0x355968: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x355968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_35596c:
    // 0x35596c: 0xc117b14  jal         func_45EC50
label_355970:
    if (ctx->pc == 0x355970u) {
        ctx->pc = 0x355970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35596Cu;
        // 0x355970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355974u;
        goto label_355974;
    }
    ctx->pc = 0x35596Cu;
    SET_GPR_U32(ctx, 31, 0x355974u);
    ctx->pc = 0x355970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35596Cu;
    // 0x355970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35596Cu, 0x355974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355974u;
label_355974:
    // 0x355974: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x355974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_355978:
    // 0x355978: 0xc1197b6  jal         func_465ED8
label_35597c:
    if (ctx->pc == 0x35597Cu) {
        ctx->pc = 0x35597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355978u;
        // 0x35597c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355980u;
        goto label_355980;
    }
    ctx->pc = 0x355978u;
    SET_GPR_U32(ctx, 31, 0x355980u);
    ctx->pc = 0x35597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355978u;
    // 0x35597c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x355978u, 0x355980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355980u;
label_355980:
    // 0x355980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x355980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355984:
    // 0x355984: 0xc115cda  jal         func_457368
label_355988:
    if (ctx->pc == 0x355988u) {
        ctx->pc = 0x355988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355984u;
        // 0x355988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35598Cu;
        goto label_35598c;
    }
    ctx->pc = 0x355984u;
    SET_GPR_U32(ctx, 31, 0x35598Cu);
    ctx->pc = 0x355988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355984u;
    // 0x355988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x355984u, 0x35598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35598Cu;
label_35598c:
    // 0x35598c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35598cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_355990:
    // 0x355990: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_355994:
    if (ctx->pc == 0x355994u) {
        ctx->pc = 0x355994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355990u;
        // 0x355994: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355998u;
        goto label_355998;
    }
    ctx->pc = 0x355990u;
    {
        const bool branch_taken_0x355990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x355990) {
            ctx->pc = 0x355994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355990u;
            // 0x355994: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3559A4u;
            goto label_3559a4;
        }
    }
    ctx->pc = 0x355998u;
label_355998:
    // 0x355998: 0xc115cfa  jal         func_4573E8
label_35599c:
    if (ctx->pc == 0x35599Cu) {
        ctx->pc = 0x35599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355998u;
        // 0x35599c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3559A0u;
        goto label_3559a0;
    }
    ctx->pc = 0x355998u;
    SET_GPR_U32(ctx, 31, 0x3559A0u);
    ctx->pc = 0x35599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355998u;
    // 0x35599c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355998u, 0x3559A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3559A0u;
label_3559a0:
    // 0x3559a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3559a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3559a4:
    // 0x3559a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3559a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3559a8:
    // 0x3559a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3559a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3559ac:
    // 0x3559ac: 0x3e00008  jr          $ra
label_3559b0:
    if (ctx->pc == 0x3559B0u) {
        ctx->pc = 0x3559B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559ACu;
        // 0x3559b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3559B4u;
        goto label_3559b4;
    }
    ctx->pc = 0x3559ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3559B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559ACu;
        // 0x3559b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3559ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3559B4u;
label_3559b4:
    // 0x3559b4: 0x0  nop
    ctx->pc = 0x3559b4u;
    // NOP
}
