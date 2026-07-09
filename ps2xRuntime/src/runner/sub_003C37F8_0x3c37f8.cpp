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

// Function: sub_003C37F8
// Address: 0x3c37f8 - 0x3c3980
void sub_003C37F8_0x3c37f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C37F8_0x3c37f8");
#endif

    switch (ctx->pc) {
        case 0x3c37f8u: goto label_3c37f8;
        case 0x3c37fcu: goto label_3c37fc;
        case 0x3c3800u: goto label_3c3800;
        case 0x3c3804u: goto label_3c3804;
        case 0x3c3808u: goto label_3c3808;
        case 0x3c380cu: goto label_3c380c;
        case 0x3c3810u: goto label_3c3810;
        case 0x3c3814u: goto label_3c3814;
        case 0x3c3818u: goto label_3c3818;
        case 0x3c381cu: goto label_3c381c;
        case 0x3c3820u: goto label_3c3820;
        case 0x3c3824u: goto label_3c3824;
        case 0x3c3828u: goto label_3c3828;
        case 0x3c382cu: goto label_3c382c;
        case 0x3c3830u: goto label_3c3830;
        case 0x3c3834u: goto label_3c3834;
        case 0x3c3838u: goto label_3c3838;
        case 0x3c383cu: goto label_3c383c;
        case 0x3c3840u: goto label_3c3840;
        case 0x3c3844u: goto label_3c3844;
        case 0x3c3848u: goto label_3c3848;
        case 0x3c384cu: goto label_3c384c;
        case 0x3c3850u: goto label_3c3850;
        case 0x3c3854u: goto label_3c3854;
        case 0x3c3858u: goto label_3c3858;
        case 0x3c385cu: goto label_3c385c;
        case 0x3c3860u: goto label_3c3860;
        case 0x3c3864u: goto label_3c3864;
        case 0x3c3868u: goto label_3c3868;
        case 0x3c386cu: goto label_3c386c;
        case 0x3c3870u: goto label_3c3870;
        case 0x3c3874u: goto label_3c3874;
        case 0x3c3878u: goto label_3c3878;
        case 0x3c387cu: goto label_3c387c;
        case 0x3c3880u: goto label_3c3880;
        case 0x3c3884u: goto label_3c3884;
        case 0x3c3888u: goto label_3c3888;
        case 0x3c388cu: goto label_3c388c;
        case 0x3c3890u: goto label_3c3890;
        case 0x3c3894u: goto label_3c3894;
        case 0x3c3898u: goto label_3c3898;
        case 0x3c389cu: goto label_3c389c;
        case 0x3c38a0u: goto label_3c38a0;
        case 0x3c38a4u: goto label_3c38a4;
        case 0x3c38a8u: goto label_3c38a8;
        case 0x3c38acu: goto label_3c38ac;
        case 0x3c38b0u: goto label_3c38b0;
        case 0x3c38b4u: goto label_3c38b4;
        case 0x3c38b8u: goto label_3c38b8;
        case 0x3c38bcu: goto label_3c38bc;
        case 0x3c38c0u: goto label_3c38c0;
        case 0x3c38c4u: goto label_3c38c4;
        case 0x3c38c8u: goto label_3c38c8;
        case 0x3c38ccu: goto label_3c38cc;
        case 0x3c38d0u: goto label_3c38d0;
        case 0x3c38d4u: goto label_3c38d4;
        case 0x3c38d8u: goto label_3c38d8;
        case 0x3c38dcu: goto label_3c38dc;
        case 0x3c38e0u: goto label_3c38e0;
        case 0x3c38e4u: goto label_3c38e4;
        case 0x3c38e8u: goto label_3c38e8;
        case 0x3c38ecu: goto label_3c38ec;
        case 0x3c38f0u: goto label_3c38f0;
        case 0x3c38f4u: goto label_3c38f4;
        case 0x3c38f8u: goto label_3c38f8;
        case 0x3c38fcu: goto label_3c38fc;
        case 0x3c3900u: goto label_3c3900;
        case 0x3c3904u: goto label_3c3904;
        case 0x3c3908u: goto label_3c3908;
        case 0x3c390cu: goto label_3c390c;
        case 0x3c3910u: goto label_3c3910;
        case 0x3c3914u: goto label_3c3914;
        case 0x3c3918u: goto label_3c3918;
        case 0x3c391cu: goto label_3c391c;
        case 0x3c3920u: goto label_3c3920;
        case 0x3c3924u: goto label_3c3924;
        case 0x3c3928u: goto label_3c3928;
        case 0x3c392cu: goto label_3c392c;
        case 0x3c3930u: goto label_3c3930;
        case 0x3c3934u: goto label_3c3934;
        case 0x3c3938u: goto label_3c3938;
        case 0x3c393cu: goto label_3c393c;
        case 0x3c3940u: goto label_3c3940;
        case 0x3c3944u: goto label_3c3944;
        case 0x3c3948u: goto label_3c3948;
        case 0x3c394cu: goto label_3c394c;
        case 0x3c3950u: goto label_3c3950;
        case 0x3c3954u: goto label_3c3954;
        case 0x3c3958u: goto label_3c3958;
        case 0x3c395cu: goto label_3c395c;
        case 0x3c3960u: goto label_3c3960;
        case 0x3c3964u: goto label_3c3964;
        case 0x3c3968u: goto label_3c3968;
        case 0x3c396cu: goto label_3c396c;
        case 0x3c3970u: goto label_3c3970;
        case 0x3c3974u: goto label_3c3974;
        case 0x3c3978u: goto label_3c3978;
        case 0x3c397cu: goto label_3c397c;
        default: break;
    }

    ctx->pc = 0x3c37f8u;

