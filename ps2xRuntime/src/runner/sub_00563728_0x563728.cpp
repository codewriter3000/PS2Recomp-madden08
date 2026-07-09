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

// Function: sub_00563728
// Address: 0x563728 - 0x5640c8
void sub_00563728_0x563728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00563728_0x563728");
#endif

    switch (ctx->pc) {
        case 0x563738u: goto label_563738;
        case 0x563760u: goto label_563760;
        case 0x563768u: goto label_563768;
        case 0x563780u: goto label_563780;
        case 0x56379cu: goto label_56379c;
        case 0x5637a4u: goto label_5637a4;
        case 0x5637bcu: goto label_5637bc;
        case 0x5637d8u: goto label_5637d8;
        case 0x5637ecu: goto label_5637ec;
        case 0x5637f4u: goto label_5637f4;
        case 0x5637fcu: goto label_5637fc;
        case 0x563808u: goto label_563808;
        case 0x563810u: goto label_563810;
        case 0x563818u: goto label_563818;
        case 0x56382cu: goto label_56382c;
        case 0x563840u: goto label_563840;
        case 0x563854u: goto label_563854;
        case 0x5638bcu: goto label_5638bc;
        case 0x5638ccu: goto label_5638cc;
        case 0x5638dcu: goto label_5638dc;
        case 0x5638ecu: goto label_5638ec;
        case 0x5638fcu: goto label_5638fc;
        case 0x56390cu: goto label_56390c;
        case 0x563914u: goto label_563914;
        case 0x563924u: goto label_563924;
        case 0x563934u: goto label_563934;
        case 0x563944u: goto label_563944;
        case 0x56394cu: goto label_56394c;
        case 0x56395cu: goto label_56395c;
        case 0x563964u: goto label_563964;
        case 0x56396cu: goto label_56396c;
        case 0x563974u: goto label_563974;
        case 0x56398cu: goto label_56398c;
        case 0x56399cu: goto label_56399c;
        case 0x5639a4u: goto label_5639a4;
        case 0x5639c4u: goto label_5639c4;
        case 0x5639d4u: goto label_5639d4;
        case 0x5639f4u: goto label_5639f4;
        case 0x5639fcu: goto label_5639fc;
        case 0x563a04u: goto label_563a04;
        case 0x563a14u: goto label_563a14;
        case 0x563a24u: goto label_563a24;
        case 0x563a2cu: goto label_563a2c;
        case 0x563a34u: goto label_563a34;
        case 0x563a3cu: goto label_563a3c;
        case 0x563a4cu: goto label_563a4c;
        case 0x563a54u: goto label_563a54;
        case 0x563a60u: goto label_563a60;
        case 0x563a68u: goto label_563a68;
        case 0x563a7cu: goto label_563a7c;
        case 0x563a84u: goto label_563a84;
        case 0x563a8cu: goto label_563a8c;
        case 0x563a94u: goto label_563a94;
        case 0x563a9cu: goto label_563a9c;
        case 0x563ab4u: goto label_563ab4;
        case 0x563abcu: goto label_563abc;
        case 0x563aecu: goto label_563aec;
        case 0x563af4u: goto label_563af4;
        case 0x563b04u: goto label_563b04;
        case 0x563b0cu: goto label_563b0c;
        case 0x563b14u: goto label_563b14;
        case 0x563b3cu: goto label_563b3c;
        case 0x563b4cu: goto label_563b4c;
        case 0x563b58u: goto label_563b58;
        case 0x563b60u: goto label_563b60;
        case 0x563b68u: goto label_563b68;
        case 0x563b7cu: goto label_563b7c;
        case 0x563bd8u: goto label_563bd8;
        case 0x563becu: goto label_563bec;
        case 0x563c00u: goto label_563c00;
        case 0x563c08u: goto label_563c08;
        case 0x563c38u: goto label_563c38;
        case 0x563c40u: goto label_563c40;
        case 0x563cacu: goto label_563cac;
        case 0x563cbcu: goto label_563cbc;
        case 0x563ce8u: goto label_563ce8;
        case 0x563cf8u: goto label_563cf8;
        case 0x563d14u: goto label_563d14;
        case 0x563d5cu: goto label_563d5c;
        case 0x563d6cu: goto label_563d6c;
        case 0x563d74u: goto label_563d74;
        case 0x563d84u: goto label_563d84;
        case 0x563d94u: goto label_563d94;
        case 0x563d9cu: goto label_563d9c;
        case 0x563db4u: goto label_563db4;
        case 0x563dc4u: goto label_563dc4;
        case 0x563dd4u: goto label_563dd4;
        case 0x563de4u: goto label_563de4;
        case 0x563e18u: goto label_563e18;
        case 0x563e20u: goto label_563e20;
        case 0x563e30u: goto label_563e30;
        case 0x563e3cu: goto label_563e3c;
        case 0x563e88u: goto label_563e88;
        case 0x563e90u: goto label_563e90;
        case 0x563ea0u: goto label_563ea0;
        case 0x563ea8u: goto label_563ea8;
        case 0x563eb0u: goto label_563eb0;
        case 0x563ec0u: goto label_563ec0;
        case 0x563ec8u: goto label_563ec8;
        case 0x563ed8u: goto label_563ed8;
        case 0x563ee8u: goto label_563ee8;
        case 0x563ef0u: goto label_563ef0;
        case 0x563f00u: goto label_563f00;
        case 0x563f10u: goto label_563f10;
        case 0x563f20u: goto label_563f20;
        case 0x563f28u: goto label_563f28;
        case 0x563f38u: goto label_563f38;
        case 0x563f40u: goto label_563f40;
        case 0x563f48u: goto label_563f48;
        case 0x563f50u: goto label_563f50;
        case 0x563f58u: goto label_563f58;
        case 0x563f60u: goto label_563f60;
        case 0x563f78u: goto label_563f78;
        case 0x563f88u: goto label_563f88;
        case 0x563f98u: goto label_563f98;
        case 0x563fa0u: goto label_563fa0;
        case 0x563fa8u: goto label_563fa8;
        case 0x563fc0u: goto label_563fc0;
        case 0x563fdcu: goto label_563fdc;
        case 0x563fecu: goto label_563fec;
        case 0x563ff8u: goto label_563ff8;
        case 0x564004u: goto label_564004;
        case 0x56400cu: goto label_56400c;
        case 0x564014u: goto label_564014;
        case 0x56402cu: goto label_56402c;
        case 0x56404cu: goto label_56404c;
        case 0x564084u: goto label_564084;
        case 0x56408cu: goto label_56408c;
        case 0x564094u: goto label_564094;
        case 0x5640a4u: goto label_5640a4;
        case 0x5640acu: goto label_5640ac;
        case 0x5640b4u: goto label_5640b4;
        default: break;
    }

    ctx->pc = 0x563728u;

    // 0x563728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x563728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56372c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56372cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x563730: 0xc158da8  jal         func_5636A0
    ctx->pc = 0x563730u;
    SET_GPR_U32(ctx, 31, 0x563738u);
    ctx->pc = 0x5636A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5636A0u, 0x563730u, 0x563738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563738u;
label_563738:
    // 0x563738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x563738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56373c: 0x3e00008  jr          $ra
    ctx->pc = 0x56373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56373Cu;
        // 0x563740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56373Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x563744u;
    // 0x563744: 0x0  nop
    ctx->pc = 0x563744u;
    // NOP
    // 0x563748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x563748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56374c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x56374cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x563750: 0xa382901b  sb          $v0, -0x6FE5($gp)
    ctx->pc = 0x563750u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938651), (uint8_t)GPR_U32(ctx, 2));
    // 0x563754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x563754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x563758: 0xc14eacc  jal         func_53AB30
    ctx->pc = 0x563758u;
    SET_GPR_U32(ctx, 31, 0x563760u);
    ctx->pc = 0x56375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563758u;
    // 0x56375c: 0xa380901a  sb          $zero, -0x6FE6($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938650), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB30u, 0x563758u, 0x563760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563760u;
label_563760:
    // 0x563760: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x563760u;
    SET_GPR_U32(ctx, 31, 0x563768u);
    ctx->pc = 0x563764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563760u;
    // 0x563764: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x563760u, 0x563768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563768u;
label_563768:
    // 0x563768: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56376c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x56376cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x563770: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563770u;
    {
        const bool branch_taken_0x563770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563770u;
        // 0x563774: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563770) {
            ctx->pc = 0x563788u;
            goto label_563788;
        }
    }
    ctx->pc = 0x563778u;
    // 0x563778: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x563778u;
    SET_GPR_U32(ctx, 31, 0x563780u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x563778u, 0x563780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563780u;
label_563780:
    // 0x563780: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x563780u;
    {
        const bool branch_taken_0x563780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563780u;
        // 0x563784: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563780) {
            ctx->pc = 0x56378Cu;
            goto label_56378c;
        }
    }
    ctx->pc = 0x563788u;
