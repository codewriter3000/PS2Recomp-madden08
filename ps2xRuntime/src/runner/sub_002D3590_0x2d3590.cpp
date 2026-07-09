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

// Function: sub_002D3590
// Address: 0x2d3590 - 0x2d38d0
void sub_002D3590_0x2d3590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3590_0x2d3590");
#endif

    switch (ctx->pc) {
        case 0x2d3590u: goto label_2d3590;
        case 0x2d3594u: goto label_2d3594;
        case 0x2d3598u: goto label_2d3598;
        case 0x2d359cu: goto label_2d359c;
        case 0x2d35a0u: goto label_2d35a0;
        case 0x2d35a4u: goto label_2d35a4;
        case 0x2d35a8u: goto label_2d35a8;
        case 0x2d35acu: goto label_2d35ac;
        case 0x2d35b0u: goto label_2d35b0;
        case 0x2d35b4u: goto label_2d35b4;
        case 0x2d35b8u: goto label_2d35b8;
        case 0x2d35bcu: goto label_2d35bc;
        case 0x2d35c0u: goto label_2d35c0;
        case 0x2d35c4u: goto label_2d35c4;
        case 0x2d35c8u: goto label_2d35c8;
        case 0x2d35ccu: goto label_2d35cc;
        case 0x2d35d0u: goto label_2d35d0;
        case 0x2d35d4u: goto label_2d35d4;
        case 0x2d35d8u: goto label_2d35d8;
        case 0x2d35dcu: goto label_2d35dc;
        case 0x2d35e0u: goto label_2d35e0;
        case 0x2d35e4u: goto label_2d35e4;
        case 0x2d35e8u: goto label_2d35e8;
        case 0x2d35ecu: goto label_2d35ec;
        case 0x2d35f0u: goto label_2d35f0;
        case 0x2d35f4u: goto label_2d35f4;
        case 0x2d35f8u: goto label_2d35f8;
        case 0x2d35fcu: goto label_2d35fc;
        case 0x2d3600u: goto label_2d3600;
        case 0x2d3604u: goto label_2d3604;
        case 0x2d3608u: goto label_2d3608;
        case 0x2d360cu: goto label_2d360c;
        case 0x2d3610u: goto label_2d3610;
        case 0x2d3614u: goto label_2d3614;
        case 0x2d3618u: goto label_2d3618;
        case 0x2d361cu: goto label_2d361c;
        case 0x2d3620u: goto label_2d3620;
        case 0x2d3624u: goto label_2d3624;
        case 0x2d3628u: goto label_2d3628;
        case 0x2d362cu: goto label_2d362c;
        case 0x2d3630u: goto label_2d3630;
        case 0x2d3634u: goto label_2d3634;
        case 0x2d3638u: goto label_2d3638;
        case 0x2d363cu: goto label_2d363c;
        case 0x2d3640u: goto label_2d3640;
        case 0x2d3644u: goto label_2d3644;
        case 0x2d3648u: goto label_2d3648;
        case 0x2d364cu: goto label_2d364c;
        case 0x2d3650u: goto label_2d3650;
        case 0x2d3654u: goto label_2d3654;
        case 0x2d3658u: goto label_2d3658;
        case 0x2d365cu: goto label_2d365c;
        case 0x2d3660u: goto label_2d3660;
        case 0x2d3664u: goto label_2d3664;
        case 0x2d3668u: goto label_2d3668;
        case 0x2d366cu: goto label_2d366c;
        case 0x2d3670u: goto label_2d3670;
        case 0x2d3674u: goto label_2d3674;
        case 0x2d3678u: goto label_2d3678;
        case 0x2d367cu: goto label_2d367c;
        case 0x2d3680u: goto label_2d3680;
        case 0x2d3684u: goto label_2d3684;
        case 0x2d3688u: goto label_2d3688;
        case 0x2d368cu: goto label_2d368c;
        case 0x2d3690u: goto label_2d3690;
        case 0x2d3694u: goto label_2d3694;
        case 0x2d3698u: goto label_2d3698;
        case 0x2d369cu: goto label_2d369c;
        case 0x2d36a0u: goto label_2d36a0;
        case 0x2d36a4u: goto label_2d36a4;
        case 0x2d36a8u: goto label_2d36a8;
        case 0x2d36acu: goto label_2d36ac;
        case 0x2d36b0u: goto label_2d36b0;
        case 0x2d36b4u: goto label_2d36b4;
        case 0x2d36b8u: goto label_2d36b8;
        case 0x2d36bcu: goto label_2d36bc;
        case 0x2d36c0u: goto label_2d36c0;
        case 0x2d36c4u: goto label_2d36c4;
        case 0x2d36c8u: goto label_2d36c8;
        case 0x2d36ccu: goto label_2d36cc;
        case 0x2d36d0u: goto label_2d36d0;
        case 0x2d36d4u: goto label_2d36d4;
        case 0x2d36d8u: goto label_2d36d8;
        case 0x2d36dcu: goto label_2d36dc;
        case 0x2d36e0u: goto label_2d36e0;
        case 0x2d36e4u: goto label_2d36e4;
        case 0x2d36e8u: goto label_2d36e8;
        case 0x2d36ecu: goto label_2d36ec;
        case 0x2d36f0u: goto label_2d36f0;
        case 0x2d36f4u: goto label_2d36f4;
        case 0x2d36f8u: goto label_2d36f8;
        case 0x2d36fcu: goto label_2d36fc;
        case 0x2d3700u: goto label_2d3700;
        case 0x2d3704u: goto label_2d3704;
        case 0x2d3708u: goto label_2d3708;
        case 0x2d370cu: goto label_2d370c;
        case 0x2d3710u: goto label_2d3710;
        case 0x2d3714u: goto label_2d3714;
        case 0x2d3718u: goto label_2d3718;
        case 0x2d371cu: goto label_2d371c;
        case 0x2d3720u: goto label_2d3720;
        case 0x2d3724u: goto label_2d3724;
        case 0x2d3728u: goto label_2d3728;
        case 0x2d372cu: goto label_2d372c;
        case 0x2d3730u: goto label_2d3730;
        case 0x2d3734u: goto label_2d3734;
        case 0x2d3738u: goto label_2d3738;
        case 0x2d373cu: goto label_2d373c;
        case 0x2d3740u: goto label_2d3740;
        case 0x2d3744u: goto label_2d3744;
        case 0x2d3748u: goto label_2d3748;
        case 0x2d374cu: goto label_2d374c;
        case 0x2d3750u: goto label_2d3750;
        case 0x2d3754u: goto label_2d3754;
        case 0x2d3758u: goto label_2d3758;
        case 0x2d375cu: goto label_2d375c;
        case 0x2d3760u: goto label_2d3760;
        case 0x2d3764u: goto label_2d3764;
        case 0x2d3768u: goto label_2d3768;
        case 0x2d376cu: goto label_2d376c;
        case 0x2d3770u: goto label_2d3770;
        case 0x2d3774u: goto label_2d3774;
        case 0x2d3778u: goto label_2d3778;
        case 0x2d377cu: goto label_2d377c;
        case 0x2d3780u: goto label_2d3780;
        case 0x2d3784u: goto label_2d3784;
        case 0x2d3788u: goto label_2d3788;
        case 0x2d378cu: goto label_2d378c;
        case 0x2d3790u: goto label_2d3790;
        case 0x2d3794u: goto label_2d3794;
        case 0x2d3798u: goto label_2d3798;
        case 0x2d379cu: goto label_2d379c;
        case 0x2d37a0u: goto label_2d37a0;
        case 0x2d37a4u: goto label_2d37a4;
        case 0x2d37a8u: goto label_2d37a8;
        case 0x2d37acu: goto label_2d37ac;
        case 0x2d37b0u: goto label_2d37b0;
        case 0x2d37b4u: goto label_2d37b4;
        case 0x2d37b8u: goto label_2d37b8;
        case 0x2d37bcu: goto label_2d37bc;
        case 0x2d37c0u: goto label_2d37c0;
        case 0x2d37c4u: goto label_2d37c4;
        case 0x2d37c8u: goto label_2d37c8;
        case 0x2d37ccu: goto label_2d37cc;
        case 0x2d37d0u: goto label_2d37d0;
        case 0x2d37d4u: goto label_2d37d4;
        case 0x2d37d8u: goto label_2d37d8;
        case 0x2d37dcu: goto label_2d37dc;
        case 0x2d37e0u: goto label_2d37e0;
        case 0x2d37e4u: goto label_2d37e4;
        case 0x2d37e8u: goto label_2d37e8;
        case 0x2d37ecu: goto label_2d37ec;
        case 0x2d37f0u: goto label_2d37f0;
        case 0x2d37f4u: goto label_2d37f4;
        case 0x2d37f8u: goto label_2d37f8;
        case 0x2d37fcu: goto label_2d37fc;
        case 0x2d3800u: goto label_2d3800;
        case 0x2d3804u: goto label_2d3804;
        case 0x2d3808u: goto label_2d3808;
        case 0x2d380cu: goto label_2d380c;
        case 0x2d3810u: goto label_2d3810;
        case 0x2d3814u: goto label_2d3814;
        case 0x2d3818u: goto label_2d3818;
        case 0x2d381cu: goto label_2d381c;
        case 0x2d3820u: goto label_2d3820;
        case 0x2d3824u: goto label_2d3824;
        case 0x2d3828u: goto label_2d3828;
        case 0x2d382cu: goto label_2d382c;
        case 0x2d3830u: goto label_2d3830;
        case 0x2d3834u: goto label_2d3834;
        case 0x2d3838u: goto label_2d3838;
        case 0x2d383cu: goto label_2d383c;
        case 0x2d3840u: goto label_2d3840;
        case 0x2d3844u: goto label_2d3844;
        case 0x2d3848u: goto label_2d3848;
        case 0x2d384cu: goto label_2d384c;
        case 0x2d3850u: goto label_2d3850;
        case 0x2d3854u: goto label_2d3854;
        case 0x2d3858u: goto label_2d3858;
        case 0x2d385cu: goto label_2d385c;
        case 0x2d3860u: goto label_2d3860;
        case 0x2d3864u: goto label_2d3864;
        case 0x2d3868u: goto label_2d3868;
        case 0x2d386cu: goto label_2d386c;
        case 0x2d3870u: goto label_2d3870;
        case 0x2d3874u: goto label_2d3874;
        case 0x2d3878u: goto label_2d3878;
        case 0x2d387cu: goto label_2d387c;
        case 0x2d3880u: goto label_2d3880;
        case 0x2d3884u: goto label_2d3884;
        case 0x2d3888u: goto label_2d3888;
        case 0x2d388cu: goto label_2d388c;
        case 0x2d3890u: goto label_2d3890;
        case 0x2d3894u: goto label_2d3894;
        case 0x2d3898u: goto label_2d3898;
        case 0x2d389cu: goto label_2d389c;
        case 0x2d38a0u: goto label_2d38a0;
        case 0x2d38a4u: goto label_2d38a4;
        case 0x2d38a8u: goto label_2d38a8;
        case 0x2d38acu: goto label_2d38ac;
        case 0x2d38b0u: goto label_2d38b0;
        case 0x2d38b4u: goto label_2d38b4;
        case 0x2d38b8u: goto label_2d38b8;
        case 0x2d38bcu: goto label_2d38bc;
        case 0x2d38c0u: goto label_2d38c0;
        case 0x2d38c4u: goto label_2d38c4;
        case 0x2d38c8u: goto label_2d38c8;
        case 0x2d38ccu: goto label_2d38cc;
        default: break;
    }

    ctx->pc = 0x2d3590u;