label_3c37f8:
    // 0x3c37f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c37f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c37fc:
    // 0x3c37fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c37fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3800:
    // 0x3c3800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3804:
    // 0x3c3804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c3804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3808:
    // 0x3c3808: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3c3808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c380c:
    // 0x3c380c: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
label_3c3810:
    if (ctx->pc == 0x3C3810u) {
        ctx->pc = 0x3C3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C380Cu;
        // 0x3c3810: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3814u;
        goto label_3c3814;
    }
    ctx->pc = 0x3C380Cu;
    {
        const bool branch_taken_0x3c380c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c380c) {
            ctx->pc = 0x3C3810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C380Cu;
            // 0x3c3810: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C38A0u;
            goto label_3c38a0;
        }
    }
    ctx->pc = 0x3C3814u;
label_3c3814:
    // 0x3c3814: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x3c3814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c3818:
    // 0x3c3818: 0x50c0000a  beql        $a2, $zero, . + 4 + (0xA << 2)
label_3c381c:
    if (ctx->pc == 0x3C381Cu) {
        ctx->pc = 0x3C381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3818u;
        // 0x3c381c: 0x8e070038  lw          $a3, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3820u;
        goto label_3c3820;
    }
    ctx->pc = 0x3C3818u;
    {
        const bool branch_taken_0x3c3818 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c3818) {
            ctx->pc = 0x3C381Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C3818u;
            // 0x3c381c: 0x8e070038  lw          $a3, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C3844u;
            goto label_3c3844;
        }
    }
    ctx->pc = 0x3C3820u;
label_3c3820:
    // 0x3c3820: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3c3820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3c3824:
    // 0x3c3824: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c3824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3828:
    // 0x3c3828: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c3828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c382c:
    // 0x3c382c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c382cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c3830:
    // 0x3c3830: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c3830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c3834:
    // 0x3c3834: 0x60f809  jalr        $v1
label_3c3838:
    if (ctx->pc == 0x3C3838u) {
        ctx->pc = 0x3C3838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3834u;
        // 0x3c3838: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C383Cu;
        goto label_3c383c;
    }
    ctx->pc = 0x3C3834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C383Cu);
        ctx->pc = 0x3C3838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3834u;
        // 0x3c3838: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3834u, 0x3C383Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C383Cu;