label_563788:
    // 0x563788: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x563788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56378c:
    // 0x56378c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56378Cu;
    {
        const bool branch_taken_0x56378c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56378c) {
            ctx->pc = 0x56379Cu;
            goto label_56379c;
        }
    }
    ctx->pc = 0x563794u;
    // 0x563794: 0xc103750  jal         func_40DD40
    ctx->pc = 0x563794u;
    SET_GPR_U32(ctx, 31, 0x56379Cu);
    ctx->pc = 0x40DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DD40u, 0x563794u, 0x56379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56379Cu;
label_56379c:
    // 0x56379c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56379Cu;
    SET_GPR_U32(ctx, 31, 0x5637A4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56379Cu, 0x5637A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5637A4u;
label_5637a4:
    // 0x5637a4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5637A4u;
    {
        const bool branch_taken_0x5637a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5637A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5637A4u;
        // 0x5637a8: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5637a4) {
            ctx->pc = 0x5637ECu;
            goto label_5637ec;
        }
    }
    ctx->pc = 0x5637ACu;
    // 0x5637ac: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5637ACu;
    {
        const bool branch_taken_0x5637ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5637ac) {
            ctx->pc = 0x5637ECu;
            goto label_5637ec;
        }
    }
    ctx->pc = 0x5637B4u;
    // 0x5637b4: 0xc194906  jal         func_652418
    ctx->pc = 0x5637B4u;
    SET_GPR_U32(ctx, 31, 0x5637BCu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x5637B4u, 0x5637BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5637BCu;
label_5637bc:
    // 0x5637bc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5637BCu;
    {
        const bool branch_taken_0x5637bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5637C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5637BCu;
        // 0x5637c0: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5637bc) {
            ctx->pc = 0x5637ECu;
            goto label_5637ec;
        }
    }
    ctx->pc = 0x5637C4u;
    // 0x5637c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5637c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5637c8: 0x24a55ae8  addiu       $a1, $a1, 0x5AE8
    ctx->pc = 0x5637c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23272));
    // 0x5637cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5637ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5637d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5637D0u;
    SET_GPR_U32(ctx, 31, 0x5637D8u);
    ctx->pc = 0x5637D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5637D0u;
    // 0x5637d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5637D0u, 0x5637D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5637D8u;
label_5637d8:
    // 0x5637d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5637d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5637dc: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x5637dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5637e0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5637e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5637e4: 0xc175776  jal         func_5D5DD8
    ctx->pc = 0x5637E4u;
    SET_GPR_U32(ctx, 31, 0x5637ECu);
    ctx->pc = 0x5637E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5637E4u;
    // 0x5637e8: 0x822018  mult        $a0, $a0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DD8u, 0x5637E4u, 0x5637ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5637ECu;
label_5637ec:
    // 0x5637ec: 0xc120684  jal         func_481A10
    ctx->pc = 0x5637ECu;
    SET_GPR_U32(ctx, 31, 0x5637F4u);
    ctx->pc = 0x481A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481A10u, 0x5637ECu, 0x5637F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5637F4u;
label_5637f4:
    // 0x5637f4: 0xc1759e8  jal         func_5D67A0
    ctx->pc = 0x5637F4u;
    SET_GPR_U32(ctx, 31, 0x5637FCu);
    ctx->pc = 0x5D67A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D67A0u, 0x5637F4u, 0x5637FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5637FCu;
label_5637fc:
    // 0x5637fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5637fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x563800: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x563800u;
    SET_GPR_U32(ctx, 31, 0x563808u);
    ctx->pc = 0x563804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563800u;
    // 0x563804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x563800u, 0x563808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563808u;
label_563808:
    // 0x563808: 0xc170ddc  jal         func_5C3770
    ctx->pc = 0x563808u;
    SET_GPR_U32(ctx, 31, 0x563810u);
    ctx->pc = 0x5C3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3770u, 0x563808u, 0x563810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563810u;
label_563810:
    // 0x563810: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x563810u;
    SET_GPR_U32(ctx, 31, 0x563818u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x563810u, 0x563818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563818u;
label_563818:
    // 0x563818: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x563818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56381c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x56381Cu;
    {
        const bool branch_taken_0x56381c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x563820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56381Cu;
        // 0x563820: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56381c) {
            ctx->pc = 0x56385Cu;
            goto label_56385c;
        }
    }
    ctx->pc = 0x563824u;
    // 0x563824: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x563824u;
    SET_GPR_U32(ctx, 31, 0x56382Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x563824u, 0x56382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56382Cu;
label_56382c:
    // 0x56382c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x56382cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x563830: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x563830u;
    {
        const bool branch_taken_0x563830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x563834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563830u;
        // 0x563834: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563830) {
            ctx->pc = 0x56385Cu;
            goto label_56385c;
        }
    }
    ctx->pc = 0x563838u;
    // 0x563838: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x563838u;
    SET_GPR_U32(ctx, 31, 0x563840u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x563838u, 0x563840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563840u;
label_563840:
    // 0x563840: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x563840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x563844: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x563844u;
    {
        const bool branch_taken_0x563844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x563848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563844u;
        // 0x563848: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563844) {
            ctx->pc = 0x56385Cu;
            goto label_56385c;
        }
    }
    ctx->pc = 0x56384Cu;
    // 0x56384c: 0xc1a8df0  jal         func_6A37C0
    ctx->pc = 0x56384Cu;
    SET_GPR_U32(ctx, 31, 0x563854u);
    ctx->pc = 0x6A37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37C0u, 0x56384Cu, 0x563854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563854u;
label_563854:
    // 0x563854: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x563854u;
    {
        const bool branch_taken_0x563854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563854u;
        // 0x563858: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563854) {
            ctx->pc = 0x563864u;
            goto label_563864;
        }
    }
    ctx->pc = 0x56385Cu;
label_56385c:
    // 0x56385c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x56385Cu;
    {
        const bool branch_taken_0x56385c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56385Cu;
        // 0x563860: 0xa3829018  sb          $v0, -0x6FE8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938648), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56385c) {
            ctx->pc = 0x5639F4u;
            goto label_5639f4;
        }
    }
    ctx->pc = 0x563864u;
label_563864:
    // 0x563864: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563868: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563868u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x56386c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x56386cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x563870: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x563870u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x563874: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563878: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563878u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x56387c: 0xa0440019  sb          $a0, 0x19($v0)
    ctx->pc = 0x56387cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x563880: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563884: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563884u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563888: 0xa064001a  sb          $a0, 0x1A($v1)
    ctx->pc = 0x563888u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 4));
    // 0x56388c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56388cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563890: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563890u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563894: 0xa040001d  sb          $zero, 0x1D($v0)
    ctx->pc = 0x563894u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x563898: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56389c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x56389cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5638a0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5638A0u;
    {
        const bool branch_taken_0x5638a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5638A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5638A0u;
        // 0x5638a4: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5638a0) {
            ctx->pc = 0x5638D4u;
            goto label_5638d4;
        }
    }
    ctx->pc = 0x5638A8u;
    // 0x5638a8: 0x9043001f  lbu         $v1, 0x1F($v0)
    ctx->pc = 0x5638a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
    // 0x5638ac: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5638ACu;
    {
        const bool branch_taken_0x5638ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5638ac) {
            ctx->pc = 0x5638D4u;
            goto label_5638d4;
        }
    }
    ctx->pc = 0x5638B4u;
    // 0x5638b4: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x5638B4u;
    SET_GPR_U32(ctx, 31, 0x5638BCu);
    ctx->pc = 0x5638B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5638B4u;
    // 0x5638b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x5638B4u, 0x5638BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5638BCu;
label_5638bc:
    // 0x5638bc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5638bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5638c0: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x5638c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x5638c4: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x5638C4u;
    SET_GPR_U32(ctx, 31, 0x5638CCu);
    ctx->pc = 0x5638C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5638C4u;
    // 0x5638c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x5638C4u, 0x5638CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5638CCu;
label_5638cc:
    // 0x5638cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5638CCu;
    {
        const bool branch_taken_0x5638cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5638D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5638CCu;
        // 0x5638d0: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5638cc) {
            ctx->pc = 0x5638F4u;
            goto label_5638f4;
        }
    }
    ctx->pc = 0x5638D4u;
label_5638d4:
    // 0x5638d4: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x5638D4u;
    SET_GPR_U32(ctx, 31, 0x5638DCu);
    ctx->pc = 0x5638D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5638D4u;
    // 0x5638d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x5638D4u, 0x5638DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5638DCu;