label_2d3590:
    // 0x2d3590: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2d3590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2d3594:
    // 0x2d3594: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
label_2d3598:
    if (ctx->pc == 0x2D3598u) {
        ctx->pc = 0x2D3598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3594u;
        // 0x2d3598: 0x2c820014  sltiu       $v0, $a0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D359Cu;
        goto label_2d359c;
    }
    ctx->pc = 0x2D3594u;
    {
        const bool branch_taken_0x2d3594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D3598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3594u;
        // 0x2d3598: 0x2c820014  sltiu       $v0, $a0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3594) {
            ctx->pc = 0x2D3630u;
            goto label_2d3630;
        }
    }
    ctx->pc = 0x2D359Cu;
label_2d359c:
    // 0x2d359c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2d35a0:
    if (ctx->pc == 0x2D35A0u) {
        ctx->pc = 0x2D35A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D359Cu;
        // 0x2d35a0: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35A4u;
        goto label_2d35a4;
    }
    ctx->pc = 0x2D359Cu;
    {
        const bool branch_taken_0x2d359c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D35A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D359Cu;
        // 0x2d35a0: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d359c) {
            ctx->pc = 0x2D35C4u;
            goto label_2d35c4;
        }
    }
    ctx->pc = 0x2D35A4u;
label_2d35a4:
    // 0x2d35a4: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