label_3c383c:
    // 0x3c383c: 0x10000018  b           . + 4 + (0x18 << 2)
label_3c3840:
    if (ctx->pc == 0x3C3840u) {
        ctx->pc = 0x3C3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C383Cu;
        // 0x3c3840: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3844u;
        goto label_3c3844;
    }
    ctx->pc = 0x3C383Cu;
    {
        const bool branch_taken_0x3c383c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C383Cu;
        // 0x3c3840: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c383c) {
            ctx->pc = 0x3C38A0u;
            goto label_3c38a0;
        }
    }
    ctx->pc = 0x3C3844u;
label_3c3844:
    // 0x3c3844: 0x50e0000b  beql        $a3, $zero, . + 4 + (0xB << 2)
label_3c3848:
    if (ctx->pc == 0x3C3848u) {
        ctx->pc = 0x3C3848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3844u;
        // 0x3c3848: 0x8e07003c  lw          $a3, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C384Cu;
        goto label_3c384c;
    }
    ctx->pc = 0x3C3844u;
    {
        const bool branch_taken_0x3c3844 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c3844) {
            ctx->pc = 0x3C3848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C3844u;
            // 0x3c3848: 0x8e07003c  lw          $a3, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C3874u;
            goto label_3c3874;
        }
    }
    ctx->pc = 0x3C384Cu;
label_3c384c:
    // 0x3c384c: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3c384cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_3c3850:
    // 0x3c3850: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c3850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3854:
    // 0x3c3854: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c3854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c3858:
    // 0x3c3858: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x3c3858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c385c:
    // 0x3c385c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c385cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c3860:
    // 0x3c3860: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c3860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c3864:
    // 0x3c3864: 0x60f809  jalr        $v1
label_3c3868:
    if (ctx->pc == 0x3C3868u) {
        ctx->pc = 0x3C3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3864u;
        // 0x3c3868: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C386Cu;
        goto label_3c386c;
    }
    ctx->pc = 0x3C3864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C386Cu);
        ctx->pc = 0x3C3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3864u;
        // 0x3c3868: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3864u, 0x3C386Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C386Cu;
label_3c386c:
    // 0x3c386c: 0x1000000c  b           . + 4 + (0xC << 2)
label_3c3870:
    if (ctx->pc == 0x3C3870u) {
        ctx->pc = 0x3C3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C386Cu;
        // 0x3c3870: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3874u;
        goto label_3c3874;
    }
    ctx->pc = 0x3C386Cu;
    {
        const bool branch_taken_0x3c386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C386Cu;
        // 0x3c3870: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c386c) {
            ctx->pc = 0x3C38A0u;
            goto label_3c38a0;
        }
    }
    ctx->pc = 0x3C3874u;
label_3c3874:
    // 0x3c3874: 0x50e0000a  beql        $a3, $zero, . + 4 + (0xA << 2)
label_3c3878:
    if (ctx->pc == 0x3C3878u) {
        ctx->pc = 0x3C3878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3874u;
        // 0x3c3878: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C387Cu;
        goto label_3c387c;
    }
    ctx->pc = 0x3C3874u;
    {
        const bool branch_taken_0x3c3874 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c3874) {
            ctx->pc = 0x3C3878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C3874u;
            // 0x3c3878: 0x8e050088  lw          $a1, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C38A0u;
            goto label_3c38a0;
        }
    }
    ctx->pc = 0x3C387Cu;
label_3c387c:
    // 0x3c387c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3c387cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3c3880:
    // 0x3c3880: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c3880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3884:
    // 0x3c3884: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c3884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c3888:
    // 0x3c3888: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x3c3888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c388c:
    // 0x3c388c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c388cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c3890:
    // 0x3c3890: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c3890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c3894:
    // 0x3c3894: 0x60f809  jalr        $v1
label_3c3898:
    if (ctx->pc == 0x3C3898u) {
        ctx->pc = 0x3C3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3894u;
        // 0x3c3898: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C389Cu;
        goto label_3c389c;
    }
    ctx->pc = 0x3C3894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C389Cu);
        ctx->pc = 0x3C3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3894u;
        // 0x3c3898: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3894u, 0x3C389Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C389Cu;