label_5638dc:
    // 0x5638dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5638dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5638e0: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x5638e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x5638e4: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x5638E4u;
    SET_GPR_U32(ctx, 31, 0x5638ECu);
    ctx->pc = 0x5638E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5638E4u;
    // 0x5638e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x5638E4u, 0x5638ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5638ECu;
label_5638ec:
    // 0x5638ec: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5638ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5638f0: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x5638f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
label_5638f4:
    // 0x5638f4: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x5638F4u;
    SET_GPR_U32(ctx, 31, 0x5638FCu);
    ctx->pc = 0x5638F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5638F4u;
    // 0x5638f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x5638F4u, 0x5638FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5638FCu;
label_5638fc:
    // 0x5638fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5638FCu;
    {
        const bool branch_taken_0x5638fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5638FCu;
        // 0x563900: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5638fc) {
            ctx->pc = 0x56391Cu;
            goto label_56391c;
        }
    }
    ctx->pc = 0x563904u;
    // 0x563904: 0xc16684e  jal         func_59A138
    ctx->pc = 0x563904u;
    SET_GPR_U32(ctx, 31, 0x56390Cu);
    ctx->pc = 0x563908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563904u;
    // 0x563908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x563904u, 0x56390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56390Cu;
label_56390c:
    // 0x56390c: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x56390Cu;
    SET_GPR_U32(ctx, 31, 0x563914u);
    ctx->pc = 0x563910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56390Cu;
    // 0x563910: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x56390Cu, 0x563914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563914u;
label_563914:
    // 0x563914: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x563914u;
    {
        const bool branch_taken_0x563914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563914) {
            ctx->pc = 0x563964u;
            goto label_563964;
        }
    }
    ctx->pc = 0x56391Cu;
label_56391c:
    // 0x56391c: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x56391Cu;
    SET_GPR_U32(ctx, 31, 0x563924u);
    ctx->pc = 0x563920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56391Cu;
    // 0x563920: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x56391Cu, 0x563924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563924u;
label_563924:
    // 0x563924: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563924u;
    {
        const bool branch_taken_0x563924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563924u;
        // 0x563928: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563924) {
            ctx->pc = 0x56393Cu;
            goto label_56393c;
        }
    }
    ctx->pc = 0x56392Cu;
    // 0x56392c: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x56392Cu;
    SET_GPR_U32(ctx, 31, 0x563934u);
    ctx->pc = 0x563930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56392Cu;
    // 0x563930: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x56392Cu, 0x563934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563934u;
label_563934:
    // 0x563934: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563934u;
    {
        const bool branch_taken_0x563934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x563934) {
            ctx->pc = 0x563954u;
            goto label_563954;
        }
    }
    ctx->pc = 0x56393Cu;
label_56393c:
    // 0x56393c: 0xc16684e  jal         func_59A138
    ctx->pc = 0x56393Cu;
    SET_GPR_U32(ctx, 31, 0x563944u);
    ctx->pc = 0x563940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56393Cu;
    // 0x563940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x56393Cu, 0x563944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563944u;
label_563944:
    // 0x563944: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x563944u;
    SET_GPR_U32(ctx, 31, 0x56394Cu);
    ctx->pc = 0x563948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563944u;
    // 0x563948: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x563944u, 0x56394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56394Cu;
label_56394c:
    // 0x56394c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x56394Cu;
    {
        const bool branch_taken_0x56394c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56394c) {
            ctx->pc = 0x563964u;
            goto label_563964;
        }
    }
    ctx->pc = 0x563954u;
label_563954:
    // 0x563954: 0xc16684e  jal         func_59A138
    ctx->pc = 0x563954u;
    SET_GPR_U32(ctx, 31, 0x56395Cu);
    ctx->pc = 0x563958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563954u;
    // 0x563958: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x563954u, 0x56395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56395Cu;
label_56395c:
    // 0x56395c: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x56395Cu;
    SET_GPR_U32(ctx, 31, 0x563964u);
    ctx->pc = 0x563960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56395Cu;
    // 0x563960: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x56395Cu, 0x563964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563964u;
label_563964:
    // 0x563964: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x563964u;
    SET_GPR_U32(ctx, 31, 0x56396Cu);
    ctx->pc = 0x563968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563964u;
    // 0x563968: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x563964u, 0x56396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56396Cu;
label_56396c:
    // 0x56396c: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x56396Cu;
    SET_GPR_U32(ctx, 31, 0x563974u);
    ctx->pc = 0x563970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56396Cu;
    // 0x563970: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x56396Cu, 0x563974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563974u;
label_563974:
    // 0x563974: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563978: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563978u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56397c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x56397Cu;
    {
        const bool branch_taken_0x56397c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56397Cu;
        // 0x563980: 0xa3809018  sb          $zero, -0x6FE8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938648), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56397c) {
            ctx->pc = 0x5639CCu;
            goto label_5639cc;
        }
    }
    ctx->pc = 0x563984u;
    // 0x563984: 0xc128748  jal         func_4A1D20
    ctx->pc = 0x563984u;
    SET_GPR_U32(ctx, 31, 0x56398Cu);
    ctx->pc = 0x4A1D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1D20u, 0x563984u, 0x56398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56398Cu;
label_56398c:
    // 0x56398c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56398Cu;
    {
        const bool branch_taken_0x56398c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56398c) {
            ctx->pc = 0x56399Cu;
            goto label_56399c;
        }
    }
    ctx->pc = 0x563994u;
    // 0x563994: 0xc12865a  jal         func_4A1968
    ctx->pc = 0x563994u;
    SET_GPR_U32(ctx, 31, 0x56399Cu);
    ctx->pc = 0x4A1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1968u, 0x563994u, 0x56399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56399Cu;
label_56399c:
    // 0x56399c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x56399Cu;
    SET_GPR_U32(ctx, 31, 0x5639A4u);
    ctx->pc = 0x5639A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56399Cu;
    // 0x5639a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x56399Cu, 0x5639A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5639A4u;
label_5639a4:
    // 0x5639a4: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x5639a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x5639a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5639a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5639ac: 0x24c623e8  addiu       $a2, $a2, 0x23E8
    ctx->pc = 0x5639acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9192));
    // 0x5639b0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x5639b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5639b4: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x5639b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x5639b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5639b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5639bc: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x5639BCu;
    SET_GPR_U32(ctx, 31, 0x5639C4u);
    ctx->pc = 0x5639C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5639BCu;
    // 0x5639c0: 0x240901c4  addiu       $t1, $zero, 0x1C4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x5639BCu, 0x5639C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5639C4u;
label_5639c4:
    // 0x5639c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5639C4u;
    {
        const bool branch_taken_0x5639c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5639c4) {
            ctx->pc = 0x5639F4u;
            goto label_5639f4;
        }
    }
    ctx->pc = 0x5639CCu;
label_5639cc:
    // 0x5639cc: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x5639CCu;
    SET_GPR_U32(ctx, 31, 0x5639D4u);
    ctx->pc = 0x5639D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5639CCu;
    // 0x5639d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x5639CCu, 0x5639D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5639D4u;
label_5639d4:
    // 0x5639d4: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x5639d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x5639d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5639d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5639dc: 0x24c623e8  addiu       $a2, $a2, 0x23E8
    ctx->pc = 0x5639dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9192));
    // 0x5639e0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x5639e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5639e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5639e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5639e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5639e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5639ec: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x5639ECu;
    SET_GPR_U32(ctx, 31, 0x5639F4u);
    ctx->pc = 0x5639F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5639ECu;
    // 0x5639f0: 0x24090044  addiu       $t1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x5639ECu, 0x5639F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5639F4u;
label_5639f4:
    // 0x5639f4: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x5639F4u;
    SET_GPR_U32(ctx, 31, 0x5639FCu);
    ctx->pc = 0x5639F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5639F4u;
    // 0x5639f8: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x5639F4u, 0x5639FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5639FCu;
label_5639fc:
    // 0x5639fc: 0xc1a8df0  jal         func_6A37C0
    ctx->pc = 0x5639FCu;
    SET_GPR_U32(ctx, 31, 0x563A04u);
    ctx->pc = 0x6A37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37C0u, 0x5639FCu, 0x563A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A04u;
label_563a04:
    // 0x563a04: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x563A04u;
    {
        const bool branch_taken_0x563a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x563a04) {
            ctx->pc = 0x563A44u;
            goto label_563a44;
        }
    }
    ctx->pc = 0x563A0Cu;
    // 0x563a0c: 0xc158b1e  jal         func_562C78
    ctx->pc = 0x563A0Cu;
    SET_GPR_U32(ctx, 31, 0x563A14u);
    ctx->pc = 0x562C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562C78u, 0x563A0Cu, 0x563A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A14u;
label_563a14:
    // 0x563a14: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x563a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x563a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x563a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563a1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x563A1Cu;
    SET_GPR_U32(ctx, 31, 0x563A24u);
    ctx->pc = 0x563A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563A1Cu;
    // 0x563a20: 0x24a55b18  addiu       $a1, $a1, 0x5B18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x563A1Cu, 0x563A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A24u;