label_2d35a8:
    if (ctx->pc == 0x2D35A8u) {
        ctx->pc = 0x2D35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35A4u;
        // 0x2d35a8: 0x2c820012  sltiu       $v0, $a0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35ACu;
        goto label_2d35ac;
    }
    ctx->pc = 0x2D35A4u;
    {
        const bool branch_taken_0x2d35a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35A4u;
        // 0x2d35a8: 0x2c820012  sltiu       $v0, $a0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35a4) {
            ctx->pc = 0x2D3610u;
            goto label_2d3610;
        }
    }
    ctx->pc = 0x2D35ACu;
label_2d35ac:
    // 0x2d35ac: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_2d35b0:
    if (ctx->pc == 0x2D35B0u) {
        ctx->pc = 0x2D35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35ACu;
        // 0x2d35b0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35B4u;
        goto label_2d35b4;
    }
    ctx->pc = 0x2D35ACu;
    {
        const bool branch_taken_0x2d35ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35ACu;
        // 0x2d35b0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35ac) {
            ctx->pc = 0x2D3620u;
            goto label_2d3620;
        }
    }
    ctx->pc = 0x2D35B4u;
label_2d35b4:
    // 0x2d35b4: 0x50820013  beql        $a0, $v0, . + 4 + (0x13 << 2)
label_2d35b8:
    if (ctx->pc == 0x2D35B8u) {
        ctx->pc = 0x2D35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35B4u;
        // 0x2d35b8: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35BCu;
        goto label_2d35bc;
    }
    ctx->pc = 0x2D35B4u;
    {
        const bool branch_taken_0x2d35b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d35b4) {
            ctx->pc = 0x2D35B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D35B4u;
            // 0x2d35b8: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3604u;
            goto label_2d3604;
        }
    }
    ctx->pc = 0x2D35BCu;
label_2d35bc:
    // 0x2d35bc: 0x3e00008  jr          $ra
label_2d35c0:
    if (ctx->pc == 0x2D35C0u) {
        ctx->pc = 0x2D35C4u;
        goto label_2d35c4;
    }
    ctx->pc = 0x2D35BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D35BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D35C4u;
label_2d35c4:
    // 0x2d35c4: 0x2402009e  addiu       $v0, $zero, 0x9E
    ctx->pc = 0x2d35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
label_2d35c8:
    // 0x2d35c8: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
label_2d35cc:
    if (ctx->pc == 0x2D35CCu) {
        ctx->pc = 0x2D35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35C8u;
        // 0x2d35cc: 0x2c82009f  sltiu       $v0, $a0, 0x9F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)159) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35D0u;
        goto label_2d35d0;
    }
    ctx->pc = 0x2D35C8u;
    {
        const bool branch_taken_0x2d35c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35C8u;
        // 0x2d35cc: 0x2c82009f  sltiu       $v0, $a0, 0x9F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)159) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35c8) {
            ctx->pc = 0x2D3610u;
            goto label_2d3610;
        }
    }
    ctx->pc = 0x2D35D0u;
label_2d35d0:
    // 0x2d35d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2d35d4:
    if (ctx->pc == 0x2D35D4u) {
        ctx->pc = 0x2D35D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35D0u;
        // 0x2d35d4: 0x2402009d  addiu       $v0, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35D8u;
        goto label_2d35d8;
    }
    ctx->pc = 0x2D35D0u;
    {
        const bool branch_taken_0x2d35d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D35D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35D0u;
        // 0x2d35d4: 0x2402009d  addiu       $v0, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35d0) {
            ctx->pc = 0x2D35E8u;
            goto label_2d35e8;
        }
    }
    ctx->pc = 0x2D35D8u;
label_2d35d8:
    // 0x2d35d8: 0x5082000a  beql        $a0, $v0, . + 4 + (0xA << 2)
label_2d35dc:
    if (ctx->pc == 0x2D35DCu) {
        ctx->pc = 0x2D35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35D8u;
        // 0x2d35dc: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35E0u;
        goto label_2d35e0;
    }
    ctx->pc = 0x2D35D8u;
    {
        const bool branch_taken_0x2d35d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d35d8) {
            ctx->pc = 0x2D35DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D35D8u;
            // 0x2d35dc: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3604u;
            goto label_2d3604;
        }
    }
    ctx->pc = 0x2D35E0u;
label_2d35e0:
    // 0x2d35e0: 0x3e00008  jr          $ra
label_2d35e4:
    if (ctx->pc == 0x2D35E4u) {
        ctx->pc = 0x2D35E8u;
        goto label_2d35e8;
    }
    ctx->pc = 0x2D35E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D35E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D35E8u;
label_2d35e8:
    // 0x2d35e8: 0x2402009f  addiu       $v0, $zero, 0x9F
    ctx->pc = 0x2d35e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
label_2d35ec:
    // 0x2d35ec: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
label_2d35f0:
    if (ctx->pc == 0x2D35F0u) {
        ctx->pc = 0x2D35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35ECu;
        // 0x2d35f0: 0x240200a0  addiu       $v0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35F4u;
        goto label_2d35f4;
    }
    ctx->pc = 0x2D35ECu;
    {
        const bool branch_taken_0x2d35ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35ECu;
        // 0x2d35f0: 0x240200a0  addiu       $v0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35ec) {
            ctx->pc = 0x2D3620u;
            goto label_2d3620;
        }
    }
    ctx->pc = 0x2D35F4u;
label_2d35f4:
    // 0x2d35f4: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
label_2d35f8:
    if (ctx->pc == 0x2D35F8u) {
        ctx->pc = 0x2D35F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35F4u;
        // 0x2d35f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D35FCu;
        goto label_2d35fc;
    }
    ctx->pc = 0x2D35F4u;
    {
        const bool branch_taken_0x2d35f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D35F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35F4u;
        // 0x2d35f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35f4) {
            ctx->pc = 0x2D3634u;
            goto label_2d3634;
        }
    }
    ctx->pc = 0x2D35FCu;