label_3c389c:
    // 0x3c389c: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x3c389cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_3c38a0:
    // 0x3c38a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c38a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c38a4:
    // 0x3c38a4: 0x84440138  lh          $a0, 0x138($v0)
    ctx->pc = 0x3c38a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
label_3c38a8:
    // 0x3c38a8: 0x8c43013c  lw          $v1, 0x13C($v0)
    ctx->pc = 0x3c38a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_3c38ac:
    // 0x3c38ac: 0x60f809  jalr        $v1
label_3c38b0:
    if (ctx->pc == 0x3C38B0u) {
        ctx->pc = 0x3C38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38ACu;
        // 0x3c38b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C38B4u;
        goto label_3c38b4;
    }
    ctx->pc = 0x3C38ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C38B4u);
        ctx->pc = 0x3C38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38ACu;
        // 0x3c38b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C38ACu, 0x3C38B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C38B4u;
label_3c38b4:
    // 0x3c38b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c38b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c38b8:
    // 0x3c38b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c38b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c38bc:
    // 0x3c38bc: 0x3e00008  jr          $ra
label_3c38c0:
    if (ctx->pc == 0x3C38C0u) {
        ctx->pc = 0x3C38C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38BCu;
        // 0x3c38c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C38C4u;
        goto label_3c38c4;
    }
    ctx->pc = 0x3C38BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C38C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38BCu;
        // 0x3c38c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C38BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C38C4u;
label_3c38c4:
    // 0x3c38c4: 0x0  nop
    ctx->pc = 0x3c38c4u;
    // NOP
label_3c38c8:
    // 0x3c38c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c38c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c38cc:
    // 0x3c38cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c38ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c38d0:
    // 0x3c38d0: 0xc0f0dfe  jal         func_3C37F8
label_3c38d4:
    if (ctx->pc == 0x3C38D4u) {
        ctx->pc = 0x3C38D8u;
        goto label_3c38d8;
    }
    ctx->pc = 0x3C38D0u;
    SET_GPR_U32(ctx, 31, 0x3C38D8u);
    ctx->pc = 0x3C37F8u;
    goto label_3c37f8;
    ctx->pc = 0x3C38D8u;
label_3c38d8:
    // 0x3c38d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c38d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c38dc:
    // 0x3c38dc: 0x3e00008  jr          $ra
label_3c38e0:
    if (ctx->pc == 0x3C38E0u) {
        ctx->pc = 0x3C38E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38DCu;
        // 0x3c38e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C38E4u;
        goto label_3c38e4;
    }
    ctx->pc = 0x3C38DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C38E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38DCu;
        // 0x3c38e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C38DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C38E4u;
label_3c38e4:
    // 0x3c38e4: 0x0  nop
    ctx->pc = 0x3c38e4u;
    // NOP
label_3c38e8:
    // 0x3c38e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c38e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c38ec:
    // 0x3c38ec: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3c38f0:
    if (ctx->pc == 0x3C38F0u) {
        ctx->pc = 0x3C38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38ECu;
        // 0x3c38f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C38F4u;
        goto label_3c38f4;
    }
    ctx->pc = 0x3C38ECu;
    {
        const bool branch_taken_0x3c38ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38ECu;
        // 0x3c38f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c38ec) {
            ctx->pc = 0x3C390Cu;
            goto label_3c390c;
        }
    }
    ctx->pc = 0x3C38F4u;
label_3c38f4:
    // 0x3c38f4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x3c38f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_3c38f8:
    // 0x3c38f8: 0x24850024  addiu       $a1, $a0, 0x24
    ctx->pc = 0x3c38f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_3c38fc:
    // 0x3c38fc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3c38fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3c3900:
    // 0x3c3900: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3c3900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3c3904:
    // 0x3c3904: 0x60f809  jalr        $v1