label_563a24:
    // 0x563a24: 0xc1992c4  jal         func_664B10
    ctx->pc = 0x563A24u;
    SET_GPR_U32(ctx, 31, 0x563A2Cu);
    ctx->pc = 0x664B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664B10u, 0x563A24u, 0x563A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A2Cu;
label_563a2c:
    // 0x563a2c: 0xc16ad9a  jal         func_5AB668
    ctx->pc = 0x563A2Cu;
    SET_GPR_U32(ctx, 31, 0x563A34u);
    ctx->pc = 0x5AB668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB668u, 0x563A2Cu, 0x563A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A34u;
label_563a34:
    // 0x563a34: 0xc158b6e  jal         func_562DB8
    ctx->pc = 0x563A34u;
    SET_GPR_U32(ctx, 31, 0x563A3Cu);
    ctx->pc = 0x562DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562DB8u, 0x563A34u, 0x563A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A3Cu;
label_563a3c:
    // 0x563a3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x563A3Cu;
    {
        const bool branch_taken_0x563a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563a3c) {
            ctx->pc = 0x563A4Cu;
            goto label_563a4c;
        }
    }
    ctx->pc = 0x563A44u;
label_563a44:
    // 0x563a44: 0xc12538a  jal         func_494E28
    ctx->pc = 0x563A44u;
    SET_GPR_U32(ctx, 31, 0x563A4Cu);
    ctx->pc = 0x494E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494E28u, 0x563A44u, 0x563A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A4Cu;
label_563a4c:
    // 0x563a4c: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x563A4Cu;
    SET_GPR_U32(ctx, 31, 0x563A54u);
    ctx->pc = 0x563A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563A4Cu;
    // 0x563a50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x563A4Cu, 0x563A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A54u;
label_563a54:
    // 0x563a54: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x563a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x563a58: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x563A58u;
    SET_GPR_U32(ctx, 31, 0x563A60u);
    ctx->pc = 0x563A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563A58u;
    // 0x563a5c: 0x248428d8  addiu       $a0, $a0, 0x28D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x563A58u, 0x563A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A60u;
label_563a60:
    // 0x563a60: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x563A60u;
    SET_GPR_U32(ctx, 31, 0x563A68u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x563A60u, 0x563A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A68u;
label_563a68:
    // 0x563a68: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x563a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x563a6c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x563A6Cu;
    {
        const bool branch_taken_0x563a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x563A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563A6Cu;
        // 0x563a70: 0x24040045  addiu       $a0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563a6c) {
            ctx->pc = 0x563A7Cu;
            goto label_563a7c;
        }
    }
    ctx->pc = 0x563A74u;
    // 0x563a74: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x563A74u;
    SET_GPR_U32(ctx, 31, 0x563A7Cu);
    ctx->pc = 0x563A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563A74u;
    // 0x563a78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x563A74u, 0x563A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A7Cu;
label_563a7c:
    // 0x563a7c: 0xc1d3a28  jal         func_74E8A0
    ctx->pc = 0x563A7Cu;
    SET_GPR_U32(ctx, 31, 0x563A84u);
    ctx->pc = 0x74E8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8A0u, 0x563A7Cu, 0x563A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A84u;
label_563a84:
    // 0x563a84: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x563A84u;
    SET_GPR_U32(ctx, 31, 0x563A8Cu);
    ctx->pc = 0x563A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563A84u;
    // 0x563a88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x563A84u, 0x563A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A8Cu;
label_563a8c:
    // 0x563a8c: 0xc1dbff2  jal         func_76FFC8
    ctx->pc = 0x563A8Cu;
    SET_GPR_U32(ctx, 31, 0x563A94u);
    ctx->pc = 0x563A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563A8Cu;
    // 0x563a90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFC8u, 0x563A8Cu, 0x563A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A94u;
label_563a94:
    // 0x563a94: 0xc15885e  jal         func_562178
    ctx->pc = 0x563A94u;
    SET_GPR_U32(ctx, 31, 0x563A9Cu);
    ctx->pc = 0x562178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562178u, 0x563A94u, 0x563A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563A9Cu;
label_563a9c:
    // 0x563a9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563aa0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x563aa4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x563AA4u;
    {
        const bool branch_taken_0x563aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x563aa4) {
            ctx->pc = 0x563AB4u;
            goto label_563ab4;
        }
    }
    ctx->pc = 0x563AACu;
    // 0x563aac: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x563AACu;
    SET_GPR_U32(ctx, 31, 0x563AB4u);
    ctx->pc = 0x563AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563AACu;
    // 0x563ab0: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x563AACu, 0x563AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563AB4u;
label_563ab4:
    // 0x563ab4: 0xc16d0d4  jal         func_5B4350
    ctx->pc = 0x563AB4u;
    SET_GPR_U32(ctx, 31, 0x563ABCu);
    ctx->pc = 0x563AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563AB4u;
    // 0x563ab8: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4350u, 0x563AB4u, 0x563ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563ABCu;
label_563abc:
    // 0x563abc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x563abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x563ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x563AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563AC0u;
        // 0x563ac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x563AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x563AC8u;
    // 0x563ac8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x563ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x563acc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x563accu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x563ad0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x563ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x563ad4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x563ad4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x563ad8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x563ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x563adc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x563adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x563ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x563ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x563ae4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x563AE4u;
    SET_GPR_U32(ctx, 31, 0x563AECu);
    ctx->pc = 0x563AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563AE4u;
    // 0x563ae8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x563AE4u, 0x563AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563AECu;
label_563aec:
    // 0x563aec: 0xc1a8df0  jal         func_6A37C0
    ctx->pc = 0x563AECu;
    SET_GPR_U32(ctx, 31, 0x563AF4u);
    ctx->pc = 0x563AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563AECu;
    // 0x563af0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37C0u, 0x563AECu, 0x563AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563AF4u;
label_563af4:
    // 0x563af4: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x563AF4u;
    {
        const bool branch_taken_0x563af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x563AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563AF4u;
        // 0x563af8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563af4) {
            ctx->pc = 0x563B1Cu;
            goto label_563b1c;
        }
    }
    ctx->pc = 0x563AFCu;
    // 0x563afc: 0xc158a04  jal         func_562810
    ctx->pc = 0x563AFCu;
    SET_GPR_U32(ctx, 31, 0x563B04u);
    ctx->pc = 0x562810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562810u, 0x563AFCu, 0x563B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B04u;
label_563b04:
    // 0x563b04: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x563B04u;
    SET_GPR_U32(ctx, 31, 0x563B0Cu);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x563B04u, 0x563B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B0Cu;
label_563b0c:
    // 0x563b0c: 0xc1a8df2  jal         func_6A37C8
    ctx->pc = 0x563B0Cu;
    SET_GPR_U32(ctx, 31, 0x563B14u);
    ctx->pc = 0x563B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B0Cu;
    // 0x563b10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A37C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37C8u, 0x563B0Cu, 0x563B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B14u;
label_563b14:
    // 0x563b14: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x563B14u;
    {
        const bool branch_taken_0x563b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B14u;
        // 0x563b18: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b14) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563B1Cu;
label_563b1c:
    // 0x563b1c: 0x12300005  beq         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563B1Cu;
    {
        const bool branch_taken_0x563b1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x563B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B1Cu;
        // 0x563b20: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b1c) {
            ctx->pc = 0x563B34u;
            goto label_563b34;
        }
    }
    ctx->pc = 0x563B24u;
    // 0x563b24: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x563B24u;
    {
        const bool branch_taken_0x563b24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x563B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B24u;
        // 0x563b28: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b24) {
            ctx->pc = 0x563B34u;
            goto label_563b34;
        }
    }
    ctx->pc = 0x563B2Cu;
    // 0x563b2c: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x563B2Cu;
    {
        const bool branch_taken_0x563b2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x563B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B2Cu;
        // 0x563b30: 0x8f84501c  lw          $a0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b2c) {
            ctx->pc = 0x563B84u;
            goto label_563b84;
        }
    }
    ctx->pc = 0x563B34u;
label_563b34:
    // 0x563b34: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x563B34u;
    SET_GPR_U32(ctx, 31, 0x563B3Cu);
    ctx->pc = 0x563B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B34u;
    // 0x563b38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x563B34u, 0x563B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B3Cu;
label_563b3c:
    // 0x563b3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563b40: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x563b40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x563b44: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x563B44u;
    SET_GPR_U32(ctx, 31, 0x563B4Cu);
    ctx->pc = 0x563B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B44u;
    // 0x563b48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x563B44u, 0x563B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B4Cu;