label_2d35fc:
    // 0x2d35fc: 0x3e00008  jr          $ra
label_2d3600:
    if (ctx->pc == 0x2D3600u) {
        ctx->pc = 0x2D3604u;
        goto label_2d3604;
    }
    ctx->pc = 0x2D35FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D35FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3604u;
label_2d3604:
    // 0x2d3604: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3608:
    // 0x2d3608: 0x3e00008  jr          $ra
label_2d360c:
    if (ctx->pc == 0x2D360Cu) {
        ctx->pc = 0x2D360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3608u;
        // 0x2d360c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3610u;
        goto label_2d3610;
    }
    ctx->pc = 0x2D3608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3608u;
        // 0x2d360c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3610u;
label_2d3610:
    // 0x2d3610: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2d3610u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_2d3614:
    // 0x2d3614: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d3614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d3618:
    // 0x2d3618: 0x3e00008  jr          $ra
label_2d361c:
    if (ctx->pc == 0x2D361Cu) {
        ctx->pc = 0x2D361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3618u;
        // 0x2d361c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3620u;
        goto label_2d3620;
    }
    ctx->pc = 0x2D3618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3618u;
        // 0x2d361c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3620u;
label_2d3620:
    // 0x2d3620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3624:
    // 0x2d3624: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2d3624u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2d3628:
    // 0x2d3628: 0x3e00008  jr          $ra
label_2d362c:
    if (ctx->pc == 0x2D362Cu) {
        ctx->pc = 0x2D362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3628u;
        // 0x2d362c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3630u;
        goto label_2d3630;
    }
    ctx->pc = 0x2D3628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3628u;
        // 0x2d362c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3630u;
label_2d3630:
    // 0x2d3630: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3634:
    // 0x2d3634: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d3634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d3638:
    // 0x2d3638: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2d3638u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2d363c:
    // 0x2d363c: 0x3e00008  jr          $ra
label_2d3640:
    if (ctx->pc == 0x2D3640u) {
        ctx->pc = 0x2D3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D363Cu;
        // 0x2d3640: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3644u;
        goto label_2d3644;
    }
    ctx->pc = 0x2D363Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D363Cu;
        // 0x2d3640: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D363Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3644u;
label_2d3644:
    // 0x2d3644: 0x0  nop
    ctx->pc = 0x2d3644u;
    // NOP
label_2d3648:
    // 0x2d3648: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d3648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2d364c:
    // 0x2d364c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2d364cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2d3650:
    // 0x2d3650: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d3650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2d3654:
    // 0x2d3654: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d3654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d3658:
    // 0x2d3658: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2d3658u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2d365c:
    // 0x2d365c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d365cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d3660:
    // 0x2d3660: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d3660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2d3664:
    // 0x2d3664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d3664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2d3668:
    // 0x2d3668: 0xc1d3bf6  jal         func_74EFD8
label_2d366c:
    if (ctx->pc == 0x2D366Cu) {
        ctx->pc = 0x2D366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3668u;
        // 0x2d366c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3670u;
        goto label_2d3670;
    }
    ctx->pc = 0x2D3668u;
    SET_GPR_U32(ctx, 31, 0x2D3670u);
    ctx->pc = 0x2D366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3668u;
    // 0x2d366c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EFD8u, 0x2D3668u, 0x2D3670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3670u;
label_2d3670:
    // 0x2d3670: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2d3670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2d3674:
    // 0x2d3674: 0x16420022  bne         $s2, $v0, . + 4 + (0x22 << 2)
label_2d3678:
    if (ctx->pc == 0x2D3678u) {
        ctx->pc = 0x2D3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3674u;
        // 0x2d3678: 0x8f840864  lw          $a0, 0x864($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D367Cu;
        goto label_2d367c;
    }
    ctx->pc = 0x2D3674u;
    {
        const bool branch_taken_0x2d3674 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3674u;
        // 0x2d3678: 0x8f840864  lw          $a0, 0x864($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3674) {
            ctx->pc = 0x2D3700u;
            goto label_2d3700;
        }
    }
    ctx->pc = 0x2D367Cu;
label_2d367c:
    // 0x2d367c: 0x8f820864  lw          $v0, 0x864($gp)
    ctx->pc = 0x2d367cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
label_2d3680:
    // 0x2d3680: 0x1622001f  bne         $s1, $v0, . + 4 + (0x1F << 2)
label_2d3684:
    if (ctx->pc == 0x2D3684u) {
        ctx->pc = 0x2D3688u;
        goto label_2d3688;
    }
    ctx->pc = 0x2D3680u;
    {
        const bool branch_taken_0x2d3680 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3680) {
            ctx->pc = 0x2D3700u;
            goto label_2d3700;
        }
    }
    ctx->pc = 0x2D3688u;
label_2d3688:
    // 0x2d3688: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d3688u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2d368c:
    // 0x2d368c: 0x0  nop
    ctx->pc = 0x2d368cu;
    // NOP
label_2d3690:
    // 0x2d3690: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2d3690u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2d3694:
    // 0x2d3694: 0x0  nop
    ctx->pc = 0x2d3694u;
    // NOP
label_2d3698:
    // 0x2d3698: 0x45000019  bc1f        . + 4 + (0x19 << 2)
label_2d369c:
    if (ctx->pc == 0x2D369Cu) {
        ctx->pc = 0x2D36A0u;
        goto label_2d36a0;
    }
    ctx->pc = 0x2D3698u;
    {
        const bool branch_taken_0x2d3698 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2d3698) {
            ctx->pc = 0x2D3700u;
            goto label_2d3700;
        }
    }
    ctx->pc = 0x2D36A0u;
label_2d36a0:
    // 0x2d36a0: 0xc115ad6  jal         func_456B58