label_3c3908:
    if (ctx->pc == 0x3C3908u) {
        ctx->pc = 0x3C3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3904u;
        // 0x3c3908: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C390Cu;
        goto label_3c390c;
    }
    ctx->pc = 0x3C3904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C390Cu);
        ctx->pc = 0x3C3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3904u;
        // 0x3c3908: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3904u, 0x3C390Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C390Cu;
label_3c390c:
    // 0x3c390c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c390cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3910:
    // 0x3c3910: 0x3e00008  jr          $ra
label_3c3914:
    if (ctx->pc == 0x3C3914u) {
        ctx->pc = 0x3C3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3910u;
        // 0x3c3914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3918u;
        goto label_3c3918;
    }
    ctx->pc = 0x3C3910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3910u;
        // 0x3c3914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3918u;
label_3c3918:
    // 0x3c3918: 0x3e00008  jr          $ra
label_3c391c:
    if (ctx->pc == 0x3C391Cu) {
        ctx->pc = 0x3C3920u;
        goto label_3c3920;
    }
    ctx->pc = 0x3C3918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3920u;
label_3c3920:
    // 0x3c3920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c3920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c3924:
    // 0x3c3924: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c3924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c3928:
    // 0x3c3928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c392c:
    // 0x3c392c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c392cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3930:
    // 0x3c3930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c3930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c3934:
    // 0x3c3934: 0xc0f484c  jal         func_3D2130
label_3c3938:
    if (ctx->pc == 0x3C3938u) {
        ctx->pc = 0x3C3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3934u;
        // 0x3c3938: 0x8e110030  lw          $s1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C393Cu;
        goto label_3c393c;
    }
    ctx->pc = 0x3C3934u;
    SET_GPR_U32(ctx, 31, 0x3C393Cu);
    ctx->pc = 0x3C3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3934u;
    // 0x3c3938: 0x8e110030  lw          $s1, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x3C3934u, 0x3C393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C393Cu;
label_3c393c:
    // 0x3c393c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x3c393cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_3c3940:
    // 0x3c3940: 0x8e05008c  lw          $a1, 0x8C($s0)
    ctx->pc = 0x3c3940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_3c3944:
    // 0x3c3944: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3948:
    // 0x3c3948: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c394c:
    // 0x3c394c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c394cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3950:
    // 0x3c3950: 0x40f809  jalr        $v0
label_3c3954:
    if (ctx->pc == 0x3C3954u) {
        ctx->pc = 0x3C3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3950u;
        // 0x3c3954: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3958u;
        goto label_3c3958;
    }
    ctx->pc = 0x3C3950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3958u);
        ctx->pc = 0x3C3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3950u;
        // 0x3c3954: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3950u, 0x3C3958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3958u;
label_3c3958:
    // 0x3c3958: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3c3958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c395c:
    // 0x3c395c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c395cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3960:
    // 0x3c3960: 0xc0ccdaa  jal         func_3336A8
label_3c3964:
    if (ctx->pc == 0x3C3964u) {
        ctx->pc = 0x3C3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3960u;
        // 0x3c3964: 0xb12823  subu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3968u;
        goto label_3c3968;
    }
    ctx->pc = 0x3C3960u;
    SET_GPR_U32(ctx, 31, 0x3C3968u);
    ctx->pc = 0x3C3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3960u;
    // 0x3c3964: 0xb12823  subu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3336A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3336A8u, 0x3C3960u, 0x3C3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3968u;
label_3c3968:
    // 0x3c3968: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c3968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c396c:
    // 0x3c396c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c396cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c3970:
    // 0x3c3970: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c3970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3974:
    // 0x3c3974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3978:
    // 0x3c3978: 0x3e00008  jr          $ra
label_3c397c:
    if (ctx->pc == 0x3C397Cu) {
        ctx->pc = 0x3C397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3978u;
        // 0x3c397c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3980u;
        goto label_fallthrough_0x3c3978;
    }
    ctx->pc = 0x3C3978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3978u;
        // 0x3c397c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3978:
    ctx->pc = 0x3C3980u;
}