label_563b4c:
    // 0x563b4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x563B4Cu;
    {
        const bool branch_taken_0x563b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563b4c) {
            ctx->pc = 0x563B60u;
            goto label_563b60;
        }
    }
    ctx->pc = 0x563B54u;
    // 0x563b54: 0x0  nop
    ctx->pc = 0x563b54u;
    // NOP
label_563b58:
    // 0x563b58: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x563B58u;
    SET_GPR_U32(ctx, 31, 0x563B60u);
    ctx->pc = 0x563B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B58u;
    // 0x563b5c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x563B58u, 0x563B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B60u;
label_563b60:
    // 0x563b60: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x563B60u;
    SET_GPR_U32(ctx, 31, 0x563B68u);
    ctx->pc = 0x563B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B60u;
    // 0x563b64: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x563B60u, 0x563B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B68u;
label_563b68:
    // 0x563b68: 0x0  nop
    ctx->pc = 0x563b68u;
    // NOP
    // 0x563b6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x563B6Cu;
    {
        const bool branch_taken_0x563b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B6Cu;
        // 0x563b70: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b6c) {
            ctx->pc = 0x563B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_563b58;
        }
    }
    ctx->pc = 0x563B74u;
    // 0x563b74: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x563B74u;
    SET_GPR_U32(ctx, 31, 0x563B7Cu);
    ctx->pc = 0x563B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B74u;
    // 0x563b78: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x563B74u, 0x563B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B7Cu;
label_563b7c:
    // 0x563b7c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x563B7Cu;
    {
        const bool branch_taken_0x563b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B7Cu;
        // 0x563b80: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b7c) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563B84u;
label_563b84:
    // 0x563b84: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x563b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x563b88: 0x10720059  beq         $v1, $s2, . + 4 + (0x59 << 2)
    ctx->pc = 0x563B88u;
    {
        const bool branch_taken_0x563b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x563B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B88u;
        // 0x563b8c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b88) {
            ctx->pc = 0x563CF0u;
            goto label_563cf0;
        }
    }
    ctx->pc = 0x563B90u;
    // 0x563b90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563B90u;
    {
        const bool branch_taken_0x563b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B90u;
        // 0x563b94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b90) {
            ctx->pc = 0x563BA8u;
            goto label_563ba8;
        }
    }
    ctx->pc = 0x563B98u;
    // 0x563b98: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x563B98u;
    {
        const bool branch_taken_0x563b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x563B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B98u;
        // 0x563b9c: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b98) {
            ctx->pc = 0x563BC0u;
            goto label_563bc0;
        }
    }
    ctx->pc = 0x563BA0u;
    // 0x563ba0: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x563BA0u;
    {
        const bool branch_taken_0x563ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BA0u;
        // 0x563ba4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563ba0) {
            ctx->pc = 0x563E48u;
            goto label_563e48;
        }
    }
    ctx->pc = 0x563BA8u;
label_563ba8:
    // 0x563ba8: 0x10620084  beq         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x563BA8u;
    {
        const bool branch_taken_0x563ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x563ba8) {
            ctx->pc = 0x563DBCu;
            goto label_563dbc;
        }
    }
    ctx->pc = 0x563BB0u;
    // 0x563bb0: 0x10700099  beq         $v1, $s0, . + 4 + (0x99 << 2)
    ctx->pc = 0x563BB0u;
    {
        const bool branch_taken_0x563bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x563BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BB0u;
        // 0x563bb4: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bb0) {
            ctx->pc = 0x563E18u;
            goto label_563e18;
        }
    }
    ctx->pc = 0x563BB8u;
    // 0x563bb8: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x563BB8u;
    {
        const bool branch_taken_0x563bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BB8u;
        // 0x563bbc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bb8) {
            ctx->pc = 0x563E48u;
            goto label_563e48;
        }
    }
    ctx->pc = 0x563BC0u;
label_563bc0:
    // 0x563bc0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x563bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x563bc4: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x563bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x563bc8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x563BC8u;
    {
        const bool branch_taken_0x563bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x563BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BC8u;
        // 0x563bcc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bc8) {
            ctx->pc = 0x563BF0u;
            goto label_563bf0;
        }
    }
    ctx->pc = 0x563BD0u;
    // 0x563bd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x563BD0u;
    SET_GPR_U32(ctx, 31, 0x563BD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x563BD0u, 0x563BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563BD8u;
label_563bd8:
    // 0x563bd8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x563bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x563bdc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x563BDCu;
    {
        const bool branch_taken_0x563bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x563BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BDCu;
        // 0x563be0: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bdc) {
            ctx->pc = 0x563BECu;
            goto label_563bec;
        }
    }
    ctx->pc = 0x563BE4u;
    // 0x563be4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x563BE4u;
    SET_GPR_U32(ctx, 31, 0x563BECu);
    ctx->pc = 0x563BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563BE4u;
    // 0x563be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x563BE4u, 0x563BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563BECu;
label_563bec:
    // 0x563bec: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x563becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_563bf0:
    // 0x563bf0: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563BF0u;
    {
        const bool branch_taken_0x563bf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x563BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BF0u;
        // 0x563bf4: 0x93829018  lbu         $v0, -0x6FE8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bf0) {
            ctx->pc = 0x563C10u;
            goto label_563c10;
        }
    }
    ctx->pc = 0x563BF8u;
    // 0x563bf8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x563BF8u;
    SET_GPR_U32(ctx, 31, 0x563C00u);
    ctx->pc = 0x563BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563BF8u;
    // 0x563bfc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x563BF8u, 0x563C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563C00u;
label_563c00:
    // 0x563c00: 0xc1587c0  jal         func_561F00
    ctx->pc = 0x563C00u;
    SET_GPR_U32(ctx, 31, 0x563C08u);
    ctx->pc = 0x563C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563C00u;
    // 0x563c04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561F00u, 0x563C00u, 0x563C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563C08u;
label_563c08:
    // 0x563c08: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x563C08u;
    {
        const bool branch_taken_0x563c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C08u;
        // 0x563c0c: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c08) {
            ctx->pc = 0x563C48u;
            goto label_563c48;
        }
    }
    ctx->pc = 0x563C10u;
label_563c10:
    // 0x563c10: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x563C10u;
    {
        const bool branch_taken_0x563c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C10u;
        // 0x563c14: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c10) {
            ctx->pc = 0x563C48u;
            goto label_563c48;
        }
    }
    ctx->pc = 0x563C18u;
    // 0x563c18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563c1c: 0x8c84278c  lw          $a0, 0x278C($a0)
    ctx->pc = 0x563c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563c20: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x563c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x563c24: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x563c24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x563c28: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x563C28u;
    {
        const bool branch_taken_0x563c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x563c28) {
            ctx->pc = 0x563C38u;
            goto label_563c38;
        }
    }
    ctx->pc = 0x563C30u;
    // 0x563c30: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x563C30u;
    SET_GPR_U32(ctx, 31, 0x563C38u);
    ctx->pc = 0x563C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563C30u;
    // 0x563c34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x563C30u, 0x563C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563C38u;
label_563c38:
    // 0x563c38: 0xc158c9c  jal         func_563270
    ctx->pc = 0x563C38u;
    SET_GPR_U32(ctx, 31, 0x563C40u);
    ctx->pc = 0x563270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563270u, 0x563C38u, 0x563C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563C40u;
label_563c40:
    // 0x563c40: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563c44: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563c44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
label_563c48:
    // 0x563c48: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x563c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x563c4c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x563C4Cu;
    {
        const bool branch_taken_0x563c4c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x563C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C4Cu;
        // 0x563c50: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c4c) {
            ctx->pc = 0x563C68u;
            goto label_563c68;
        }
    }
    ctx->pc = 0x563C54u;
    // 0x563c54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x563c54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x563c58: 0x0  nop
    ctx->pc = 0x563c58u;
    // NOP
    // 0x563c5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x563c5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x563c60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x563C60u;
    {
        const bool branch_taken_0x563c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563c60) {
            ctx->pc = 0x563C80u;
            goto label_563c80;
        }
    }
    ctx->pc = 0x563C68u;