label_2d36a4:
    if (ctx->pc == 0x2D36A4u) {
        ctx->pc = 0x2D36A8u;
        goto label_2d36a8;
    }
    ctx->pc = 0x2D36A0u;
    SET_GPR_U32(ctx, 31, 0x2D36A8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x2D36A0u, 0x2D36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D36A8u;
label_2d36a8:
    // 0x2d36a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d36a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d36ac:
    // 0x2d36ac: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
label_2d36b0:
    if (ctx->pc == 0x2D36B0u) {
        ctx->pc = 0x2D36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36ACu;
        // 0x2d36b0: 0x8f840864  lw          $a0, 0x864($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D36B4u;
        goto label_2d36b4;
    }
    ctx->pc = 0x2D36ACu;
    {
        const bool branch_taken_0x2d36ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d36ac) {
            ctx->pc = 0x2D36B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D36ACu;
            // 0x2d36b0: 0x8f840864  lw          $a0, 0x864($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3700u;
            goto label_2d3700;
        }
    }
    ctx->pc = 0x2D36B4u;
label_2d36b4:
    // 0x2d36b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d36b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d36b8:
    // 0x2d36b8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2d36b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2d36bc:
    // 0x2d36bc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2d36bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2d36c0:
    // 0x2d36c0: 0x40f809  jalr        $v0
label_2d36c4:
    if (ctx->pc == 0x2D36C4u) {
        ctx->pc = 0x2D36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36C0u;
        // 0x2d36c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D36C8u;
        goto label_2d36c8;
    }
    ctx->pc = 0x2D36C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D36C8u);
        ctx->pc = 0x2D36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36C0u;
        // 0x2d36c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36C0u, 0x2D36C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D36C8u;
label_2d36c8:
    // 0x2d36c8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2d36c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_2d36cc:
    // 0x2d36cc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_2d36d0:
    if (ctx->pc == 0x2D36D0u) {
        ctx->pc = 0x2D36D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36CCu;
        // 0x2d36d0: 0x8f840864  lw          $a0, 0x864($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D36D4u;
        goto label_2d36d4;
    }
    ctx->pc = 0x2D36CCu;
    {
        const bool branch_taken_0x2d36cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d36cc) {
            ctx->pc = 0x2D36D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D36CCu;
            // 0x2d36d0: 0x8f840864  lw          $a0, 0x864($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3700u;
            goto label_2d3700;
        }
    }
    ctx->pc = 0x2D36D4u;
label_2d36d4:
    // 0x2d36d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d36d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d36d8:
    // 0x2d36d8: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x2d36d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_2d36dc:
    // 0x2d36dc: 0x8c6200d4  lw          $v0, 0xD4($v1)
    ctx->pc = 0x2d36dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_2d36e0:
    // 0x2d36e0: 0x40f809  jalr        $v0
label_2d36e4:
    if (ctx->pc == 0x2D36E4u) {
        ctx->pc = 0x2D36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36E0u;
        // 0x2d36e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D36E8u;
        goto label_2d36e8;
    }
    ctx->pc = 0x2D36E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D36E8u);
        ctx->pc = 0x2D36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36E0u;
        // 0x2d36e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36E0u, 0x2D36E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D36E8u;
label_2d36e8:
    // 0x2d36e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2d36e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2d36ec:
    // 0x2d36ec: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d36ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d36f0:
    // 0x2d36f0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2d36f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d36f4:
    // 0x2d36f4: 0xa0f809  jalr        $a1
label_2d36f8:
    if (ctx->pc == 0x2D36F8u) {
        ctx->pc = 0x2D36F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36F4u;
        // 0x2d36f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D36FCu;
        goto label_2d36fc;
    }
    ctx->pc = 0x2D36F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D36FCu);
        ctx->pc = 0x2D36F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36F4u;
        // 0x2d36f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36F4u, 0x2D36FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D36FCu;
label_2d36fc:
    // 0x2d36fc: 0x8f840864  lw          $a0, 0x864($gp)
    ctx->pc = 0x2d36fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
label_2d3700:
    // 0x2d3700: 0x482001c  bltzl       $a0, . + 4 + (0x1C << 2)
label_2d3704:
    if (ctx->pc == 0x2D3704u) {
        ctx->pc = 0x2D3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3700u;
        // 0x2d3704: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3708u;
        goto label_2d3708;
    }
    ctx->pc = 0x2D3700u;
    {
        const bool branch_taken_0x2d3700 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x2d3700) {
            ctx->pc = 0x2D3704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3700u;
            // 0x2d3704: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3774u;
            goto label_2d3774;
        }
    }
    ctx->pc = 0x2D3708u;
label_2d3708:
    // 0x2d3708: 0xc0b4bda  jal         func_2D2F68
label_2d370c:
    if (ctx->pc == 0x2D370Cu) {
        ctx->pc = 0x2D3710u;
        goto label_2d3710;
    }
    ctx->pc = 0x2D3708u;
    SET_GPR_U32(ctx, 31, 0x2D3710u);
    ctx->pc = 0x2D2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2F68u, 0x2D3708u, 0x2D3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3710u;
label_2d3710:
    // 0x2d3710: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d3710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d3714:
    // 0x2d3714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3718:
    // 0x2d3718: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_2d371c:
    if (ctx->pc == 0x2D371Cu) {
        ctx->pc = 0x2D371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3718u;
        // 0x2d371c: 0x9382087d  lbu         $v0, 0x87D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2173)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3720u;
        goto label_2d3720;
    }
    ctx->pc = 0x2D3718u;
    {
        const bool branch_taken_0x2d3718 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3718u;
        // 0x2d371c: 0x9382087d  lbu         $v0, 0x87D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2173)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3718) {
            ctx->pc = 0x2D3740u;
            goto label_2d3740;
        }
    }
    ctx->pc = 0x2D3720u;
label_2d3720:
    // 0x2d3720: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_2d3724:
    if (ctx->pc == 0x2D3724u) {
        ctx->pc = 0x2D3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3720u;
        // 0x2d3724: 0x8f860864  lw          $a2, 0x864($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3728u;
        goto label_2d3728;
    }
    ctx->pc = 0x2D3720u;
    {
        const bool branch_taken_0x2d3720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3720u;
        // 0x2d3724: 0x8f860864  lw          $a2, 0x864($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3720) {
            ctx->pc = 0x2D3740u;
            goto label_2d3740;
        }
    }
    ctx->pc = 0x2D3728u;
label_2d3728:
    // 0x2d3728: 0x24040190  addiu       $a0, $zero, 0x190
    ctx->pc = 0x2d3728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
label_2d372c:
    // 0x2d372c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d372cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d3730:
    // 0x2d3730: 0xc0b5ea0  jal         func_2D7A80