label_563c68:
    // 0x563c68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x563c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x563c6c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x563c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x563c70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x563c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x563c74: 0x0  nop
    ctx->pc = 0x563c74u;
    // NOP
    // 0x563c78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x563c78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x563c7c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x563c7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_563c80:
    // 0x563c80: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x563c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x563c84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x563c84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x563c88: 0x0  nop
    ctx->pc = 0x563c88u;
    // NOP
    // 0x563c8c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x563c8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x563c90: 0x0  nop
    ctx->pc = 0x563c90u;
    // NOP
    // 0x563c94: 0x45000069  bc1f        . + 4 + (0x69 << 2)
    ctx->pc = 0x563C94u;
    {
        const bool branch_taken_0x563c94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x563C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C94u;
        // 0x563c98: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c94) {
            ctx->pc = 0x563E3Cu;
            goto label_563e3c;
        }
    }
    ctx->pc = 0x563C9Cu;
    // 0x563c9c: 0x12220069  beq         $s1, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x563C9Cu;
    {
        const bool branch_taken_0x563c9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x563CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C9Cu;
        // 0x563ca0: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c9c) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CA4u;
    // 0x563ca4: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x563CA4u;
    SET_GPR_U32(ctx, 31, 0x563CACu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x563CA4u, 0x563CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563CACu;
label_563cac:
    // 0x563cac: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x563CACu;
    {
        const bool branch_taken_0x563cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563CACu;
        // 0x563cb0: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563cac) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CB4u;
    // 0x563cb4: 0xc158d22  jal         func_563488
    ctx->pc = 0x563CB4u;
    SET_GPR_U32(ctx, 31, 0x563CBCu);
    ctx->pc = 0x563488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563488u, 0x563CB4u, 0x563CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563CBCu;
label_563cbc:
    // 0x563cbc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563cc0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x563cc4: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x563CC4u;
    {
        const bool branch_taken_0x563cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563CC4u;
        // 0x563cc8: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563cc4) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CCCu;
    // 0x563ccc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563cd0: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563cd4: 0x9043001f  lbu         $v1, 0x1F($v0)
    ctx->pc = 0x563cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
    // 0x563cd8: 0x1460005a  bnez        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x563CD8u;
    {
        const bool branch_taken_0x563cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x563CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563CD8u;
        // 0x563cdc: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563cd8) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CE0u;
    // 0x563ce0: 0xc158d60  jal         func_563580
    ctx->pc = 0x563CE0u;
    SET_GPR_U32(ctx, 31, 0x563CE8u);
    ctx->pc = 0x563CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563CE0u;
    // 0x563ce4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x563580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563580u, 0x563CE0u, 0x563CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563CE8u;
label_563ce8:
    // 0x563ce8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x563CE8u;
    {
        const bool branch_taken_0x563ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563CE8u;
        // 0x563cec: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563ce8) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CF0u;
label_563cf0:
    // 0x563cf0: 0xc1587a2  jal         func_561E88
    ctx->pc = 0x563CF0u;
    SET_GPR_U32(ctx, 31, 0x563CF8u);
    ctx->pc = 0x561E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561E88u, 0x563CF0u, 0x563CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563CF8u;
label_563cf8:
    // 0x563cf8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563cfc: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563d00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x563d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563d04: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x563d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x563d08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x563d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x563d0c: 0xc1588aa  jal         func_5622A8
    ctx->pc = 0x563D0Cu;
    SET_GPR_U32(ctx, 31, 0x563D14u);
    ctx->pc = 0x563D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563D0Cu;
    // 0x563d10: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5622A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5622A8u, 0x563D0Cu, 0x563D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D14u;
label_563d14:
    // 0x563d14: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x563D14u;
    {
        const bool branch_taken_0x563d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563D14u;
        // 0x563d18: 0x93829019  lbu         $v0, -0x6FE7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563d14) {
            ctx->pc = 0x563E3Cu;
            goto label_563e3c;
        }
    }
    ctx->pc = 0x563D1Cu;
    // 0x563d1c: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x563d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x563d20: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563d24: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563d24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563d28: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x563d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x563d2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x563d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x563d30: 0xa3829019  sb          $v0, -0x6FE7($gp)
    ctx->pc = 0x563d30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938649), (uint8_t)GPR_U32(ctx, 2));
    // 0x563d34: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x563d34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x563d38: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x563d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x563d3c: 0x93829019  lbu         $v0, -0x6FE7($gp)
    ctx->pc = 0x563d3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x563d40: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x563d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x563d44: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x563d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x563d48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x563d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x563d4c: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x563D4Cu;
    {
        const bool branch_taken_0x563d4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x563d4c) {
            ctx->pc = 0x563D64u;
            goto label_563d64;
        }
    }
    ctx->pc = 0x563D54u;
    // 0x563d54: 0xc158c5c  jal         func_563170
    ctx->pc = 0x563D54u;
    SET_GPR_U32(ctx, 31, 0x563D5Cu);
    ctx->pc = 0x563170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563170u, 0x563D54u, 0x563D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D5Cu;
label_563d5c:
    // 0x563d5c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x563D5Cu;
    {
        const bool branch_taken_0x563d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563D5Cu;
        // 0x563d60: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563d5c) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563D64u;
label_563d64:
    // 0x563d64: 0xc158b1e  jal         func_562C78
    ctx->pc = 0x563D64u;
    SET_GPR_U32(ctx, 31, 0x563D6Cu);
    ctx->pc = 0x562C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562C78u, 0x563D64u, 0x563D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D6Cu;
label_563d6c:
    // 0x563d6c: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x563D6Cu;
    SET_GPR_U32(ctx, 31, 0x563D74u);
    ctx->pc = 0x563D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563D6Cu;
    // 0x563d70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x563D6Cu, 0x563D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D74u;
label_563d74:
    // 0x563d74: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563d78: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563d78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563d7c: 0xc158be0  jal         func_562F80
    ctx->pc = 0x563D7Cu;
    SET_GPR_U32(ctx, 31, 0x563D84u);
    ctx->pc = 0x563D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563D7Cu;
    // 0x563d80: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562F80u, 0x563D7Cu, 0x563D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D84u;
label_563d84:
    // 0x563d84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563d88: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563d88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563d8c: 0xc158bc4  jal         func_562F10
    ctx->pc = 0x563D8Cu;
    SET_GPR_U32(ctx, 31, 0x563D94u);
    ctx->pc = 0x563D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563D8Cu;
    // 0x563d90: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562F10u, 0x563D8Cu, 0x563D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D94u;
label_563d94:
    // 0x563d94: 0xc158acc  jal         func_562B30
    ctx->pc = 0x563D94u;
    SET_GPR_U32(ctx, 31, 0x563D9Cu);
    ctx->pc = 0x562B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562B30u, 0x563D94u, 0x563D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D9Cu;
label_563d9c:
    // 0x563d9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563da0: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563da0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563da4: 0x93859019  lbu         $a1, -0x6FE7($gp)
    ctx->pc = 0x563da4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x563da8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x563da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x563dac: 0xc158778  jal         func_561DE0
    ctx->pc = 0x563DACu;
    SET_GPR_U32(ctx, 31, 0x563DB4u);
    ctx->pc = 0x563DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563DACu;
    // 0x563db0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561DE0u, 0x563DACu, 0x563DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563DB4u;
label_563db4:
    // 0x563db4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x563DB4u;
    {
        const bool branch_taken_0x563db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563DB4u;
        // 0x563db8: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563db4) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563DBCu;
label_563dbc:
    // 0x563dbc: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x563DBCu;
    SET_GPR_U32(ctx, 31, 0x563DC4u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x563DBCu, 0x563DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563DC4u;
label_563dc4:
    // 0x563dc4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x563DC4u;
    {
        const bool branch_taken_0x563dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563DC4u;
        // 0x563dc8: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563dc4) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563DCCu;
    // 0x563dcc: 0xc19fe80  jal         func_67FA00
    ctx->pc = 0x563DCCu;
    SET_GPR_U32(ctx, 31, 0x563DD4u);
    ctx->pc = 0x67FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FA00u, 0x563DCCu, 0x563DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563DD4u;
label_563dd4:
    // 0x563dd4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563dd8: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563ddc: 0xc19fe4e  jal         func_67F938
    ctx->pc = 0x563DDCu;
    SET_GPR_U32(ctx, 31, 0x563DE4u);
    ctx->pc = 0x563DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563DDCu;
    // 0x563de0: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F938u, 0x563DDCu, 0x563DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563DE4u;
label_563de4:
    // 0x563de4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563de8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563de8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x563dec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x563DECu;
    {
        const bool branch_taken_0x563dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563DECu;
        // 0x563df0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563dec) {
            ctx->pc = 0x563E08u;
            goto label_563e08;
        }
    }
    ctx->pc = 0x563DF4u;
    // 0x563df4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x563df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x563df8: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x563df8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563dfc: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x563dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x563e00: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x563e00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x563e04: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x563e04u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_563e08:
    // 0x563e08: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x563E08u;
    {
        const bool branch_taken_0x563e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x563e08) {
            ctx->pc = 0x563E18u;
            goto label_563e18;
        }
    }
    ctx->pc = 0x563E10u;
    // 0x563e10: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x563E10u;
    SET_GPR_U32(ctx, 31, 0x563E18u);
    ctx->pc = 0x563E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E10u;
    // 0x563e14: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x563E10u, 0x563E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E18u;
label_563e18:
    // 0x563e18: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x563E18u;
    SET_GPR_U32(ctx, 31, 0x563E20u);
    ctx->pc = 0x563E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E18u;
    // 0x563e1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x563E18u, 0x563E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E20u;
label_563e20:
    // 0x563e20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563e20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563e24: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x563e24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x563e28: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x563E28u;
    SET_GPR_U32(ctx, 31, 0x563E30u);
    ctx->pc = 0x563E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E28u;
    // 0x563e2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x563E28u, 0x563E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E30u;
label_563e30:
    // 0x563e30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x563e30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x563e34: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x563E34u;
    SET_GPR_U32(ctx, 31, 0x563E3Cu);
    ctx->pc = 0x563E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E34u;
    // 0x563e38: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x563E34u, 0x563E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E3Cu;
label_563e3c:
    // 0x563e3c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563e40: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563e40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
label_563e44:
    // 0x563e44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x563e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_563e48:
    // 0x563e48: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x563e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x563e4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x563e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x563e50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x563e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x563e54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x563e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x563e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x563e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x563e5c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x563e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x563e60: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x563e60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x563e64: 0x3e00008  jr          $ra
    ctx->pc = 0x563E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563E64u;
        // 0x563e68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x563E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x563E6Cu;
    // 0x563e6c: 0x0  nop
    ctx->pc = 0x563e6cu;
    // NOP
    // 0x563e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x563e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x563e74: 0xa380901b  sb          $zero, -0x6FE5($gp)
    ctx->pc = 0x563e74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938651), (uint8_t)GPR_U32(ctx, 0));
    // 0x563e78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x563e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x563e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x563e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x563e80: 0xc15898c  jal         func_562630
    ctx->pc = 0x563E80u;
    SET_GPR_U32(ctx, 31, 0x563E88u);
    ctx->pc = 0x562630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562630u, 0x563E80u, 0x563E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E88u;
label_563e88:
    // 0x563e88: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x563E88u;
    SET_GPR_U32(ctx, 31, 0x563E90u);
    ctx->pc = 0x563E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E88u;
    // 0x563e8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x563E88u, 0x563E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E90u;
label_563e90:
    // 0x563e90: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563e94: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x563e94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x563e98: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x563E98u;
    SET_GPR_U32(ctx, 31, 0x563EA0u);
    ctx->pc = 0x563E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E98u;
    // 0x563e9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x563E98u, 0x563EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EA0u;
label_563ea0:
    // 0x563ea0: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x563EA0u;
    SET_GPR_U32(ctx, 31, 0x563EA8u);
    ctx->pc = 0x563EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EA0u;
    // 0x563ea4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x563EA0u, 0x563EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EA8u;
label_563ea8:
    // 0x563ea8: 0xc14e914  jal         func_53A450
    ctx->pc = 0x563EA8u;
    SET_GPR_U32(ctx, 31, 0x563EB0u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x563EA8u, 0x563EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EB0u;
label_563eb0:
    // 0x563eb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563EB0u;
    {
        const bool branch_taken_0x563eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563EB0u;
        // 0x563eb4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563eb0) {
            ctx->pc = 0x563ED0u;
            goto label_563ed0;
        }
    }
    ctx->pc = 0x563EB8u;
    // 0x563eb8: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x563EB8u;
    SET_GPR_U32(ctx, 31, 0x563EC0u);
    ctx->pc = 0x563EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EB8u;
    // 0x563ebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x563EB8u, 0x563EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EC0u;
label_563ec0:
    // 0x563ec0: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x563EC0u;
    SET_GPR_U32(ctx, 31, 0x563EC8u);
    ctx->pc = 0x563EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EC0u;
    // 0x563ec4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x563EC0u, 0x563EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EC8u;
label_563ec8:
    // 0x563ec8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x563ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x563ecc: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x563eccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
label_563ed0:
    // 0x563ed0: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x563ED0u;
    SET_GPR_U32(ctx, 31, 0x563ED8u);
    ctx->pc = 0x563ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563ED0u;
    // 0x563ed4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x563ED0u, 0x563ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563ED8u;
label_563ed8:
    // 0x563ed8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563ED8u;
    {
        const bool branch_taken_0x563ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563ED8u;
        // 0x563edc: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563ed8) {
            ctx->pc = 0x563EF8u;
            goto label_563ef8;
        }
    }
    ctx->pc = 0x563EE0u;
    // 0x563ee0: 0xc16684e  jal         func_59A138
    ctx->pc = 0x563EE0u;
    SET_GPR_U32(ctx, 31, 0x563EE8u);
    ctx->pc = 0x563EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EE0u;
    // 0x563ee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x563EE0u, 0x563EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EE8u;
label_563ee8:
    // 0x563ee8: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x563EE8u;
    SET_GPR_U32(ctx, 31, 0x563EF0u);
    ctx->pc = 0x563EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EE8u;
    // 0x563eec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x563EE8u, 0x563EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EF0u;
label_563ef0:
    // 0x563ef0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x563EF0u;
    {
        const bool branch_taken_0x563ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563ef0) {
            ctx->pc = 0x563F40u;
            goto label_563f40;
        }
    }
    ctx->pc = 0x563EF8u;