label_2d3734:
    if (ctx->pc == 0x2D3734u) {
        ctx->pc = 0x2D3734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3730u;
        // 0x2d3734: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3738u;
        goto label_2d3738;
    }
    ctx->pc = 0x2D3730u;
    SET_GPR_U32(ctx, 31, 0x2D3738u);
    ctx->pc = 0x2D3734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3730u;
    // 0x2d3734: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7A80u, 0x2D3730u, 0x2D3738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3738u;
label_2d3738:
    // 0x2d3738: 0x1000000d  b           . + 4 + (0xD << 2)
label_2d373c:
    if (ctx->pc == 0x2D373Cu) {
        ctx->pc = 0x2D373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3738u;
        // 0x2d373c: 0xa390087d  sb          $s0, 0x87D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2173), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3740u;
        goto label_2d3740;
    }
    ctx->pc = 0x2D3738u;
    {
        const bool branch_taken_0x2d3738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3738u;
        // 0x2d373c: 0xa390087d  sb          $s0, 0x87D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2173), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3738) {
            ctx->pc = 0x2D3770u;
            goto label_2d3770;
        }
    }
    ctx->pc = 0x2D3740u;
label_2d3740:
    // 0x2d3740: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
label_2d3744:
    if (ctx->pc == 0x2D3744u) {
        ctx->pc = 0x2D3744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3740u;
        // 0x2d3744: 0xa390087d  sb          $s0, 0x87D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2173), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3748u;
        goto label_2d3748;
    }
    ctx->pc = 0x2D3740u;
    {
        const bool branch_taken_0x2d3740 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3740) {
            ctx->pc = 0x2D3744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3740u;
            // 0x2d3744: 0xa390087d  sb          $s0, 0x87D($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 2173), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3770u;
            goto label_2d3770;
        }
    }
    ctx->pc = 0x2D3748u;
label_2d3748:
    // 0x2d3748: 0x9383087d  lbu         $v1, 0x87D($gp)
    ctx->pc = 0x2d3748u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2173)));
label_2d374c:
    // 0x2d374c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d374cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3750:
    // 0x2d3750: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
label_2d3754:
    if (ctx->pc == 0x2D3754u) {
        ctx->pc = 0x2D3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3750u;
        // 0x2d3754: 0xa390087d  sb          $s0, 0x87D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2173), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3758u;
        goto label_2d3758;
    }
    ctx->pc = 0x2D3750u;
    {
        const bool branch_taken_0x2d3750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3750) {
            ctx->pc = 0x2D3754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3750u;
            // 0x2d3754: 0xa390087d  sb          $s0, 0x87D($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 2173), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3770u;
            goto label_2d3770;
        }
    }
    ctx->pc = 0x2D3758u;
label_2d3758:
    // 0x2d3758: 0x8f860864  lw          $a2, 0x864($gp)
    ctx->pc = 0x2d3758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2148)));
label_2d375c:
    // 0x2d375c: 0x24040191  addiu       $a0, $zero, 0x191
    ctx->pc = 0x2d375cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 401));
label_2d3760:
    // 0x2d3760: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d3760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d3764:
    // 0x2d3764: 0xc0b5ea0  jal         func_2D7A80
label_2d3768:
    if (ctx->pc == 0x2D3768u) {
        ctx->pc = 0x2D3768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3764u;
        // 0x2d3768: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D376Cu;
        goto label_2d376c;
    }
    ctx->pc = 0x2D3764u;
    SET_GPR_U32(ctx, 31, 0x2D376Cu);
    ctx->pc = 0x2D3768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3764u;
    // 0x2d3768: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7A80u, 0x2D3764u, 0x2D376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D376Cu;
label_2d376c:
    // 0x2d376c: 0xa390087d  sb          $s0, 0x87D($gp)
    ctx->pc = 0x2d376cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2173), (uint8_t)GPR_U32(ctx, 16));
label_2d3770:
    // 0x2d3770: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d3770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d3774:
    // 0x2d3774: 0xc0b4cd2  jal         func_2D3348
label_2d3778:
    if (ctx->pc == 0x2D3778u) {
        ctx->pc = 0x2D3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3774u;
        // 0x2d3778: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D377Cu;
        goto label_2d377c;
    }
    ctx->pc = 0x2D3774u;
    SET_GPR_U32(ctx, 31, 0x2D377Cu);
    ctx->pc = 0x2D3778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3774u;
    // 0x2d3778: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3348u, 0x2D3774u, 0x2D377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D377Cu;
label_2d377c:
    // 0x2d377c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d377cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d3780:
    // 0x2d3780: 0x93820875  lbu         $v0, 0x875($gp)
    ctx->pc = 0x2d3780u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2165)));
label_2d3784:
    // 0x2d3784: 0x5440004b  bnel        $v0, $zero, . + 4 + (0x4B << 2)
label_2d3788:
    if (ctx->pc == 0x2D3788u) {
        ctx->pc = 0x2D3788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3784u;
        // 0x2d3788: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D378Cu;
        goto label_2d378c;
    }
    ctx->pc = 0x2D3784u;
    {
        const bool branch_taken_0x2d3784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3784) {
            ctx->pc = 0x2D3788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3784u;
            // 0x2d3788: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D38B4u;
            goto label_2d38b4;
        }
    }
    ctx->pc = 0x2D378Cu;
label_2d378c:
    // 0x2d378c: 0x240201f7  addiu       $v0, $zero, 0x1F7
    ctx->pc = 0x2d378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
label_2d3790:
    // 0x2d3790: 0x52020048  beql        $s0, $v0, . + 4 + (0x48 << 2)
label_2d3794:
    if (ctx->pc == 0x2D3794u) {
        ctx->pc = 0x2D3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3790u;
        // 0x2d3794: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3798u;
        goto label_2d3798;
    }
    ctx->pc = 0x2D3790u;
    {
        const bool branch_taken_0x2d3790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3790) {
            ctx->pc = 0x2D3794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3790u;
            // 0x2d3794: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D38B4u;
            goto label_2d38b4;
        }
    }
    ctx->pc = 0x2D3798u;
label_2d3798:
    // 0x2d3798: 0x3c01bf7a  lui         $at, 0xBF7A
    ctx->pc = 0x2d3798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49018 << 16));
label_2d379c:
    // 0x2d379c: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x2d379cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