label_563ef8:
    // 0x563ef8: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x563EF8u;
    SET_GPR_U32(ctx, 31, 0x563F00u);
    ctx->pc = 0x563EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EF8u;
    // 0x563efc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x563EF8u, 0x563F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F00u;
label_563f00:
    // 0x563f00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563F00u;
    {
        const bool branch_taken_0x563f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563F00u;
        // 0x563f04: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563f00) {
            ctx->pc = 0x563F18u;
            goto label_563f18;
        }
    }
    ctx->pc = 0x563F08u;
    // 0x563f08: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x563F08u;
    SET_GPR_U32(ctx, 31, 0x563F10u);
    ctx->pc = 0x563F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F08u;
    // 0x563f0c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x563F08u, 0x563F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F10u;
label_563f10:
    // 0x563f10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563F10u;
    {
        const bool branch_taken_0x563f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x563f10) {
            ctx->pc = 0x563F30u;
            goto label_563f30;
        }
    }
    ctx->pc = 0x563F18u;
label_563f18:
    // 0x563f18: 0xc16684e  jal         func_59A138
    ctx->pc = 0x563F18u;
    SET_GPR_U32(ctx, 31, 0x563F20u);
    ctx->pc = 0x563F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F18u;
    // 0x563f1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x563F18u, 0x563F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F20u;
label_563f20:
    // 0x563f20: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x563F20u;
    SET_GPR_U32(ctx, 31, 0x563F28u);
    ctx->pc = 0x563F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F20u;
    // 0x563f24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x563F20u, 0x563F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F28u;
label_563f28:
    // 0x563f28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x563F28u;
    {
        const bool branch_taken_0x563f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563f28) {
            ctx->pc = 0x563F40u;
            goto label_563f40;
        }
    }
    ctx->pc = 0x563F30u;
label_563f30:
    // 0x563f30: 0xc16684e  jal         func_59A138
    ctx->pc = 0x563F30u;
    SET_GPR_U32(ctx, 31, 0x563F38u);
    ctx->pc = 0x563F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F30u;
    // 0x563f34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x563F30u, 0x563F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F38u;
label_563f38:
    // 0x563f38: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x563F38u;
    SET_GPR_U32(ctx, 31, 0x563F40u);
    ctx->pc = 0x563F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F38u;
    // 0x563f3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x563F38u, 0x563F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F40u;
label_563f40:
    // 0x563f40: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x563F40u;
    SET_GPR_U32(ctx, 31, 0x563F48u);
    ctx->pc = 0x563F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F40u;
    // 0x563f44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x563F40u, 0x563F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F48u;
label_563f48:
    // 0x563f48: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x563F48u;
    SET_GPR_U32(ctx, 31, 0x563F50u);
    ctx->pc = 0x563F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F48u;
    // 0x563f4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x563F48u, 0x563F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F50u;
label_563f50:
    // 0x563f50: 0xc1589c6  jal         func_562718
    ctx->pc = 0x563F50u;
    SET_GPR_U32(ctx, 31, 0x563F58u);
    ctx->pc = 0x562718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562718u, 0x563F50u, 0x563F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F58u;
label_563f58:
    // 0x563f58: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x563F58u;
    SET_GPR_U32(ctx, 31, 0x563F60u);
    ctx->pc = 0x563F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F58u;
    // 0x563f5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x563F58u, 0x563F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F60u;
label_563f60:
    // 0x563f60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x563f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563f64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x563f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x563f68: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x563F68u;
    {
        const bool branch_taken_0x563f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x563f68) {
            ctx->pc = 0x563F90u;
            goto label_563f90;
        }
    }
    ctx->pc = 0x563F70u;
    // 0x563f70: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x563F70u;
    SET_GPR_U32(ctx, 31, 0x563F78u);
    ctx->pc = 0x563F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F70u;
    // 0x563f74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x563F70u, 0x563F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F78u;
label_563f78:
    // 0x563f78: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563F78u;
    {
        const bool branch_taken_0x563f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x563f78) {
            ctx->pc = 0x563F90u;
            goto label_563f90;
        }
    }
    ctx->pc = 0x563F80u;
    // 0x563f80: 0xc14af26  jal         func_52BC98
    ctx->pc = 0x563F80u;
    SET_GPR_U32(ctx, 31, 0x563F88u);
    ctx->pc = 0x52BC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC98u, 0x563F80u, 0x563F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F88u;
label_563f88:
    // 0x563f88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x563F88u;
    {
        const bool branch_taken_0x563f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563f88) {
            ctx->pc = 0x563F98u;
            goto label_563f98;
        }
    }
    ctx->pc = 0x563F90u;
label_563f90:
    // 0x563f90: 0xc14d25c  jal         func_534970
    ctx->pc = 0x563F90u;
    SET_GPR_U32(ctx, 31, 0x563F98u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x563F90u, 0x563F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F98u;
label_563f98:
    // 0x563f98: 0xc12fe8c  jal         func_4BFA30
    ctx->pc = 0x563F98u;
    SET_GPR_U32(ctx, 31, 0x563FA0u);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x563F98u, 0x563FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FA0u;
label_563fa0:
    // 0x563fa0: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x563FA0u;
    SET_GPR_U32(ctx, 31, 0x563FA8u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x563FA0u, 0x563FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FA8u;
label_563fa8:
    // 0x563fa8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563fac: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x563facu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x563fb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563FB0u;
    {
        const bool branch_taken_0x563fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563FB0u;
        // 0x563fb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563fb0) {
            ctx->pc = 0x563FC8u;
            goto label_563fc8;
        }
    }
    ctx->pc = 0x563FB8u;
    // 0x563fb8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x563FB8u;
    SET_GPR_U32(ctx, 31, 0x563FC0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x563FB8u, 0x563FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FC0u;
label_563fc0:
    // 0x563fc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x563FC0u;
    {
        const bool branch_taken_0x563fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563FC0u;
        // 0x563fc4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563fc0) {
            ctx->pc = 0x563FCCu;
            goto label_563fcc;
        }
    }
    ctx->pc = 0x563FC8u;
label_563fc8:
    // 0x563fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x563fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_563fcc:
    // 0x563fcc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563FCCu;
    {
        const bool branch_taken_0x563fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x563fcc) {
            ctx->pc = 0x563FE4u;
            goto label_563fe4;
        }
    }
    ctx->pc = 0x563FD4u;
    // 0x563fd4: 0xc1039a2  jal         func_40E688
    ctx->pc = 0x563FD4u;
    SET_GPR_U32(ctx, 31, 0x563FDCu);
    ctx->pc = 0x40E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E688u, 0x563FD4u, 0x563FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FDCu;
label_563fdc:
    // 0x563fdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x563FDCu;
    {
        const bool branch_taken_0x563fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563FDCu;
        // 0x563fe0: 0x3c040056  lui         $a0, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563fdc) {
            ctx->pc = 0x563FF0u;
            goto label_563ff0;
        }
    }
    ctx->pc = 0x563FE4u;
label_563fe4:
    // 0x563fe4: 0xc1537b4  jal         func_54DED0
    ctx->pc = 0x563FE4u;
    SET_GPR_U32(ctx, 31, 0x563FECu);
    ctx->pc = 0x563FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563FE4u;
    // 0x563fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DED0u, 0x563FE4u, 0x563FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FECu;
label_563fec:
    // 0x563fec: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x563fecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
label_563ff0:
    // 0x563ff0: 0xc15480a  jal         func_552028
    ctx->pc = 0x563FF0u;
    SET_GPR_U32(ctx, 31, 0x563FF8u);
    ctx->pc = 0x563FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563FF0u;
    // 0x563ff4: 0x248428d8  addiu       $a0, $a0, 0x28D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x563FF0u, 0x563FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FF8u;
label_563ff8:
    // 0x563ff8: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x563ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x563ffc: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x563FFCu;
    SET_GPR_U32(ctx, 31, 0x564004u);
    ctx->pc = 0x564000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563FFCu;
    // 0x564000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x563FFCu, 0x564004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564004u;
label_564004:
    // 0x564004: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x564004u;
    SET_GPR_U32(ctx, 31, 0x56400Cu);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x564004u, 0x56400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56400Cu;
label_56400c:
    // 0x56400c: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x56400Cu;
    SET_GPR_U32(ctx, 31, 0x564014u);
    ctx->pc = 0x564010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56400Cu;
    // 0x564010: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x56400Cu, 0x564014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564014u;
label_564014:
    // 0x564014: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x564014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x564018: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x564018u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x56401c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56401Cu;
    {
        const bool branch_taken_0x56401c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56401Cu;
        // 0x564020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56401c) {
            ctx->pc = 0x564034u;
            goto label_564034;
        }
    }
    ctx->pc = 0x564024u;
    // 0x564024: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x564024u;
    SET_GPR_U32(ctx, 31, 0x56402Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x564024u, 0x56402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56402Cu;
label_56402c:
    // 0x56402c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56402Cu;
    {
        const bool branch_taken_0x56402c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56402Cu;
        // 0x564030: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56402c) {
            ctx->pc = 0x564038u;
            goto label_564038;
        }
    }
    ctx->pc = 0x564034u;
label_564034:
    // 0x564034: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x564034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_564038:
    // 0x564038: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x564038u;
    {
        const bool branch_taken_0x564038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564038u;
        // 0x56403c: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564038) {
            ctx->pc = 0x564054u;
            goto label_564054;
        }
    }
    ctx->pc = 0x564040u;
    // 0x564040: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x564040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x564044: 0xc158afa  jal         func_562BE8
    ctx->pc = 0x564044u;
    SET_GPR_U32(ctx, 31, 0x56404Cu);
    ctx->pc = 0x564048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564044u;
    // 0x564048: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562BE8u, 0x564044u, 0x56404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56404Cu;
label_56404c:
    // 0x56404c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56404cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x564050: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x564050u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
label_564054:
    // 0x564054: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x564054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x564058: 0xa040001c  sb          $zero, 0x1C($v0)
    ctx->pc = 0x564058u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x56405c: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x56405cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x564060: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x564060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x564064: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x564064u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x564068: 0xa060001d  sb          $zero, 0x1D($v1)
    ctx->pc = 0x564068u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x56406c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56406cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x564070: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x564070u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x564074: 0xa040001b  sb          $zero, 0x1B($v0)
    ctx->pc = 0x564074u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x564078: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x564078u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x56407c: 0xc1dbff2  jal         func_76FFC8
    ctx->pc = 0x56407Cu;
    SET_GPR_U32(ctx, 31, 0x564084u);
    ctx->pc = 0x564080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56407Cu;
    // 0x564080: 0xa3809019  sb          $zero, -0x6FE7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938649), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFC8u, 0x56407Cu, 0x564084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564084u;
label_564084:
    // 0x564084: 0xc1ba500  jal         func_6E9400
    ctx->pc = 0x564084u;
    SET_GPR_U32(ctx, 31, 0x56408Cu);
    ctx->pc = 0x564088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564084u;
    // 0x564088: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9400u, 0x564084u, 0x56408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56408Cu;
label_56408c:
    // 0x56408c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x56408Cu;
    SET_GPR_U32(ctx, 31, 0x564094u);
    ctx->pc = 0x564090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56408Cu;
    // 0x564090: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x56408Cu, 0x564094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564094u;
label_564094:
    // 0x564094: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x564094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x564098: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x564098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56409c: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x56409Cu;
    SET_GPR_U32(ctx, 31, 0x5640A4u);
    ctx->pc = 0x5640A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56409Cu;
    // 0x5640a0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x56409Cu, 0x5640A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5640A4u;
label_5640a4:
    // 0x5640a4: 0xc1286f6  jal         func_4A1BD8
    ctx->pc = 0x5640A4u;
    SET_GPR_U32(ctx, 31, 0x5640ACu);
    ctx->pc = 0x4A1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1BD8u, 0x5640A4u, 0x5640ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5640ACu;
label_5640ac:
    // 0x5640ac: 0xc14eadc  jal         func_53AB70
    ctx->pc = 0x5640ACu;
    SET_GPR_U32(ctx, 31, 0x5640B4u);
    ctx->pc = 0x53AB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB70u, 0x5640ACu, 0x5640B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5640B4u;
label_5640b4:
    // 0x5640b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5640b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5640b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5640b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5640bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5640BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5640C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5640BCu;
        // 0x5640c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5640BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5640C4u;
    // 0x5640c4: 0x0  nop
    ctx->pc = 0x5640c4u;
    // NOP
}