label_2d37a0:
    // 0x2d37a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d37a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2d37a4:
    // 0x2d37a4: 0x0  nop
    ctx->pc = 0x2d37a4u;
    // NOP
label_2d37a8:
    // 0x2d37a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2d37a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2d37ac:
    // 0x2d37ac: 0x0  nop
    ctx->pc = 0x2d37acu;
    // NOP
label_2d37b0:
    // 0x2d37b0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_2d37b4:
    if (ctx->pc == 0x2D37B4u) {
        ctx->pc = 0x2D37B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37B0u;
        // 0x2d37b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D37B8u;
        goto label_2d37b8;
    }
    ctx->pc = 0x2D37B0u;
    {
        const bool branch_taken_0x2d37b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D37B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37B0u;
        // 0x2d37b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d37b0) {
            ctx->pc = 0x2D37C8u;
            goto label_2d37c8;
        }
    }
    ctx->pc = 0x2D37B8u;
label_2d37b8:
    // 0x2d37b8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2d37b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2d37bc:
    // 0x2d37bc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2d37bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2d37c0:
    // 0x2d37c0: 0x1000000c  b           . + 4 + (0xC << 2)
label_2d37c4:
    if (ctx->pc == 0x2D37C4u) {
        ctx->pc = 0x2D37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37C0u;
        // 0x2d37c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D37C8u;
        goto label_2d37c8;
    }
    ctx->pc = 0x2D37C0u;
    {
        const bool branch_taken_0x2d37c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37C0u;
        // 0x2d37c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d37c0) {
            ctx->pc = 0x2D37F4u;
            goto label_2d37f4;
        }
    }
    ctx->pc = 0x2D37C8u;
label_2d37c8:
    // 0x2d37c8: 0x3c013f7a  lui         $at, 0x3F7A
    ctx->pc = 0x2d37c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16250 << 16));
label_2d37cc:
    // 0x2d37cc: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x2d37ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
label_2d37d0:
    // 0x2d37d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d37d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2d37d4:
    // 0x2d37d4: 0x0  nop
    ctx->pc = 0x2d37d4u;
    // NOP
label_2d37d8:
    // 0x2d37d8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2d37d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2d37dc:
    // 0x2d37dc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2d37dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2d37e0:
    // 0x2d37e0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_2d37e4:
    if (ctx->pc == 0x2D37E4u) {
        ctx->pc = 0x2D37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37E0u;
        // 0x2d37e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D37E8u;
        goto label_2d37e8;
    }
    ctx->pc = 0x2D37E0u;
    {
        const bool branch_taken_0x2d37e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37E0u;
        // 0x2d37e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d37e0) {
            ctx->pc = 0x2D37F4u;
            goto label_2d37f4;
        }
    }
    ctx->pc = 0x2D37E8u;
label_2d37e8:
    // 0x2d37e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2d37e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2d37ec:
    // 0x2d37ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2d37ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2d37f0:
    // 0x2d37f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d37f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d37f4:
    // 0x2d37f4: 0xc0b4c74  jal         func_2D31D0
label_2d37f8:
    if (ctx->pc == 0x2D37F8u) {
        ctx->pc = 0x2D37F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37F4u;
        // 0x2d37f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D37FCu;
        goto label_2d37fc;
    }
    ctx->pc = 0x2D37F4u;
    SET_GPR_U32(ctx, 31, 0x2D37FCu);
    ctx->pc = 0x2D37F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D37F4u;
    // 0x2d37f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D31D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D31D0u, 0x2D37F4u, 0x2D37FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D37FCu;
label_2d37fc:
    // 0x2d37fc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_2d3800:
    if (ctx->pc == 0x2D3800u) {
        ctx->pc = 0x2D3800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37FCu;
        // 0x2d3800: 0x2602fe0b  addiu       $v0, $s0, -0x1F5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966795));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3804u;
        goto label_2d3804;
    }
    ctx->pc = 0x2D37FCu;
    {
        const bool branch_taken_0x2d37fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D37FCu;
        // 0x2d3800: 0x2602fe0b  addiu       $v0, $s0, -0x1F5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966795));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d37fc) {
            ctx->pc = 0x2D38B0u;
            goto label_2d38b0;
        }
    }
    ctx->pc = 0x2D3804u;
label_2d3804:
    // 0x2d3804: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2d3804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2d3808:
    // 0x2d3808: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_2d380c:
    if (ctx->pc == 0x2D380Cu) {
        ctx->pc = 0x2D380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3808u;
        // 0x2d380c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3810u;
        goto label_2d3810;
    }
    ctx->pc = 0x2D3808u;
    {
        const bool branch_taken_0x2d3808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3808u;
        // 0x2d380c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3808) {
            ctx->pc = 0x2D382Cu;
            goto label_2d382c;
        }
    }
    ctx->pc = 0x2D3810u;
label_2d3810:
    // 0x2d3810: 0x4600a305  abs.s       $f12, $f20
    ctx->pc = 0x2d3810u;
    ctx->f[12] = FPU_ABS_S(ctx->f[20]);
label_2d3814:
    // 0x2d3814: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d3814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
label_2d3818:
    // 0x2d3818: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d3818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d381c:
    // 0x2d381c: 0xc0cacf0  jal         func_32B3C0
label_2d3820:
    if (ctx->pc == 0x2D3820u) {
        ctx->pc = 0x2D3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D381Cu;
        // 0x2d3820: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3824u;
        goto label_2d3824;
    }
    ctx->pc = 0x2D381Cu;
    SET_GPR_U32(ctx, 31, 0x2D3824u);
    ctx->pc = 0x2D3820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D381Cu;
    // 0x2d3820: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B3C0u, 0x2D381Cu, 0x2D3824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3824u;
label_2d3824:
    // 0x2d3824: 0x10000023  b           . + 4 + (0x23 << 2)
label_2d3828:
    if (ctx->pc == 0x2D3828u) {
        ctx->pc = 0x2D3828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3824u;
        // 0x2d3828: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D382Cu;
        goto label_2d382c;
    }
    ctx->pc = 0x2D3824u;
    {
        const bool branch_taken_0x2d3824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3824u;
        // 0x2d3828: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3824) {
            ctx->pc = 0x2D38B4u;
            goto label_2d38b4;
        }
    }
    ctx->pc = 0x2D382Cu;
label_2d382c:
    // 0x2d382c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d382cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d3830:
    // 0x2d3830: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2d3830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2d3834:
    // 0x2d3834: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2d3834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_2d3838:
    // 0x2d3838: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x2d3838u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_2d383c:
    // 0x2d383c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d383cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d3840:
    // 0x2d3840: 0xc0b4d64  jal         func_2D3590
label_2d3844:
    if (ctx->pc == 0x2D3844u) {
        ctx->pc = 0x2D3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3840u;
        // 0x2d3844: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3848u;
        goto label_2d3848;
    }
    ctx->pc = 0x2D3840u;
    SET_GPR_U32(ctx, 31, 0x2D3848u);
    ctx->pc = 0x2D3844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3840u;
    // 0x2d3844: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3590u;
    goto label_2d3590;
    ctx->pc = 0x2D3848u;
label_2d3848:
    // 0x2d3848: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d3848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d384c:
    // 0x2d384c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d384cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d3850:
    // 0x2d3850: 0xc0b4c7c  jal         func_2D31F0
label_2d3854:
    if (ctx->pc == 0x2D3854u) {
        ctx->pc = 0x2D3854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3850u;
        // 0x2d3854: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3858u;
        goto label_2d3858;
    }
    ctx->pc = 0x2D3850u;
    SET_GPR_U32(ctx, 31, 0x2D3858u);
    ctx->pc = 0x2D3854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3850u;
    // 0x2d3854: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D31F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D31F0u, 0x2D3850u, 0x2D3858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3858u;
label_2d3858:
    // 0x2d3858: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2d3858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2d385c:
    // 0x2d385c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d385cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3860:
    // 0x2d3860: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_2d3864:
    if (ctx->pc == 0x2D3864u) {
        ctx->pc = 0x2D3864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3860u;
        // 0x2d3864: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3868u;
        goto label_2d3868;
    }
    ctx->pc = 0x2D3860u;
    {
        const bool branch_taken_0x2d3860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D3864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3860u;
        // 0x2d3864: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3860) {
            ctx->pc = 0x2D3878u;
            goto label_2d3878;
        }
    }
    ctx->pc = 0x2D3868u;
label_2d3868:
    // 0x2d3868: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2d386c:
    if (ctx->pc == 0x2D386Cu) {
        ctx->pc = 0x2D386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3868u;
        // 0x2d386c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3870u;
        goto label_2d3870;
    }
    ctx->pc = 0x2D3868u;
    {
        const bool branch_taken_0x2d3868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3868u;
        // 0x2d386c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3868) {
            ctx->pc = 0x2D3898u;
            goto label_2d3898;
        }
    }
    ctx->pc = 0x2D3870u;
label_2d3870:
    // 0x2d3870: 0x10000011  b           . + 4 + (0x11 << 2)
label_2d3874:
    if (ctx->pc == 0x2D3874u) {
        ctx->pc = 0x2D3874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3870u;
        // 0x2d3874: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3878u;
        goto label_2d3878;
    }
    ctx->pc = 0x2D3870u;
    {
        const bool branch_taken_0x2d3870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3870u;
        // 0x2d3874: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3870) {
            ctx->pc = 0x2D38B8u;
            goto label_2d38b8;
        }
    }
    ctx->pc = 0x2D3878u;
label_2d3878:
    // 0x2d3878: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x2d3878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2d387c:
    // 0x2d387c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d387cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d3880:
    // 0x2d3880: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d3880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
label_2d3884:
    // 0x2d3884: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d3884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3888:
    // 0x2d3888: 0xc0cad34  jal         func_32B4D0
label_2d388c:
    if (ctx->pc == 0x2D388Cu) {
        ctx->pc = 0x2D388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3888u;
        // 0x2d388c: 0x93a60000  lbu         $a2, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3890u;
        goto label_2d3890;
    }
    ctx->pc = 0x2D3888u;
    SET_GPR_U32(ctx, 31, 0x2D3890u);
    ctx->pc = 0x2D388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3888u;
    // 0x2d388c: 0x93a60000  lbu         $a2, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B4D0u, 0x2D3888u, 0x2D3890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3890u;
label_2d3890:
    // 0x2d3890: 0x10000008  b           . + 4 + (0x8 << 2)
label_2d3894:
    if (ctx->pc == 0x2D3894u) {
        ctx->pc = 0x2D3894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3890u;
        // 0x2d3894: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3898u;
        goto label_2d3898;
    }
    ctx->pc = 0x2D3890u;
    {
        const bool branch_taken_0x2d3890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3890u;
        // 0x2d3894: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3890) {
            ctx->pc = 0x2D38B4u;
            goto label_2d38b4;
        }
    }
    ctx->pc = 0x2D3898u;
label_2d3898:
    // 0x2d3898: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x2d3898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2d389c:
    // 0x2d389c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d389cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d38a0:
    // 0x2d38a0: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d38a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
label_2d38a4:
    // 0x2d38a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d38a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d38a8:
    // 0x2d38a8: 0xc0cad42  jal         func_32B508
label_2d38ac:
    if (ctx->pc == 0x2D38ACu) {
        ctx->pc = 0x2D38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D38A8u;
        // 0x2d38ac: 0x93a60000  lbu         $a2, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D38B0u;
        goto label_2d38b0;
    }
    ctx->pc = 0x2D38A8u;
    SET_GPR_U32(ctx, 31, 0x2D38B0u);
    ctx->pc = 0x2D38ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D38A8u;
    // 0x2d38ac: 0x93a60000  lbu         $a2, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B508u, 0x2D38A8u, 0x2D38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D38B0u;
label_2d38b0:
    // 0x2d38b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d38b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d38b4:
    // 0x2d38b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d38b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d38b8:
    // 0x2d38b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d38b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d38bc:
    // 0x2d38bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d38bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d38c0:
    // 0x2d38c0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2d38c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2d38c4:
    // 0x2d38c4: 0x3e00008  jr          $ra
label_2d38c8:
    if (ctx->pc == 0x2D38C8u) {
        ctx->pc = 0x2D38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D38C4u;
        // 0x2d38c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D38CCu;
        goto label_2d38cc;
    }
    ctx->pc = 0x2D38C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D38C4u;
        // 0x2d38c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D38C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D38CCu;
label_2d38cc:
    // 0x2d38cc: 0x0  nop
    ctx->pc = 0x2d38ccu;
    // NOP
}
