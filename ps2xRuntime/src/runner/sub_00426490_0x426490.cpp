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

// Function: sub_00426490
// Address: 0x426490 - 0x4275e8
void sub_00426490_0x426490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00426490_0x426490");
#endif

    switch (ctx->pc) {
        case 0x4264a8u: goto label_4264a8;
        case 0x4264e4u: goto label_4264e4;
        case 0x42650cu: goto label_42650c;
        case 0x426534u: goto label_426534;
        case 0x426578u: goto label_426578;
        case 0x426580u: goto label_426580;
        case 0x426588u: goto label_426588;
        case 0x426590u: goto label_426590;
        case 0x426598u: goto label_426598;
        case 0x4265a0u: goto label_4265a0;
        case 0x4265a8u: goto label_4265a8;
        case 0x4265b4u: goto label_4265b4;
        case 0x4265bcu: goto label_4265bc;
        case 0x4265c4u: goto label_4265c4;
        case 0x4265ccu: goto label_4265cc;
        case 0x4265d4u: goto label_4265d4;
        case 0x4265dcu: goto label_4265dc;
        case 0x4265e4u: goto label_4265e4;
        case 0x4265f4u: goto label_4265f4;
        case 0x4265fcu: goto label_4265fc;
        case 0x426614u: goto label_426614;
        case 0x42661cu: goto label_42661c;
        case 0x42662cu: goto label_42662c;
        case 0x42663cu: goto label_42663c;
        case 0x426648u: goto label_426648;
        case 0x426660u: goto label_426660;
        case 0x426680u: goto label_426680;
        case 0x42668cu: goto label_42668c;
        case 0x4266a4u: goto label_4266a4;
        case 0x4266b4u: goto label_4266b4;
        case 0x4266bcu: goto label_4266bc;
        case 0x426700u: goto label_426700;
        case 0x426754u: goto label_426754;
        case 0x426770u: goto label_426770;
        case 0x4267d4u: goto label_4267d4;
        case 0x426814u: goto label_426814;
        case 0x426870u: goto label_426870;
        case 0x4268a8u: goto label_4268a8;
        case 0x4268bcu: goto label_4268bc;
        case 0x4268c8u: goto label_4268c8;
        case 0x426924u: goto label_426924;
        case 0x426938u: goto label_426938;
        case 0x4269a8u: goto label_4269a8;
        case 0x4269c0u: goto label_4269c0;
        case 0x4269c8u: goto label_4269c8;
        case 0x4269dcu: goto label_4269dc;
        case 0x4269e4u: goto label_4269e4;
        case 0x4269ecu: goto label_4269ec;
        case 0x426a14u: goto label_426a14;
        case 0x426a20u: goto label_426a20;
        case 0x426a54u: goto label_426a54;
        case 0x426a5cu: goto label_426a5c;
        case 0x426a64u: goto label_426a64;
        case 0x426a6cu: goto label_426a6c;
        case 0x426a74u: goto label_426a74;
        case 0x426a80u: goto label_426a80;
        case 0x426a94u: goto label_426a94;
        case 0x426aa0u: goto label_426aa0;
        case 0x426ad4u: goto label_426ad4;
        case 0x426ae4u: goto label_426ae4;
        case 0x426af4u: goto label_426af4;
        case 0x426afcu: goto label_426afc;
        case 0x426b08u: goto label_426b08;
        case 0x426b14u: goto label_426b14;
        case 0x426b1cu: goto label_426b1c;
        case 0x426b28u: goto label_426b28;
        case 0x426b30u: goto label_426b30;
        case 0x426b3cu: goto label_426b3c;
        case 0x426b98u: goto label_426b98;
        case 0x426ba0u: goto label_426ba0;
        case 0x426bc8u: goto label_426bc8;
        case 0x426bd0u: goto label_426bd0;
        case 0x426be0u: goto label_426be0;
        case 0x426bf0u: goto label_426bf0;
        case 0x426c00u: goto label_426c00;
        case 0x426c18u: goto label_426c18;
        case 0x426c20u: goto label_426c20;
        case 0x426c28u: goto label_426c28;
        case 0x426c30u: goto label_426c30;
        case 0x426c38u: goto label_426c38;
        case 0x426c50u: goto label_426c50;
        case 0x426cb0u: goto label_426cb0;
        case 0x426cb8u: goto label_426cb8;
        case 0x426cc0u: goto label_426cc0;
        case 0x426cf8u: goto label_426cf8;
        case 0x426d2cu: goto label_426d2c;
        case 0x426d34u: goto label_426d34;
        case 0x426d3cu: goto label_426d3c;
        case 0x426d58u: goto label_426d58;
        case 0x426d60u: goto label_426d60;
        case 0x426d74u: goto label_426d74;
        case 0x426da8u: goto label_426da8;
        case 0x426e0cu: goto label_426e0c;
        case 0x426e50u: goto label_426e50;
        case 0x426e80u: goto label_426e80;
        case 0x426eacu: goto label_426eac;
        case 0x426ee0u: goto label_426ee0;
        case 0x426eecu: goto label_426eec;
        case 0x426ef4u: goto label_426ef4;
        case 0x426f08u: goto label_426f08;
        case 0x426f18u: goto label_426f18;
        case 0x426f20u: goto label_426f20;
        case 0x426f28u: goto label_426f28;
        case 0x426f30u: goto label_426f30;
        case 0x426f38u: goto label_426f38;
        case 0x426f40u: goto label_426f40;
        case 0x426f48u: goto label_426f48;
        case 0x426f50u: goto label_426f50;
        case 0x426f58u: goto label_426f58;
        case 0x426f60u: goto label_426f60;
        case 0x426f74u: goto label_426f74;
        case 0x426f80u: goto label_426f80;
        case 0x426f90u: goto label_426f90;
        case 0x426fb8u: goto label_426fb8;
        case 0x426fc0u: goto label_426fc0;
        case 0x426fecu: goto label_426fec;
        case 0x426ff4u: goto label_426ff4;
        case 0x426ffcu: goto label_426ffc;
        case 0x427018u: goto label_427018;
        case 0x427020u: goto label_427020;
        case 0x42702cu: goto label_42702c;
        case 0x427044u: goto label_427044;
        case 0x427050u: goto label_427050;
        case 0x427078u: goto label_427078;
        case 0x427080u: goto label_427080;
        case 0x4270c4u: goto label_4270c4;
        case 0x4270d8u: goto label_4270d8;
        case 0x42714cu: goto label_42714c;
        case 0x427168u: goto label_427168;
        case 0x427194u: goto label_427194;
        case 0x4271a8u: goto label_4271a8;
        case 0x4271c4u: goto label_4271c4;
        case 0x4271d4u: goto label_4271d4;
        case 0x4271dcu: goto label_4271dc;
        case 0x4271e8u: goto label_4271e8;
        case 0x4271f0u: goto label_4271f0;
        case 0x4271f8u: goto label_4271f8;
        case 0x427204u: goto label_427204;
        case 0x42720cu: goto label_42720c;
        case 0x427218u: goto label_427218;
        case 0x427230u: goto label_427230;
        case 0x427240u: goto label_427240;
        case 0x427250u: goto label_427250;
        case 0x427258u: goto label_427258;
        case 0x427264u: goto label_427264;
        case 0x42726cu: goto label_42726c;
        case 0x427274u: goto label_427274;
        case 0x427280u: goto label_427280;
        case 0x42729cu: goto label_42729c;
        case 0x4272b8u: goto label_4272b8;
        case 0x4272c0u: goto label_4272c0;
        case 0x4272c8u: goto label_4272c8;
        case 0x4272d0u: goto label_4272d0;
        case 0x4272dcu: goto label_4272dc;
        case 0x4272ecu: goto label_4272ec;
        case 0x4272f8u: goto label_4272f8;
        case 0x427310u: goto label_427310;
        case 0x427320u: goto label_427320;
        case 0x427334u: goto label_427334;
        case 0x427340u: goto label_427340;
        case 0x427348u: goto label_427348;
        case 0x42735cu: goto label_42735c;
        case 0x42737cu: goto label_42737c;
        case 0x427388u: goto label_427388;
        case 0x427390u: goto label_427390;
        case 0x427398u: goto label_427398;
        case 0x4273a0u: goto label_4273a0;
        case 0x4273ccu: goto label_4273cc;
        case 0x4273d4u: goto label_4273d4;
        case 0x4273dcu: goto label_4273dc;
        case 0x4273e8u: goto label_4273e8;
        case 0x4273f0u: goto label_4273f0;
        case 0x427404u: goto label_427404;
        case 0x42740cu: goto label_42740c;
        case 0x427458u: goto label_427458;
        case 0x427468u: goto label_427468;
        case 0x427474u: goto label_427474;
        case 0x4274a0u: goto label_4274a0;
        case 0x4274b0u: goto label_4274b0;
        case 0x4274c0u: goto label_4274c0;
        case 0x4274d4u: goto label_4274d4;
        case 0x42750cu: goto label_42750c;
        case 0x427520u: goto label_427520;
        case 0x427530u: goto label_427530;
        case 0x427544u: goto label_427544;
        case 0x427570u: goto label_427570;
        case 0x427578u: goto label_427578;
        case 0x427580u: goto label_427580;
        case 0x427594u: goto label_427594;
        case 0x4275acu: goto label_4275ac;
        case 0x4275b4u: goto label_4275b4;
        default: break;
    }

    ctx->pc = 0x426490u;

label_426490:
    // 0x426490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x426490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x426494: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x426494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x426498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x426498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42649c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42649cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4264a0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4264A0u;
    SET_GPR_U32(ctx, 31, 0x4264A8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4264A0u, 0x4264A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4264A8u;
label_4264a8:
    // 0x4264a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4264a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4264ac: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4264ACu;
    {
        const bool branch_taken_0x4264ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4264B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4264ACu;
        // 0x4264b0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4264ac) {
            ctx->pc = 0x426554u;
            goto label_426554;
        }
    }
    ctx->pc = 0x4264B4u;
    // 0x4264b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4264b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4264b8: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x4264b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x4264bc: 0x90430057  lbu         $v1, 0x57($v0)
    ctx->pc = 0x4264bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 87)));
    // 0x4264c0: 0x54600025  bnel        $v1, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4264C0u;
    {
        const bool branch_taken_0x4264c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4264c0) {
            ctx->pc = 0x4264C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4264C0u;
            // 0x4264c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426558u;
            goto label_426558;
        }
    }
    ctx->pc = 0x4264C8u;
    // 0x4264c8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4264c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4264cc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x4264ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x4264d0: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x4264d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4264d4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4264D4u;
    {
        const bool branch_taken_0x4264d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4264D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4264D4u;
        // 0x4264d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4264d4) {
            ctx->pc = 0x4264ECu;
            goto label_4264ec;
        }
    }
    ctx->pc = 0x4264DCu;
    // 0x4264dc: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x4264DCu;
    SET_GPR_U32(ctx, 31, 0x4264E4u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x4264DCu, 0x4264E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4264E4u;
label_4264e4:
    // 0x4264e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4264E4u;
    {
        const bool branch_taken_0x4264e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4264E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4264E4u;
        // 0x4264e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4264e4) {
            ctx->pc = 0x426510u;
            goto label_426510;
        }
    }
    ctx->pc = 0x4264ECu;
label_4264ec:
    // 0x4264ec: 0x30820800  andi        $v0, $a0, 0x800
    ctx->pc = 0x4264ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
    // 0x4264f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4264F0u;
    {
        const bool branch_taken_0x4264f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4264f0) {
            ctx->pc = 0x426510u;
            goto label_426510;
        }
    }
    ctx->pc = 0x4264F8u;
    // 0x4264f8: 0x9202026d  lbu         $v0, 0x26D($s0)
    ctx->pc = 0x4264f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 621)));
    // 0x4264fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4264FCu;
    {
        const bool branch_taken_0x4264fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4264fc) {
            ctx->pc = 0x426510u;
            goto label_426510;
        }
    }
    ctx->pc = 0x426504u;
    // 0x426504: 0xc14df20  jal         func_537C80
    ctx->pc = 0x426504u;
    SET_GPR_U32(ctx, 31, 0x42650Cu);
    ctx->pc = 0x426508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426504u;
    // 0x426508: 0x26040268  addiu       $a0, $s0, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x426504u, 0x42650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42650Cu;
label_42650c:
    // 0x42650c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42650cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_426510:
    // 0x426510: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x426510u;
    {
        const bool branch_taken_0x426510 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x426514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426510u;
        // 0x426514: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426510) {
            ctx->pc = 0x426554u;
            goto label_426554;
        }
    }
    ctx->pc = 0x426518u;
    // 0x426518: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x426518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x42651c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42651Cu;
    {
        const bool branch_taken_0x42651c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x426520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42651Cu;
        // 0x426520: 0x26233a68  addiu       $v1, $s1, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42651c) {
            ctx->pc = 0x42652Cu;
            goto label_42652c;
        }
    }
    ctx->pc = 0x426524u;
    // 0x426524: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x426524u;
    {
        const bool branch_taken_0x426524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426524u;
        // 0x426528: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426524) {
            ctx->pc = 0x426550u;
            goto label_426550;
        }
    }
    ctx->pc = 0x42652Cu;
label_42652c:
    // 0x42652c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x42652Cu;
    SET_GPR_U32(ctx, 31, 0x426534u);
    ctx->pc = 0x426530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42652Cu;
    // 0x426530: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x42652Cu, 0x426534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426534u;
label_426534:
    // 0x426534: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x426534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x426538: 0x240300a4  addiu       $v1, $zero, 0xA4
    ctx->pc = 0x426538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x42653c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x42653Cu;
    {
        const bool branch_taken_0x42653c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x426540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42653Cu;
        // 0x426540: 0x26233a68  addiu       $v1, $s1, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42653c) {
            ctx->pc = 0x42654Cu;
            goto label_42654c;
        }
    }
    ctx->pc = 0x426544u;
    // 0x426544: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x426544u;
    {
        const bool branch_taken_0x426544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426544u;
        // 0x426548: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426544) {
            ctx->pc = 0x426550u;
            goto label_426550;
        }
    }
    ctx->pc = 0x42654Cu;
label_42654c:
    // 0x42654c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_426550:
    // 0x426550: 0xa0620057  sb          $v0, 0x57($v1)
    ctx->pc = 0x426550u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 87), (uint8_t)GPR_U32(ctx, 2));
label_426554:
    // 0x426554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x426554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_426558:
    // 0x426558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x426558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42655c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42655cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426560: 0x3e00008  jr          $ra
    ctx->pc = 0x426560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426560u;
        // 0x426564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426568u;
    // 0x426568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x426568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42656c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42656cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426570: 0xc1094d6  jal         func_425358
    ctx->pc = 0x426570u;
    SET_GPR_U32(ctx, 31, 0x426578u);
    ctx->pc = 0x425358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425358u, 0x426570u, 0x426578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426578u;
label_426578:
    // 0x426578: 0xc187e50  jal         func_61F940
    ctx->pc = 0x426578u;
    SET_GPR_U32(ctx, 31, 0x426580u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x426578u, 0x426580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426580u;
label_426580:
    // 0x426580: 0xc10f414  jal         func_43D050
    ctx->pc = 0x426580u;
    SET_GPR_U32(ctx, 31, 0x426588u);
    ctx->pc = 0x426584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426580u;
    // 0x426584: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D050u, 0x426580u, 0x426588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426588u;
label_426588:
    // 0x426588: 0xc10f79e  jal         func_43DE78
    ctx->pc = 0x426588u;
    SET_GPR_U32(ctx, 31, 0x426590u);
    ctx->pc = 0x42658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426588u;
    // 0x42658c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE78u, 0x426588u, 0x426590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426590u;
label_426590:
    // 0x426590: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x426590u;
    SET_GPR_U32(ctx, 31, 0x426598u);
    ctx->pc = 0x426594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426590u;
    // 0x426594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x426590u, 0x426598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426598u;
label_426598:
    // 0x426598: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x426598u;
    SET_GPR_U32(ctx, 31, 0x4265A0u);
    ctx->pc = 0x42659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426598u;
    // 0x42659c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x426598u, 0x4265A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265A0u;
label_4265a0:
    // 0x4265a0: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4265A0u;
    SET_GPR_U32(ctx, 31, 0x4265A8u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4265A0u, 0x4265A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265A8u;
label_4265a8:
    // 0x4265a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4265a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4265ac: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4265ACu;
    SET_GPR_U32(ctx, 31, 0x4265B4u);
    ctx->pc = 0x4265B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4265ACu;
    // 0x4265b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4265ACu, 0x4265B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265B4u;
label_4265b4:
    // 0x4265b4: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x4265B4u;
    SET_GPR_U32(ctx, 31, 0x4265BCu);
    ctx->pc = 0x4265B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4265B4u;
    // 0x4265b8: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x4265B4u, 0x4265BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265BCu;
label_4265bc:
    // 0x4265bc: 0xc1098c6  jal         func_426318
    ctx->pc = 0x4265BCu;
    SET_GPR_U32(ctx, 31, 0x4265C4u);
    ctx->pc = 0x426318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x426318u, 0x4265BCu, 0x4265C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265C4u;
label_4265c4:
    // 0x4265c4: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4265C4u;
    SET_GPR_U32(ctx, 31, 0x4265CCu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4265C4u, 0x4265CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265CCu;
label_4265cc:
    // 0x4265cc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4265CCu;
    SET_GPR_U32(ctx, 31, 0x4265D4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4265CCu, 0x4265D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265D4u;
label_4265d4:
    // 0x4265d4: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x4265D4u;
    SET_GPR_U32(ctx, 31, 0x4265DCu);
    ctx->pc = 0x4265D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4265D4u;
    // 0x4265d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x4265D4u, 0x4265DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265DCu;
label_4265dc:
    // 0x4265dc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4265DCu;
    SET_GPR_U32(ctx, 31, 0x4265E4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4265DCu, 0x4265E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265E4u;
label_4265e4:
    // 0x4265e4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4265e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4265e8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x4265e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4265ec: 0xc19f990  jal         func_67E640
    ctx->pc = 0x4265ECu;
    SET_GPR_U32(ctx, 31, 0x4265F4u);
    ctx->pc = 0x4265F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4265ECu;
    // 0x4265f0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x4265ECu, 0x4265F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265F4u;
label_4265f4:
    // 0x4265f4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4265F4u;
    SET_GPR_U32(ctx, 31, 0x4265FCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4265F4u, 0x4265FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265FCu;
label_4265fc:
    // 0x4265fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4265fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426600: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x426600u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426608: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x426608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42660c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42660Cu;
    SET_GPR_U32(ctx, 31, 0x426614u);
    ctx->pc = 0x426610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42660Cu;
    // 0x426610: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42660Cu, 0x426614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426614u;
label_426614:
    // 0x426614: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x426614u;
    SET_GPR_U32(ctx, 31, 0x42661Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x426614u, 0x42661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42661Cu;
label_42661c:
    // 0x42661c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42661cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426620: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x426620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x426624: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x426624u;
    SET_GPR_U32(ctx, 31, 0x42662Cu);
    ctx->pc = 0x426628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426624u;
    // 0x426628: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x426624u, 0x42662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42662Cu;
label_42662c:
    // 0x42662c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42662cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x426630: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x426630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x426634: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x426634u;
    SET_GPR_U32(ctx, 31, 0x42663Cu);
    ctx->pc = 0x426638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426634u;
    // 0x426638: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x426634u, 0x42663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42663Cu;
label_42663c:
    // 0x42663c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42663cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x426640: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x426640u;
    SET_GPR_U32(ctx, 31, 0x426648u);
    ctx->pc = 0x426644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426640u;
    // 0x426644: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x426640u, 0x426648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426648u;
label_426648:
    // 0x426648: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x426648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42664c: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x42664cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426650: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x426650u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AA0u, _value); } while (0);
    // 0x426654: 0xa0400053  sb          $zero, 0x53($v0)
    ctx->pc = 0x426654u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943ABBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943ABBu, _value); } while (0);
    // 0x426658: 0xc15c6d0  jal         func_571B40
    ctx->pc = 0x426658u;
    SET_GPR_U32(ctx, 31, 0x426660u);
    ctx->pc = 0x42665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426658u;
    // 0x42665c: 0xac400034  sw          $zero, 0x34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B40u, 0x426658u, 0x426660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426660u;
label_426660:
    // 0x426660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426664: 0x3e00008  jr          $ra
    ctx->pc = 0x426664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426664u;
        // 0x426668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42666Cu;
    // 0x42666c: 0x0  nop
    ctx->pc = 0x42666cu;
    // NOP
    // 0x426670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x426670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x426674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426678: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x426678u;
    SET_GPR_U32(ctx, 31, 0x426680u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x426678u, 0x426680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426680u;
label_426680:
    // 0x426680: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x426680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x426684: 0xc1ba422  jal         func_6E9088
    ctx->pc = 0x426684u;
    SET_GPR_U32(ctx, 31, 0x42668Cu);
    ctx->pc = 0x426688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426684u;
    // 0x426688: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9088u, 0x426684u, 0x42668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42668Cu;
label_42668c:
    // 0x42668c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42668cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x426690: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x426690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x426694: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x426694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x426698: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x426698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42669c: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x42669Cu;
    SET_GPR_U32(ctx, 31, 0x4266A4u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x42669Cu, 0x4266A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4266A4u;
label_4266a4:
    // 0x4266a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4266a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4266a8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4266a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4266ac: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x4266ACu;
    SET_GPR_U32(ctx, 31, 0x4266B4u);
    ctx->pc = 0x4266B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4266ACu;
    // 0x4266b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x4266ACu, 0x4266B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4266B4u;
label_4266b4:
    // 0x4266b4: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x4266B4u;
    SET_GPR_U32(ctx, 31, 0x4266BCu);
    ctx->pc = 0x4266B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4266B4u;
    // 0x4266b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x4266B4u, 0x4266BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4266BCu;
label_4266bc:
    // 0x4266bc: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4266bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4266c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4266c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4266c4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4266c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4266c8: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x4266c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x4266cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4266ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4266d0: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x4266d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943AA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AA8u, _value); } while (0); }
    // 0x4266d4: 0xa0400050  sb          $zero, 0x50($v0)
    ctx->pc = 0x4266d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AB8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AB8u, _value); } while (0);
    // 0x4266d8: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x4266d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943AACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AACu, _value); } while (0); }
    // 0x4266dc: 0xe440003c  swc1        $f0, 0x3C($v0)
    ctx->pc = 0x4266dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943AA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AA4u, _value); } while (0); }
    // 0x4266e0: 0xa040004c  sb          $zero, 0x4C($v0)
    ctx->pc = 0x4266e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AB4u, _value); } while (0);
    // 0x4266e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4266E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4266E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4266E4u;
        // 0x4266e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4266E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4266ECu;
    // 0x4266ec: 0x0  nop
    ctx->pc = 0x4266ecu;
    // NOP
    // 0x4266f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4266f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4266f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4266f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4266f8: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x4266F8u;
    SET_GPR_U32(ctx, 31, 0x426700u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x4266F8u, 0x426700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426700u;
label_426700:
    // 0x426700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426704: 0x3e00008  jr          $ra
    ctx->pc = 0x426704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426704u;
        // 0x426708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42670Cu;
    // 0x42670c: 0x0  nop
    ctx->pc = 0x42670cu;
    // NOP
    // 0x426710: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x426710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x426714: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x426714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x426718: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x426718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x42671c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x42671cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426720: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x426720u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x426724: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x426724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426728: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x426728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x42672c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x42672cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x426730: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x426730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x426734: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x426734u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x426738: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x426738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x42673c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x42673cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426740: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x426740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x426744: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x426744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x426748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42674c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42674Cu;
    SET_GPR_U32(ctx, 31, 0x426754u);
    ctx->pc = 0x426750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42674Cu;
    // 0x426750: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42674Cu, 0x426754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426754u;
label_426754:
    // 0x426754: 0x26109ab8  addiu       $s0, $s0, -0x6548
    ctx->pc = 0x426754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    // 0x426758: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x426758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x42675c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426760: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x426760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426764: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x426764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x426768: 0xc151478  jal         func_5451E0
    ctx->pc = 0x426768u;
    SET_GPR_U32(ctx, 31, 0x426770u);
    ctx->pc = 0x42676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426768u;
    // 0x42676c: 0x8e150018  lw          $s5, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x426768u, 0x426770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426770u;
label_426770:
    // 0x426770: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x426770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x426774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x426774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426778: 0x24643a68  addiu       $a0, $v1, 0x3A68
    ctx->pc = 0x426778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x42677c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x42677cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943A8Cu));
    // 0x426780: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x426780u;
    {
        const bool branch_taken_0x426780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x426784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426780u;
        // 0x426784: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426780) {
            ctx->pc = 0x4267D4u;
            goto label_4267d4;
        }
    }
    ctx->pc = 0x426788u;
    // 0x426788: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x426788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x42678c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x42678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x426790: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x426790u;
    {
        const bool branch_taken_0x426790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x426794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426790u;
        // 0x426794: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426790) {
            ctx->pc = 0x4267D4u;
            goto label_4267d4;
        }
    }
    ctx->pc = 0x426798u;
    // 0x426798: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x426798u;
    {
        const bool branch_taken_0x426798 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x42679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426798u;
        // 0x42679c: 0x26913a68  addiu       $s1, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426798) {
            ctx->pc = 0x4267D8u;
            goto label_4267d8;
        }
    }
    ctx->pc = 0x4267A0u;
    // 0x4267a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4267a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4267a4: 0x0  nop
    ctx->pc = 0x4267a4u;
    // NOP
    // 0x4267a8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4267a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4267ac: 0x0  nop
    ctx->pc = 0x4267acu;
    // NOP
    // 0x4267b0: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x4267B0u;
    {
        const bool branch_taken_0x4267b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4267b0) {
            ctx->pc = 0x4267B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4267B0u;
            // 0x4267b4: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4267DCu;
            goto label_4267dc;
        }
    }
    ctx->pc = 0x4267B8u;
    // 0x4267b8: 0x90820052  lbu         $v0, 0x52($a0)
    ctx->pc = 0x4267b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x4267bc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4267BCu;
    {
        const bool branch_taken_0x4267bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4267bc) {
            ctx->pc = 0x4267C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4267BCu;
            // 0x4267c0: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4267DCu;
            goto label_4267dc;
        }
    }
    ctx->pc = 0x4267C4u;
    // 0x4267c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4267c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4267c8: 0xe4800048  swc1        $f0, 0x48($a0)
    ctx->pc = 0x4267c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x4267cc: 0xc1097a2  jal         func_425E88
    ctx->pc = 0x4267CCu;
    SET_GPR_U32(ctx, 31, 0x4267D4u);
    ctx->pc = 0x4267D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4267CCu;
    // 0x4267d0: 0xa0820052  sb          $v0, 0x52($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x425E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425E88u, 0x4267CCu, 0x4267D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4267D4u;
label_4267d4:
    // 0x4267d4: 0x26913a68  addiu       $s1, $s4, 0x3A68
    ctx->pc = 0x4267d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
label_4267d8:
    // 0x4267d8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x4267d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_4267dc:
    // 0x4267dc: 0x1602002c  bne         $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4267DCu;
    {
        const bool branch_taken_0x4267dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4267E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4267DCu;
        // 0x4267e0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4267dc) {
            ctx->pc = 0x426890u;
            goto label_426890;
        }
    }
    ctx->pc = 0x4267E4u;
    // 0x4267e4: 0x16420015  bne         $s2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4267E4u;
    {
        const bool branch_taken_0x4267e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4267E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4267E4u;
        // 0x4267e8: 0x240200a2  addiu       $v0, $zero, 0xA2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4267e4) {
            ctx->pc = 0x42683Cu;
            goto label_42683c;
        }
    }
    ctx->pc = 0x4267ECu;
    // 0x4267ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4267ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4267f0: 0x0  nop
    ctx->pc = 0x4267f0u;
    // NOP
    // 0x4267f4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4267f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4267f8: 0x0  nop
    ctx->pc = 0x4267f8u;
    // NOP
    // 0x4267fc: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x4267FCu;
    {
        const bool branch_taken_0x4267fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x426800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4267FCu;
        // 0x426800: 0x26d09ab8  addiu       $s0, $s6, -0x6548 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294941368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4267fc) {
            ctx->pc = 0x42683Cu;
            goto label_42683c;
        }
    }
    ctx->pc = 0x426804u;
    // 0x426804: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x426804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x426808: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x426808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42680c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42680Cu;
    SET_GPR_U32(ctx, 31, 0x426814u);
    ctx->pc = 0x426810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42680Cu;
    // 0x426810: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42680Cu, 0x426814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426814u;
label_426814:
    // 0x426814: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x426814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x426818: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x426818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x42681c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x42681cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426820: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x426820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x426824: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x426824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x426828: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x426828u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x42682c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x42682Cu;
    {
        const bool branch_taken_0x42682c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x42682c) {
            ctx->pc = 0x426830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42682Cu;
            // 0x426830: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426834u;
            goto label_426834;
        }
    }
    ctx->pc = 0x426834u;
label_426834:
    // 0x426834: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x426834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426838: 0x240200a2  addiu       $v0, $zero, 0xA2
    ctx->pc = 0x426838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
label_42683c:
    // 0x42683c: 0x16420014  bne         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x42683Cu;
    {
        const bool branch_taken_0x42683c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x42683c) {
            ctx->pc = 0x426890u;
            goto label_426890;
        }
    }
    ctx->pc = 0x426844u;
    // 0x426844: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x426844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x426848: 0x0  nop
    ctx->pc = 0x426848u;
    // NOP
    // 0x42684c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x42684cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426850: 0x0  nop
    ctx->pc = 0x426850u;
    // NOP
    // 0x426854: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x426854u;
    {
        const bool branch_taken_0x426854 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x426858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426854u;
        // 0x426858: 0x26903a68  addiu       $s0, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426854) {
            ctx->pc = 0x426890u;
            goto label_426890;
        }
    }
    ctx->pc = 0x42685Cu;
    // 0x42685c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x42685cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x426860: 0x1c400009  bgtz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x426860u;
    {
        const bool branch_taken_0x426860 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x426864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426860u;
        // 0x426864: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426860) {
            ctx->pc = 0x426888u;
            goto label_426888;
        }
    }
    ctx->pc = 0x426868u;
    // 0x426868: 0xc1059ca  jal         func_416728
    ctx->pc = 0x426868u;
    SET_GPR_U32(ctx, 31, 0x426870u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x426868u, 0x426870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426870u;
label_426870:
    // 0x426870: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x426870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x426874: 0x26c39ab8  addiu       $v1, $s6, -0x6548
    ctx->pc = 0x426874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294941368));
    // 0x426878: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x426878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42687c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x42687cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x426880: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x426880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x426884: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x426884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_426888:
    // 0x426888: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x426888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x42688c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x42688cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_426890:
    // 0x426890: 0x12600029  beqz        $s3, . + 4 + (0x29 << 2)
    ctx->pc = 0x426890u;
    {
        const bool branch_taken_0x426890 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x426894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426890u;
        // 0x426894: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426890) {
            ctx->pc = 0x426938u;
            goto label_426938;
        }
    }
    ctx->pc = 0x426898u;
    // 0x426898: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x426898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42689c: 0x24523a68  addiu       $s2, $v0, 0x3A68
    ctx->pc = 0x42689cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x4268a0: 0x24110018  addiu       $s1, $zero, 0x18
    ctx->pc = 0x4268a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4268a4: 0x0  nop
    ctx->pc = 0x4268a4u;
    // NOP
label_4268a8:
    // 0x4268a8: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4268a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4268ac: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4268ACu;
    {
        const bool branch_taken_0x4268ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4268ac) {
            ctx->pc = 0x42691Cu;
            goto label_42691c;
        }
    }
    ctx->pc = 0x4268B4u;
    // 0x4268b4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4268B4u;
    SET_GPR_U32(ctx, 31, 0x4268BCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4268B4u, 0x4268BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4268BCu;
label_4268bc:
    // 0x4268bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4268bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4268c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4268C0u;
    SET_GPR_U32(ctx, 31, 0x4268C8u);
    ctx->pc = 0x4268C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4268C0u;
    // 0x4268c4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4268C0u, 0x4268C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4268C8u;
label_4268c8:
    // 0x4268c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4268c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4268cc: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x4268ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x4268d0: 0x90a40b30  lbu         $a0, 0xB30($a1)
    ctx->pc = 0x4268d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2864)));
    // 0x4268d4: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x4268d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4268d8: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x4268d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x4268dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4268dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4268e0: 0x5483fff1  bnel        $a0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x4268E0u;
    {
        const bool branch_taken_0x4268e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x4268e0) {
            ctx->pc = 0x4268E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4268E0u;
            // 0x4268e4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4268A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4268a8;
        }
    }
    ctx->pc = 0x4268E8u;
    // 0x4268e8: 0xc4a001b0  lwc1        $f0, 0x1B0($a1)
    ctx->pc = 0x4268e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4268ec: 0x3c01c348  lui         $at, 0xC348
    ctx->pc = 0x4268ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49992 << 16));
    // 0x4268f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4268f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4268f4: 0x0  nop
    ctx->pc = 0x4268f4u;
    // NOP
    // 0x4268f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4268f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4268fc: 0x0  nop
    ctx->pc = 0x4268fcu;
    // NOP
    // 0x426900: 0x4502ffe9  bc1fl       . + 4 + (-0x17 << 2)
    ctx->pc = 0x426900u;
    {
        const bool branch_taken_0x426900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x426900) {
            ctx->pc = 0x426904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426900u;
            // 0x426904: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4268A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4268a8;
        }
    }
    ctx->pc = 0x426908u;
    // 0x426908: 0xc4a001b4  lwc1        $f0, 0x1B4($a1)
    ctx->pc = 0x426908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42690c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x42690cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426910: 0x0  nop
    ctx->pc = 0x426910u;
    // NOP
    // 0x426914: 0x4502ffe4  bc1fl       . + 4 + (-0x1C << 2)
    ctx->pc = 0x426914u;
    {
        const bool branch_taken_0x426914 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x426914) {
            ctx->pc = 0x426918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426914u;
            // 0x426918: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4268A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4268a8;
        }
    }
    ctx->pc = 0x42691Cu;
label_42691c:
    // 0x42691c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42691Cu;
    SET_GPR_U32(ctx, 31, 0x426924u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42691Cu, 0x426924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426924u;
label_426924:
    // 0x426924: 0x26833a68  addiu       $v1, $s4, 0x3A68
    ctx->pc = 0x426924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
    // 0x426928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42692c: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x42692cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x426930: 0xc105d56  jal         func_417558
    ctx->pc = 0x426930u;
    SET_GPR_U32(ctx, 31, 0x426938u);
    ctx->pc = 0x426934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426930u;
    // 0x426934: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x426930u, 0x426938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426938u;
label_426938:
    // 0x426938: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x426938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42693c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x42693cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x426940: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x426940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x426944: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x426944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x426948: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x426948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42694c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x42694cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426950: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x426950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426958: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x426958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42695c: 0x3e00008  jr          $ra
    ctx->pc = 0x42695Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42695Cu;
        // 0x426960: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42695Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426964u;
    // 0x426964: 0x0  nop
    ctx->pc = 0x426964u;
    // NOP
    // 0x426968: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x426968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x42696c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x42696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x426970: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x426970u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x426974: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x426974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x426978: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x426978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x42697c: 0x26109ab8  addiu       $s0, $s0, -0x6548
    ctx->pc = 0x42697cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    // 0x426980: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x426980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x426984: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x426984u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x426988: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x426988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x42698c: 0x26513a68  addiu       $s1, $s2, 0x3A68
    ctx->pc = 0x42698cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
    // 0x426990: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x426990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x426994: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x426994u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426998: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x426998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x42699c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42699cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4269a0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4269A0u;
    SET_GPR_U32(ctx, 31, 0x4269A8u);
    ctx->pc = 0x4269A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4269A0u;
    // 0x4269a4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4269A0u, 0x4269A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269A8u;
label_4269a8:
    // 0x4269a8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x4269a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4269ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4269acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4269b0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4269b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4269b4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4269b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4269b8: 0xc10f79e  jal         func_43DE78
    ctx->pc = 0x4269B8u;
    SET_GPR_U32(ctx, 31, 0x4269C0u);
    ctx->pc = 0x4269BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4269B8u;
    // 0x4269bc: 0x8e160018  lw          $s6, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE78u, 0x4269B8u, 0x4269C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269C0u;
label_4269c0:
    // 0x4269c0: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x4269C0u;
    SET_GPR_U32(ctx, 31, 0x4269C8u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x4269C0u, 0x4269C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269C8u;
label_4269c8:
    // 0x4269c8: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x4269c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
    // 0x4269cc: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4269ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4269d0: 0x24846710  addiu       $a0, $a0, 0x6710
    ctx->pc = 0x4269d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26384));
    // 0x4269d4: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x4269D4u;
    SET_GPR_U32(ctx, 31, 0x4269DCu);
    ctx->pc = 0x4269D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4269D4u;
    // 0x4269d8: 0xa2200052  sb          $zero, 0x52($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 82), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x4269D4u, 0x4269DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269DCu;
label_4269dc:
    // 0x4269dc: 0xc187e50  jal         func_61F940
    ctx->pc = 0x4269DCu;
    SET_GPR_U32(ctx, 31, 0x4269E4u);
    ctx->pc = 0x4269E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4269DCu;
    // 0x4269e0: 0xa2200050  sb          $zero, 0x50($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 80), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x4269DCu, 0x4269E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269E4u;
label_4269e4:
    // 0x4269e4: 0xc1660cc  jal         func_598330
    ctx->pc = 0x4269E4u;
    SET_GPR_U32(ctx, 31, 0x4269ECu);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x4269E4u, 0x4269ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4269ECu;
label_4269ec:
    // 0x4269ec: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x4269ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4269f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4269f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4269f4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4269f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4269f8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4269f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4269fc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4269fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x426a00: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x426a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x426a04: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x426a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x426a08: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x426a08u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426a0c: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x426A0Cu;
    SET_GPR_U32(ctx, 31, 0x426A14u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x426A0Cu, 0x426A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A14u;
label_426a14:
    // 0x426a14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x426a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426a18: 0xc16320a  jal         func_58C828
    ctx->pc = 0x426A18u;
    SET_GPR_U32(ctx, 31, 0x426A20u);
    ctx->pc = 0x426A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426A18u;
    // 0x426a1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x426A18u, 0x426A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A20u;
label_426a20:
    // 0x426a20: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x426a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x426a24: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x426a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x426a28: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x426a28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x426a2c: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x426a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x426a30: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x426a30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x426a34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x426a34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x426a38: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x426a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x426a3c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x426a3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x426a40: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x426a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x426a44: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x426a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x426a48: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x426a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x426a4c: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x426A4Cu;
    SET_GPR_U32(ctx, 31, 0x426A54u);
    ctx->pc = 0x426A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426A4Cu;
    // 0x426a50: 0x460e0381  sub.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x426A4Cu, 0x426A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A54u;
label_426a54:
    // 0x426a54: 0xc109580  jal         func_425600
    ctx->pc = 0x426A54u;
    SET_GPR_U32(ctx, 31, 0x426A5Cu);
    ctx->pc = 0x425600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425600u, 0x426A54u, 0x426A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A5Cu;
label_426a5c:
    // 0x426a5c: 0xc109618  jal         func_425860
    ctx->pc = 0x426A5Cu;
    SET_GPR_U32(ctx, 31, 0x426A64u);
    ctx->pc = 0x425860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425860u, 0x426A5Cu, 0x426A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A64u;
label_426a64:
    // 0x426a64: 0xc1096f4  jal         func_425BD0
    ctx->pc = 0x426A64u;
    SET_GPR_U32(ctx, 31, 0x426A6Cu);
    ctx->pc = 0x425BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425BD0u, 0x426A64u, 0x426A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A6Cu;
label_426a6c:
    // 0x426a6c: 0xc1094fe  jal         func_4253F8
    ctx->pc = 0x426A6Cu;
    SET_GPR_U32(ctx, 31, 0x426A74u);
    ctx->pc = 0x426A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426A6Cu;
    // 0x426a70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4253F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4253F8u, 0x426A6Cu, 0x426A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A74u;
label_426a74:
    // 0x426a74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x426A74u;
    {
        const bool branch_taken_0x426a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426A74u;
        // 0x426a78: 0x2a62000b  slti        $v0, $s3, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x426a74) {
            ctx->pc = 0x426A84u;
            goto label_426a84;
        }
    }
    ctx->pc = 0x426A7Cu;
    // 0x426a7c: 0x0  nop
    ctx->pc = 0x426a7cu;
    // NOP
label_426a80:
    // 0x426a80: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x426a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
label_426a84:
    // 0x426a84: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x426A84u;
    {
        const bool branch_taken_0x426a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426A84u;
        // 0x426a88: 0x26503a68  addiu       $s0, $s2, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426a84) {
            ctx->pc = 0x426AB8u;
            goto label_426ab8;
        }
    }
    ctx->pc = 0x426A8Cu;
    // 0x426a8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426A8Cu;
    SET_GPR_U32(ctx, 31, 0x426A94u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426A8Cu, 0x426A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426A94u;
label_426a94:
    // 0x426a94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426a98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x426A98u;
    SET_GPR_U32(ctx, 31, 0x426AA0u);
    ctx->pc = 0x426A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426A98u;
    // 0x426a9c: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x426A98u, 0x426AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AA0u;
label_426aa0:
    // 0x426aa0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x426aa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x426aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426aa8: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x426aa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x426aac: 0x5443fff4  bnel        $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x426AACu;
    {
        const bool branch_taken_0x426aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x426aac) {
            ctx->pc = 0x426AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426AACu;
            // 0x426ab0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_426a80;
        }
    }
    ctx->pc = 0x426AB4u;
    // 0x426ab4: 0x26503a68  addiu       $s0, $s2, 0x3A68
    ctx->pc = 0x426ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
label_426ab8:
    // 0x426ab8: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x426ab8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426abc: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x426abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x426ac0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x426ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x426ac4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x426AC4u;
    {
        const bool branch_taken_0x426ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x426AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426AC4u;
        // 0x426ac8: 0xae130020  sw          $s3, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426ac4) {
            ctx->pc = 0x426ADCu;
            goto label_426adc;
        }
    }
    ctx->pc = 0x426ACCu;
    // 0x426acc: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x426ACCu;
    SET_GPR_U32(ctx, 31, 0x426AD4u);
    ctx->pc = 0x426AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426ACCu;
    // 0x426ad0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x426ACCu, 0x426AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AD4u;
label_426ad4:
    // 0x426ad4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x426AD4u;
    {
        const bool branch_taken_0x426ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x426ad4) {
            ctx->pc = 0x426AF4u;
            goto label_426af4;
        }
    }
    ctx->pc = 0x426ADCu;
label_426adc:
    // 0x426adc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426ADCu;
    SET_GPR_U32(ctx, 31, 0x426AE4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426ADCu, 0x426AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AE4u;
label_426ae4:
    // 0x426ae4: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x426ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x426ae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426aec: 0xc105d56  jal         func_417558
    ctx->pc = 0x426AECu;
    SET_GPR_U32(ctx, 31, 0x426AF4u);
    ctx->pc = 0x426AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426AECu;
    // 0x426af0: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x426AECu, 0x426AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AF4u;
label_426af4:
    // 0x426af4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x426AF4u;
    SET_GPR_U32(ctx, 31, 0x426AFCu);
    ctx->pc = 0x426AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426AF4u;
    // 0x426af8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x426AF4u, 0x426AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426AFCu;
label_426afc:
    // 0x426afc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x426afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426b00: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x426B00u;
    SET_GPR_U32(ctx, 31, 0x426B08u);
    ctx->pc = 0x426B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B00u;
    // 0x426b04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x426B00u, 0x426B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B08u;
label_426b08:
    // 0x426b08: 0x24110018  addiu       $s1, $zero, 0x18
    ctx->pc = 0x426b08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x426b0c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x426B0Cu;
    SET_GPR_U32(ctx, 31, 0x426B14u);
    ctx->pc = 0x426B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B0Cu;
    // 0x426b10: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x426B0Cu, 0x426B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B14u;
label_426b14:
    // 0x426b14: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x426B14u;
    SET_GPR_U32(ctx, 31, 0x426B1Cu);
    ctx->pc = 0x426B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B14u;
    // 0x426b18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x426B14u, 0x426B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B1Cu;
label_426b1c:
    // 0x426b1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x426b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x426b20: 0x24503a68  addiu       $s0, $v0, 0x3A68
    ctx->pc = 0x426b20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426b24: 0x0  nop
    ctx->pc = 0x426b24u;
    // NOP
label_426b28:
    // 0x426b28: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x426B28u;
    SET_GPR_U32(ctx, 31, 0x426B30u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x426B28u, 0x426B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B30u;
label_426b30:
    // 0x426b30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426b34: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x426B34u;
    SET_GPR_U32(ctx, 31, 0x426B3Cu);
    ctx->pc = 0x426B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B34u;
    // 0x426b38: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x426B34u, 0x426B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B3Cu;
label_426b3c:
    // 0x426b3c: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x426b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x426b40: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x426b40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426b44: 0x92840b30  lbu         $a0, 0xB30($s4)
    ctx->pc = 0x426b44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x426b48: 0x711018  mult        $v0, $v1, $s1
    ctx->pc = 0x426b48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426b4c: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x426b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x426b50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x426b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x426b54: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x426B54u;
    {
        const bool branch_taken_0x426b54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x426b54) {
            ctx->pc = 0x426B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426B54u;
            // 0x426b58: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426B70u;
            goto label_426b70;
        }
    }
    ctx->pc = 0x426B5Cu;
    // 0x426b5c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x426b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x426b60: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x426b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x426b64: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x426B64u;
    {
        const bool branch_taken_0x426b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x426b64) {
            ctx->pc = 0x426B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426B64u;
            // 0x426b68: 0x26503a68  addiu       $s0, $s2, 0x3A68 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426B80u;
            goto label_426b80;
        }
    }
    ctx->pc = 0x426B6Cu;
    // 0x426b6c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x426b6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_426b70:
    // 0x426b70: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x426b70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x426b74: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x426B74u;
    {
        const bool branch_taken_0x426b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x426b74) {
            ctx->pc = 0x426B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_426b28;
        }
    }
    ctx->pc = 0x426B7Cu;
    // 0x426b7c: 0x26503a68  addiu       $s0, $s2, 0x3A68
    ctx->pc = 0x426b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
label_426b80:
    // 0x426b80: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x426b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x426b84: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x426b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x426b88: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x426B88u;
    {
        const bool branch_taken_0x426b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x426B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426B88u;
        // 0x426b8c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426b88) {
            ctx->pc = 0x426BA8u;
            goto label_426ba8;
        }
    }
    ctx->pc = 0x426B90u;
    // 0x426b90: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x426B90u;
    SET_GPR_U32(ctx, 31, 0x426B98u);
    ctx->pc = 0x426B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426B90u;
    // 0x426b94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x426B90u, 0x426B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426B98u;
label_426b98:
    // 0x426b98: 0xc1097a2  jal         func_425E88
    ctx->pc = 0x426B98u;
    SET_GPR_U32(ctx, 31, 0x426BA0u);
    ctx->pc = 0x425E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425E88u, 0x426B98u, 0x426BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BA0u;
label_426ba0:
    // 0x426ba0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x426BA0u;
    {
        const bool branch_taken_0x426ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426BA0u;
        // 0x426ba4: 0x26423a68  addiu       $v0, $s2, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426ba0) {
            ctx->pc = 0x426C04u;
            goto label_426c04;
        }
    }
    ctx->pc = 0x426BA8u;
label_426ba8:
    // 0x426ba8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x426BA8u;
    {
        const bool branch_taken_0x426ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x426BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426BA8u;
        // 0x426bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426ba8) {
            ctx->pc = 0x426BB8u;
            goto label_426bb8;
        }
    }
    ctx->pc = 0x426BB0u;
    // 0x426bb0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x426bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x426bb4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x426bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_426bb8:
    // 0x426bb8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x426BB8u;
    {
        const bool branch_taken_0x426bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x426bb8) {
            ctx->pc = 0x426BE8u;
            goto label_426be8;
        }
    }
    ctx->pc = 0x426BC0u;
    // 0x426bc0: 0xc1097a2  jal         func_425E88
    ctx->pc = 0x426BC0u;
    SET_GPR_U32(ctx, 31, 0x426BC8u);
    ctx->pc = 0x425E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425E88u, 0x426BC0u, 0x426BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BC8u;
label_426bc8:
    // 0x426bc8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x426BC8u;
    SET_GPR_U32(ctx, 31, 0x426BD0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x426BC8u, 0x426BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BD0u;
label_426bd0:
    // 0x426bd0: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x426bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x426bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426bd8: 0xc105d56  jal         func_417558
    ctx->pc = 0x426BD8u;
    SET_GPR_U32(ctx, 31, 0x426BE0u);
    ctx->pc = 0x426BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426BD8u;
    // 0x426bdc: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x426BD8u, 0x426BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BE0u;
label_426be0:
    // 0x426be0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x426BE0u;
    {
        const bool branch_taken_0x426be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426BE0u;
        // 0x426be4: 0x26423a68  addiu       $v0, $s2, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426be0) {
            ctx->pc = 0x426C04u;
            goto label_426c04;
        }
    }
    ctx->pc = 0x426BE8u;
label_426be8:
    // 0x426be8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x426BE8u;
    SET_GPR_U32(ctx, 31, 0x426BF0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x426BE8u, 0x426BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426BF0u;
label_426bf0:
    // 0x426bf0: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x426bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x426bf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426bf8: 0xc105d56  jal         func_417558
    ctx->pc = 0x426BF8u;
    SET_GPR_U32(ctx, 31, 0x426C00u);
    ctx->pc = 0x426BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426BF8u;
    // 0x426bfc: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x426BF8u, 0x426C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C00u;
label_426c00:
    // 0x426c00: 0x26423a68  addiu       $v0, $s2, 0x3A68
    ctx->pc = 0x426c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
label_426c04:
    // 0x426c04: 0x9043004c  lbu         $v1, 0x4C($v0)
    ctx->pc = 0x426c04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x426c08: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x426C08u;
    {
        const bool branch_taken_0x426c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x426C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426C08u;
        // 0x426c0c: 0xac400048  sw          $zero, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426c08) {
            ctx->pc = 0x426C18u;
            goto label_426c18;
        }
    }
    ctx->pc = 0x426C10u;
    // 0x426c10: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x426C10u;
    SET_GPR_U32(ctx, 31, 0x426C18u);
    ctx->pc = 0x426C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C10u;
    // 0x426c14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x426C10u, 0x426C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C18u;
label_426c18:
    // 0x426c18: 0xc1a0cce  jal         func_683338
    ctx->pc = 0x426C18u;
    SET_GPR_U32(ctx, 31, 0x426C20u);
    ctx->pc = 0x426C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C18u;
    // 0x426c1c: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683338u, 0x426C18u, 0x426C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C20u;
label_426c20:
    // 0x426c20: 0xc1a0c92  jal         func_683248
    ctx->pc = 0x426C20u;
    SET_GPR_U32(ctx, 31, 0x426C28u);
    ctx->pc = 0x426C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C20u;
    // 0x426c24: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683248u, 0x426C20u, 0x426C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C28u;
label_426c28:
    // 0x426c28: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x426C28u;
    SET_GPR_U32(ctx, 31, 0x426C30u);
    ctx->pc = 0x426C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C28u;
    // 0x426c2c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x426C28u, 0x426C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C30u;
label_426c30:
    // 0x426c30: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x426C30u;
    SET_GPR_U32(ctx, 31, 0x426C38u);
    ctx->pc = 0x426C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C30u;
    // 0x426c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x426C30u, 0x426C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C38u;
label_426c38:
    // 0x426c38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x426c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x426c3c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x426c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x426c40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x426C40u;
    {
        const bool branch_taken_0x426c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426C40u;
        // 0x426c44: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426c40) {
            ctx->pc = 0x426C54u;
            goto label_426c54;
        }
    }
    ctx->pc = 0x426C48u;
    // 0x426c48: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x426C48u;
    SET_GPR_U32(ctx, 31, 0x426C50u);
    ctx->pc = 0x426C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426C48u;
    // 0x426c4c: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x426C48u, 0x426C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426C50u;
label_426c50:
    // 0x426c50: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x426c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_426c54:
    // 0x426c54: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x426c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x426c58: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x426c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x426c5c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x426c5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x426c60: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x426c60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x426c64: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x426c64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x426c68: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x426c68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x426c6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x426c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426c70: 0x3e00008  jr          $ra
    ctx->pc = 0x426C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426C70u;
        // 0x426c74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426C78u;
    // 0x426c78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x426c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x426c7c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x426c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x426c80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x426c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x426c84: 0x24846710  addiu       $a0, $a0, 0x6710
    ctx->pc = 0x426c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26384));
    // 0x426c88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x426c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x426c8c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x426c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x426c90: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x426c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x426c94: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x426c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x426c98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x426c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x426c9c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x426c9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426ca0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x426ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x426ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426ca8: 0xc15480a  jal         func_552028
    ctx->pc = 0x426CA8u;
    SET_GPR_U32(ctx, 31, 0x426CB0u);
    ctx->pc = 0x426CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426CA8u;
    // 0x426cac: 0x26109ab8  addiu       $s0, $s0, -0x6548 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x426CA8u, 0x426CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426CB0u;
label_426cb0:
    // 0x426cb0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x426CB0u;
    SET_GPR_U32(ctx, 31, 0x426CB8u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x426CB0u, 0x426CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426CB8u;
label_426cb8:
    // 0x426cb8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x426CB8u;
    SET_GPR_U32(ctx, 31, 0x426CC0u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x426CB8u, 0x426CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426CC0u;
label_426cc0:
    // 0x426cc0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x426cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x426cc4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x426cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x426cc8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x426cc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426ccc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x426cccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426cd0: 0x24843a68  addiu       $a0, $a0, 0x3A68
    ctx->pc = 0x426cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14952));
    // 0x426cd4: 0x90830055  lbu         $v1, 0x55($a0)
    ctx->pc = 0x426cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 85)));
    // 0x426cd8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x426cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x426cdc: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x426CDCu;
    {
        const bool branch_taken_0x426cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x426CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426CDCu;
        // 0x426ce0: 0x8e130018  lw          $s3, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426cdc) {
            ctx->pc = 0x426D3Cu;
            goto label_426d3c;
        }
    }
    ctx->pc = 0x426CE4u;
    // 0x426ce4: 0x90820056  lbu         $v0, 0x56($a0)
    ctx->pc = 0x426ce4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 86)));
    // 0x426ce8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x426CE8u;
    {
        const bool branch_taken_0x426ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x426CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426CE8u;
        // 0x426cec: 0x26923a68  addiu       $s2, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426ce8) {
            ctx->pc = 0x426D40u;
            goto label_426d40;
        }
    }
    ctx->pc = 0x426CF0u;
    // 0x426cf0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x426CF0u;
    SET_GPR_U32(ctx, 31, 0x426CF8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x426CF0u, 0x426CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426CF8u;
label_426cf8:
    // 0x426cf8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x426cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x426cfc: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x426CFCu;
    {
        const bool branch_taken_0x426cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x426D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426CFCu;
        // 0x426d00: 0x26823a68  addiu       $v0, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426cfc) {
            ctx->pc = 0x426D24u;
            goto label_426d24;
        }
    }
    ctx->pc = 0x426D04u;
    // 0x426d04: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x426d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x426d08: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x426d08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x426d0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x426D0Cu;
    {
        const bool branch_taken_0x426d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x426D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D0Cu;
        // 0x426d10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d0c) {
            ctx->pc = 0x426D1Cu;
            goto label_426d1c;
        }
    }
    ctx->pc = 0x426D14u;
    // 0x426d14: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x426d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x426d18: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x426d18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_426d1c:
    // 0x426d1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x426D1Cu;
    {
        const bool branch_taken_0x426d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D1Cu;
        // 0x426d20: 0x26823a68  addiu       $v0, $s4, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d1c) {
            ctx->pc = 0x426D3Cu;
            goto label_426d3c;
        }
    }
    ctx->pc = 0x426D24u;
label_426d24:
    // 0x426d24: 0xc1c425e  jal         func_710978
    ctx->pc = 0x426D24u;
    SET_GPR_U32(ctx, 31, 0x426D2Cu);
    ctx->pc = 0x426D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426D24u;
    // 0x426d28: 0xa0400055  sb          $zero, 0x55($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 85), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x426D24u, 0x426D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D2Cu;
label_426d2c:
    // 0x426d2c: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x426D2Cu;
    SET_GPR_U32(ctx, 31, 0x426D34u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x426D2Cu, 0x426D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D34u;
label_426d34:
    // 0x426d34: 0xc1c4348  jal         func_710D20
    ctx->pc = 0x426D34u;
    SET_GPR_U32(ctx, 31, 0x426D3Cu);
    ctx->pc = 0x426D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426D34u;
    // 0x426d38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710D20u, 0x426D34u, 0x426D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D3Cu;
label_426d3c:
    // 0x426d3c: 0x26923a68  addiu       $s2, $s4, 0x3A68
    ctx->pc = 0x426d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
label_426d40:
    // 0x426d40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x426d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x426d44: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x426d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x426d48: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x426D48u;
    {
        const bool branch_taken_0x426d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x426D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D48u;
        // 0x426d4c: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d48) {
            ctx->pc = 0x426DD0u;
            goto label_426dd0;
        }
    }
    ctx->pc = 0x426D50u;
    // 0x426d50: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x426D50u;
    SET_GPR_U32(ctx, 31, 0x426D58u);
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x426D50u, 0x426D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D58u;
label_426d58:
    // 0x426d58: 0xc151454  jal         func_545150
    ctx->pc = 0x426D58u;
    SET_GPR_U32(ctx, 31, 0x426D60u);
    ctx->pc = 0x426D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426D58u;
    // 0x426d5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x426D58u, 0x426D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D60u;
label_426d60:
    // 0x426d60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x426d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426d64: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x426D64u;
    {
        const bool branch_taken_0x426d64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x426D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D64u;
        // 0x426d68: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d64) {
            ctx->pc = 0x426DD4u;
            goto label_426dd4;
        }
    }
    ctx->pc = 0x426D6Cu;
    // 0x426d6c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x426D6Cu;
    SET_GPR_U32(ctx, 31, 0x426D74u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x426D6Cu, 0x426D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426D74u;
label_426d74:
    // 0x426d74: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x426d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x426d78: 0x26a39ab8  addiu       $v1, $s5, -0x6548
    ctx->pc = 0x426d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294941368));
    // 0x426d7c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x426d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x426d80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x426d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x426d84: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x426d84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x426d88: 0x1a000011  blez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x426D88u;
    {
        const bool branch_taken_0x426d88 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x426D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D88u;
        // 0x426d8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d88) {
            ctx->pc = 0x426DD0u;
            goto label_426dd0;
        }
    }
    ctx->pc = 0x426D90u;
    // 0x426d90: 0x92240b30  lbu         $a0, 0xB30($s1)
    ctx->pc = 0x426d90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x426d94: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x426d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x426d98: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x426D98u;
    {
        const bool branch_taken_0x426d98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x426D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426D98u;
        // 0x426d9c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426d98) {
            ctx->pc = 0x426DA8u;
            goto label_426da8;
        }
    }
    ctx->pc = 0x426DA0u;
    // 0x426da0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x426DA0u;
    {
        const bool branch_taken_0x426da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426DA0u;
        // 0x426da4: 0xae400030  sw          $zero, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426da0) {
            ctx->pc = 0x426DD0u;
            goto label_426dd0;
        }
    }
    ctx->pc = 0x426DA8u;
label_426da8:
    // 0x426da8: 0xb0102a  slt         $v0, $a1, $s0
    ctx->pc = 0x426da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x426dac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x426DACu;
    {
        const bool branch_taken_0x426dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426DACu;
        // 0x426db0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426dac) {
            ctx->pc = 0x426DD0u;
            goto label_426dd0;
        }
    }
    ctx->pc = 0x426DB4u;
    // 0x426db4: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x426db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x426db8: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x426db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x426dbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x426dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x426dc0: 0x5483fff9  bnel        $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x426DC0u;
    {
        const bool branch_taken_0x426dc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x426dc0) {
            ctx->pc = 0x426DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426DC0u;
            // 0x426dc4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_426da8;
        }
    }
    ctx->pc = 0x426DC8u;
    // 0x426dc8: 0x26823a68  addiu       $v0, $s4, 0x3A68
    ctx->pc = 0x426dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14952));
    // 0x426dcc: 0xac450030  sw          $a1, 0x30($v0)
    ctx->pc = 0x426dccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 5));
label_426dd0:
    // 0x426dd0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x426dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_426dd4:
    // 0x426dd4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x426dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x426dd8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x426dd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x426ddc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x426ddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x426de0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x426de0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426de4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x426de4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426dec: 0x3e00008  jr          $ra
    ctx->pc = 0x426DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426DECu;
        // 0x426df0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426DF4u;
    // 0x426df4: 0x0  nop
    ctx->pc = 0x426df4u;
    // NOP
    // 0x426df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x426df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x426dfc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x426dfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x426e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426e04: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x426E04u;
    SET_GPR_U32(ctx, 31, 0x426E0Cu);
    ctx->pc = 0x426E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426E04u;
    // 0x426e08: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x426E04u, 0x426E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426E0Cu;
label_426e0c:
    // 0x426e0c: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x426E0Cu;
    {
        const bool branch_taken_0x426e0c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x426E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E0Cu;
        // 0x426e10: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e0c) {
            ctx->pc = 0x426E88u;
            goto label_426e88;
        }
    }
    ctx->pc = 0x426E14u;
    // 0x426e14: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x426e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x426e18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x426e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x426e1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x426e1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426e20: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x426e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426e24: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x426e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x426e28: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x426e28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x426e2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x426e2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426e30: 0x0  nop
    ctx->pc = 0x426e30u;
    // NOP
    // 0x426e34: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x426E34u;
    {
        const bool branch_taken_0x426e34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x426E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E34u;
        // 0x426e38: 0xe4400048  swc1        $f0, 0x48($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e34) {
            ctx->pc = 0x426E58u;
            goto label_426e58;
        }
    }
    ctx->pc = 0x426E3Cu;
    // 0x426e3c: 0x9042004d  lbu         $v0, 0x4D($v0)
    ctx->pc = 0x426e3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 77)));
    // 0x426e40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x426E40u;
    {
        const bool branch_taken_0x426e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E40u;
        // 0x426e44: 0x24623a68  addiu       $v0, $v1, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e40) {
            ctx->pc = 0x426E5Cu;
            goto label_426e5c;
        }
    }
    ctx->pc = 0x426E48u;
    // 0x426e48: 0xc1097de  jal         func_425F78
    ctx->pc = 0x426E48u;
    SET_GPR_U32(ctx, 31, 0x426E50u);
    ctx->pc = 0x425F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425F78u, 0x426E48u, 0x426E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426E50u;
label_426e50:
    // 0x426e50: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x426E50u;
    {
        const bool branch_taken_0x426e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E50u;
        // 0x426e54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e50) {
            ctx->pc = 0x426EB0u;
            goto label_426eb0;
        }
    }
    ctx->pc = 0x426E58u;
label_426e58:
    // 0x426e58: 0x24623a68  addiu       $v0, $v1, 0x3A68
    ctx->pc = 0x426e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
label_426e5c:
    // 0x426e5c: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x426e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x426e60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x426e60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x426e64: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x426e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x426e68: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x426e68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426e6c: 0x0  nop
    ctx->pc = 0x426e6cu;
    // NOP
    // 0x426e70: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x426E70u;
    {
        const bool branch_taken_0x426e70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x426E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E70u;
        // 0x426e74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e70) {
            ctx->pc = 0x426EB0u;
            goto label_426eb0;
        }
    }
    ctx->pc = 0x426E78u;
    // 0x426e78: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x426E78u;
    SET_GPR_U32(ctx, 31, 0x426E80u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x426E78u, 0x426E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426E80u;
label_426e80:
    // 0x426e80: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x426E80u;
    {
        const bool branch_taken_0x426e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E80u;
        // 0x426e84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e80) {
            ctx->pc = 0x426EB0u;
            goto label_426eb0;
        }
    }
    ctx->pc = 0x426E88u;
label_426e88:
    // 0x426e88: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x426e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x426e8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x426e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x426e90: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x426e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426e94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x426e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426e98: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x426e98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x426e9c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x426e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x426ea0: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x426ea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x426ea4: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x426EA4u;
    SET_GPR_U32(ctx, 31, 0x426EACu);
    ctx->pc = 0x426EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426EA4u;
    // 0x426ea8: 0xa043004f  sb          $v1, 0x4F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x426EA4u, 0x426EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426EACu;
label_426eac:
    // 0x426eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_426eb0:
    // 0x426eb0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x426eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x426eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x426EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426EB4u;
        // 0x426eb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426EBCu;
    // 0x426ebc: 0x0  nop
    ctx->pc = 0x426ebcu;
    // NOP
    // 0x426ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x426ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x426ec4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x426ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x426ec8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x426ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x426ecc: 0x24513a68  addiu       $s1, $v0, 0x3A68
    ctx->pc = 0x426eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426ed0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x426ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x426ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426ed8: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x426ED8u;
    SET_GPR_U32(ctx, 31, 0x426EE0u);
    ctx->pc = 0x426EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426ED8u;
    // 0x426edc: 0xa2200057  sb          $zero, 0x57($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 87), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x426ED8u, 0x426EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426EE0u;
label_426ee0:
    // 0x426ee0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x426ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x426ee4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x426EE4u;
    SET_GPR_U32(ctx, 31, 0x426EECu);
    ctx->pc = 0x426EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426EE4u;
    // 0x426ee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x426EE4u, 0x426EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426EECu;
label_426eec:
    // 0x426eec: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x426EECu;
    SET_GPR_U32(ctx, 31, 0x426EF4u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x426EECu, 0x426EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426EF4u;
label_426ef4:
    // 0x426ef4: 0x9222004c  lbu         $v0, 0x4C($s1)
    ctx->pc = 0x426ef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x426ef8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x426EF8u;
    {
        const bool branch_taken_0x426ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x426ef8) {
            ctx->pc = 0x426F10u;
            goto label_426f10;
        }
    }
    ctx->pc = 0x426F00u;
    // 0x426f00: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x426F00u;
    SET_GPR_U32(ctx, 31, 0x426F08u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x426F00u, 0x426F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F08u;
label_426f08:
    // 0x426f08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x426f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426f0c: 0xa222004c  sb          $v0, 0x4C($s1)
    ctx->pc = 0x426f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 76), (uint8_t)GPR_U32(ctx, 2));
label_426f10:
    // 0x426f10: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x426F10u;
    SET_GPR_U32(ctx, 31, 0x426F18u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x426F10u, 0x426F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F18u;
label_426f18:
    // 0x426f18: 0xc183542  jal         func_60D508
    ctx->pc = 0x426F18u;
    SET_GPR_U32(ctx, 31, 0x426F20u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x426F18u, 0x426F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F20u;
label_426f20:
    // 0x426f20: 0xc10984e  jal         func_426138
    ctx->pc = 0x426F20u;
    SET_GPR_U32(ctx, 31, 0x426F28u);
    ctx->pc = 0x426138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x426138u, 0x426F20u, 0x426F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F28u;
label_426f28:
    // 0x426f28: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x426F28u;
    SET_GPR_U32(ctx, 31, 0x426F30u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x426F28u, 0x426F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F30u;
label_426f30:
    // 0x426f30: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x426F30u;
    SET_GPR_U32(ctx, 31, 0x426F38u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x426F30u, 0x426F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F38u;
label_426f38:
    // 0x426f38: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426F38u;
    SET_GPR_U32(ctx, 31, 0x426F40u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426F38u, 0x426F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F40u;
label_426f40:
    // 0x426f40: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x426F40u;
    SET_GPR_U32(ctx, 31, 0x426F48u);
    ctx->pc = 0x426F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F40u;
    // 0x426f44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x426F40u, 0x426F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F48u;
label_426f48:
    // 0x426f48: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x426F48u;
    SET_GPR_U32(ctx, 31, 0x426F50u);
    ctx->pc = 0x426F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F48u;
    // 0x426f4c: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x426F48u, 0x426F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F50u;
label_426f50:
    // 0x426f50: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x426F50u;
    SET_GPR_U32(ctx, 31, 0x426F58u);
    ctx->pc = 0x426F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F50u;
    // 0x426f54: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x426F50u, 0x426F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F58u;
label_426f58:
    // 0x426f58: 0xc1094fe  jal         func_4253F8
    ctx->pc = 0x426F58u;
    SET_GPR_U32(ctx, 31, 0x426F60u);
    ctx->pc = 0x426F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F58u;
    // 0x426f5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4253F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4253F8u, 0x426F58u, 0x426F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F60u;
label_426f60:
    // 0x426f60: 0xa220004e  sb          $zero, 0x4E($s1)
    ctx->pc = 0x426f60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 78), (uint8_t)GPR_U32(ctx, 0));
    // 0x426f64: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x426f64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x426f68: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x426f68u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
    // 0x426f6c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426F6Cu;
    SET_GPR_U32(ctx, 31, 0x426F74u);
    ctx->pc = 0x426F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F6Cu;
    // 0x426f70: 0xa220004f  sb          $zero, 0x4F($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 79), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426F6Cu, 0x426F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F74u;
label_426f74:
    // 0x426f74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426f78: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x426F78u;
    SET_GPR_U32(ctx, 31, 0x426F80u);
    ctx->pc = 0x426F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F78u;
    // 0x426f7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x426F78u, 0x426F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F80u;
label_426f80:
    // 0x426f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x426f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426f84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x426f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426f88: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x426F88u;
    SET_GPR_U32(ctx, 31, 0x426F90u);
    ctx->pc = 0x426F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F88u;
    // 0x426f8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x426F88u, 0x426F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F90u;
label_426f90:
    // 0x426f90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x426f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426f94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x426f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x426F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426F9Cu;
        // 0x426fa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426FA4u;
    // 0x426fa4: 0x0  nop
    ctx->pc = 0x426fa4u;
    // NOP
    // 0x426fa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x426fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x426fac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426fb0: 0xc109924  jal         func_426490
    ctx->pc = 0x426FB0u;
    SET_GPR_U32(ctx, 31, 0x426FB8u);
    ctx->pc = 0x426490u;
    goto label_426490;
    ctx->pc = 0x426FB8u;
label_426fb8:
    // 0x426fb8: 0xc167294  jal         func_59CA50
    ctx->pc = 0x426FB8u;
    SET_GPR_U32(ctx, 31, 0x426FC0u);
    ctx->pc = 0x59CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA50u, 0x426FB8u, 0x426FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426FC0u;
label_426fc0:
    // 0x426fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x426FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426FC4u;
        // 0x426fc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426FCCu;
    // 0x426fcc: 0x0  nop
    ctx->pc = 0x426fccu;
    // NOP
    // 0x426fd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x426fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x426fd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x426fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x426fd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x426fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x426fdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x426fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x426fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426fe4: 0xc109924  jal         func_426490
    ctx->pc = 0x426FE4u;
    SET_GPR_U32(ctx, 31, 0x426FECu);
    ctx->pc = 0x426490u;
    goto label_426490;
    ctx->pc = 0x426FECu;
label_426fec:
    // 0x426fec: 0xc1094ba  jal         func_4252E8
    ctx->pc = 0x426FECu;
    SET_GPR_U32(ctx, 31, 0x426FF4u);
    ctx->pc = 0x4252E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4252E8u, 0x426FECu, 0x426FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426FF4u;
label_426ff4:
    // 0x426ff4: 0xc1094fe  jal         func_4253F8
    ctx->pc = 0x426FF4u;
    SET_GPR_U32(ctx, 31, 0x426FFCu);
    ctx->pc = 0x426FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426FF4u;
    // 0x426ff8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4253F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4253F8u, 0x426FF4u, 0x426FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426FFCu;
label_426ffc:
    // 0x426ffc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x426ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x427000: 0x24713a68  addiu       $s1, $v1, 0x3A68
    ctx->pc = 0x427000u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x427004: 0x9222004e  lbu         $v0, 0x4E($s1)
    ctx->pc = 0x427004u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943AB6u));
    // 0x427008: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x427008u;
    {
        const bool branch_taken_0x427008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427008u;
        // 0x42700c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427008) {
            ctx->pc = 0x427060u;
            goto label_427060;
        }
    }
    ctx->pc = 0x427010u;
    // 0x427010: 0xc147480  jal         func_51D200
    ctx->pc = 0x427010u;
    SET_GPR_U32(ctx, 31, 0x427018u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x427010u, 0x427018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427018u;
label_427018:
    // 0x427018: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x427018u;
    SET_GPR_U32(ctx, 31, 0x427020u);
    ctx->pc = 0x42701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427018u;
    // 0x42701c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x427018u, 0x427020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427020u;
label_427020:
    // 0x427020: 0x96250020  lhu         $a1, 0x20($s1)
    ctx->pc = 0x427020u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x427024: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x427024u;
    SET_GPR_U32(ctx, 31, 0x42702Cu);
    ctx->pc = 0x427028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427024u;
    // 0x427028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x427024u, 0x42702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42702Cu;
label_42702c:
    // 0x42702c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42702Cu;
    {
        const bool branch_taken_0x42702c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x427030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42702Cu;
        // 0x427030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42702c) {
            ctx->pc = 0x42703Cu;
            goto label_42703c;
        }
    }
    ctx->pc = 0x427034u;
    // 0x427034: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x427034u;
    {
        const bool branch_taken_0x427034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427034u;
        // 0x427038: 0xa222004e  sb          $v0, 0x4E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 78), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427034) {
            ctx->pc = 0x427060u;
            goto label_427060;
        }
    }
    ctx->pc = 0x42703Cu;
label_42703c:
    // 0x42703c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42703Cu;
    SET_GPR_U32(ctx, 31, 0x427044u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42703Cu, 0x427044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427044u;
label_427044:
    // 0x427044: 0x96250020  lhu         $a1, 0x20($s1)
    ctx->pc = 0x427044u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x427048: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x427048u;
    SET_GPR_U32(ctx, 31, 0x427050u);
    ctx->pc = 0x42704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427048u;
    // 0x42704c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x427048u, 0x427050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427050u;
label_427050:
    // 0x427050: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x427050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x427054: 0x2404bfff  addiu       $a0, $zero, -0x4001
    ctx->pc = 0x427054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x427058: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x427058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x42705c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x42705cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_427060:
    // 0x427060: 0x26423a68  addiu       $v0, $s2, 0x3A68
    ctx->pc = 0x427060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
    // 0x427064: 0x9043004f  lbu         $v1, 0x4F($v0)
    ctx->pc = 0x427064u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 79)));
    // 0x427068: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x427068u;
    {
        const bool branch_taken_0x427068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x427068) {
            ctx->pc = 0x427078u;
            goto label_427078;
        }
    }
    ctx->pc = 0x427070u;
    // 0x427070: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x427070u;
    SET_GPR_U32(ctx, 31, 0x427078u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x427070u, 0x427078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427078u;
label_427078:
    // 0x427078: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x427078u;
    SET_GPR_U32(ctx, 31, 0x427080u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x427078u, 0x427080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427080u;
label_427080:
    // 0x427080: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x427080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x427084: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x427084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x427088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x427088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42708c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42708cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x427090: 0x3e00008  jr          $ra
    ctx->pc = 0x427090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427090u;
        // 0x427094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427098u;
    // 0x427098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x427098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42709c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42709cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4270a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4270a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4270a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4270a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4270a8: 0x24503a68  addiu       $s0, $v0, 0x3A68
    ctx->pc = 0x4270a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x4270ac: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x4270acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AB0u, _value); } while (0);
    // 0x4270b0: 0x92030053  lbu         $v1, 0x53($s0)
    ctx->pc = 0x4270b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943ABBu));
    // 0x4270b4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4270B4u;
    {
        const bool branch_taken_0x4270b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4270b4) {
            ctx->pc = 0x4270B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4270B4u;
            // 0x4270b8: 0x9202004d  lbu         $v0, 0x4D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4270C8u;
            goto label_4270c8;
        }
    }
    ctx->pc = 0x4270BCu;
    // 0x4270bc: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x4270BCu;
    SET_GPR_U32(ctx, 31, 0x4270C4u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x4270BCu, 0x4270C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4270C4u;
label_4270c4:
    // 0x4270c4: 0x9202004d  lbu         $v0, 0x4D($s0)
    ctx->pc = 0x4270c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
label_4270c8:
    // 0x4270c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4270C8u;
    {
        const bool branch_taken_0x4270c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4270CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4270C8u;
        // 0x4270cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4270c8) {
            ctx->pc = 0x4270DCu;
            goto label_4270dc;
        }
    }
    ctx->pc = 0x4270D0u;
    // 0x4270d0: 0xc1097de  jal         func_425F78
    ctx->pc = 0x4270D0u;
    SET_GPR_U32(ctx, 31, 0x4270D8u);
    ctx->pc = 0x425F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425F78u, 0x4270D0u, 0x4270D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4270D8u;
label_4270d8:
    // 0x4270d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4270d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4270dc:
    // 0x4270dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4270dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4270e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4270E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4270E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4270E0u;
        // 0x4270e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4270E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4270E8u;
    // 0x4270e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4270E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4270E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4270F0u;
    // 0x4270f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4270f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4270f4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4270f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4270f8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4270f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4270fc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4270fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x427100: 0x24703a68  addiu       $s0, $v1, 0x3A68
    ctx->pc = 0x427100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x427104: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x427104u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x427108: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x427108u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42710c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x42710cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x427110: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x427110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x427114: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x427114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x427118: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x427118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x42711c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x42711cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x427120: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x427120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x427124: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x427124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x427128: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x427128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42712c: 0x92020050  lbu         $v0, 0x50($s0)
    ctx->pc = 0x42712cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943AB8u));
    // 0x427130: 0x14400120  bnez        $v0, . + 4 + (0x120 << 2)
    ctx->pc = 0x427130u;
    {
        const bool branch_taken_0x427130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427130u;
        // 0x427134: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x427130) {
            ctx->pc = 0x4275B4u;
            goto label_4275b4;
        }
    }
    ctx->pc = 0x427138u;
    // 0x427138: 0x9202004f  lbu         $v0, 0x4F($s0)
    ctx->pc = 0x427138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 79)));
    // 0x42713c: 0x10400113  beqz        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x42713Cu;
    {
        const bool branch_taken_0x42713c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42713c) {
            ctx->pc = 0x42758Cu;
            goto label_42758c;
        }
    }
    ctx->pc = 0x427144u;
    // 0x427144: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x427144u;
    SET_GPR_U32(ctx, 31, 0x42714Cu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x427144u, 0x42714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42714Cu;
label_42714c:
    // 0x42714c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42714Cu;
    {
        const bool branch_taken_0x42714c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42714Cu;
        // 0x427150: 0x27d33a68  addiu       $s3, $fp, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42714c) {
            ctx->pc = 0x42716Cu;
            goto label_42716c;
        }
    }
    ctx->pc = 0x427154u;
    // 0x427154: 0x9202004c  lbu         $v0, 0x4C($s0)
    ctx->pc = 0x427154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x427158: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x427158u;
    {
        const bool branch_taken_0x427158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x427158) {
            ctx->pc = 0x42716Cu;
            goto label_42716c;
        }
    }
    ctx->pc = 0x427160u;
    // 0x427160: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x427160u;
    SET_GPR_U32(ctx, 31, 0x427168u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x427160u, 0x427168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427168u;
label_427168:
    // 0x427168: 0xa200004c  sb          $zero, 0x4C($s0)
    ctx->pc = 0x427168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 0));
label_42716c:
    // 0x42716c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42716cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x427170: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x427170u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x427174: 0xc6600048  lwc1        $f0, 0x48($s3)
    ctx->pc = 0x427174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x427178: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x427178u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42717c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42717cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427180: 0x0  nop
    ctx->pc = 0x427180u;
    // NOP
    // 0x427184: 0x4500010b  bc1f        . + 4 + (0x10B << 2)
    ctx->pc = 0x427184u;
    {
        const bool branch_taken_0x427184 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x427188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427184u;
        // 0x427188: 0xe6600048  swc1        $f0, 0x48($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x427184) {
            ctx->pc = 0x4275B4u;
            goto label_4275b4;
        }
    }
    ctx->pc = 0x42718Cu;
    // 0x42718c: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x42718Cu;
    SET_GPR_U32(ctx, 31, 0x427194u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x42718Cu, 0x427194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427194u;
label_427194:
    // 0x427194: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x427194u;
    {
        const bool branch_taken_0x427194 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x427194) {
            ctx->pc = 0x427198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427194u;
            // 0x427198: 0x92620051  lbu         $v0, 0x51($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 81)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4271B0u;
            goto label_4271b0;
        }
    }
    ctx->pc = 0x42719Cu;
    // 0x42719c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42719cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4271a0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4271A0u;
    SET_GPR_U32(ctx, 31, 0x4271A8u);
    ctx->pc = 0x4271A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271A0u;
    // 0x4271a4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4271A0u, 0x4271A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271A8u;
label_4271a8:
    // 0x4271a8: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x4271A8u;
    {
        const bool branch_taken_0x4271a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4271ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4271A8u;
        // 0x4271ac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4271a8) {
            ctx->pc = 0x4275B8u;
            goto label_4275b8;
        }
    }
    ctx->pc = 0x4271B0u;
label_4271b0:
    // 0x4271b0: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x4271B0u;
    {
        const bool branch_taken_0x4271b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4271b0) {
            ctx->pc = 0x4271B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4271B0u;
            // 0x4271b4: 0x9262004c  lbu         $v0, 0x4C($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427364u;
            goto label_427364;
        }
    }
    ctx->pc = 0x4271B8u;
    // 0x4271b8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4271b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4271bc: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x4271BCu;
    SET_GPR_U32(ctx, 31, 0x4271C4u);
    ctx->pc = 0x4271C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271BCu;
    // 0x4271c0: 0xa2700051  sb          $s0, 0x51($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 81), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x4271BCu, 0x4271C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271C4u;
label_4271c4:
    // 0x4271c4: 0x544000fc  bnel        $v0, $zero, . + 4 + (0xFC << 2)
    ctx->pc = 0x4271C4u;
    {
        const bool branch_taken_0x4271c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4271c4) {
            ctx->pc = 0x4271C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4271C4u;
            // 0x4271c8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4275B8u;
            goto label_4275b8;
        }
    }
    ctx->pc = 0x4271CCu;
    // 0x4271cc: 0xc1c41b4  jal         func_7106D0
    ctx->pc = 0x4271CCu;
    SET_GPR_U32(ctx, 31, 0x4271D4u);
    ctx->pc = 0x4271D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271CCu;
    // 0x4271d0: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7106D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7106D0u, 0x4271CCu, 0x4271D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271D4u;
label_4271d4:
    // 0x4271d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4271D4u;
    SET_GPR_U32(ctx, 31, 0x4271DCu);
    ctx->pc = 0x4271D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271D4u;
    // 0x4271d8: 0xa2700055  sb          $s0, 0x55($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 85), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4271D4u, 0x4271DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271DCu;
label_4271dc:
    // 0x4271dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4271dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4271e0: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x4271E0u;
    SET_GPR_U32(ctx, 31, 0x4271E8u);
    ctx->pc = 0x4271E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271E0u;
    // 0x4271e4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x4271E0u, 0x4271E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271E8u;
label_4271e8:
    // 0x4271e8: 0xc105884  jal         func_416210
    ctx->pc = 0x4271E8u;
    SET_GPR_U32(ctx, 31, 0x4271F0u);
    ctx->pc = 0x4271ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271E8u;
    // 0x4271ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x4271E8u, 0x4271F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271F0u;
label_4271f0:
    // 0x4271f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4271F0u;
    SET_GPR_U32(ctx, 31, 0x4271F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4271F0u, 0x4271F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271F8u;
label_4271f8:
    // 0x4271f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4271f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4271fc: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x4271FCu;
    SET_GPR_U32(ctx, 31, 0x427204u);
    ctx->pc = 0x427200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271FCu;
    // 0x427200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x4271FCu, 0x427204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427204u;
label_427204:
    // 0x427204: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x427204u;
    SET_GPR_U32(ctx, 31, 0x42720Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x427204u, 0x42720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42720Cu;
label_42720c:
    // 0x42720c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42720cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427210: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x427210u;
    SET_GPR_U32(ctx, 31, 0x427218u);
    ctx->pc = 0x427214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427210u;
    // 0x427214: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x427210u, 0x427218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427218u;
label_427218:
    // 0x427218: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x427218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x42721c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42721cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427220: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x427220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x427224: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x427224u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    // 0x427228: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427228u;
    SET_GPR_U32(ctx, 31, 0x427230u);
    ctx->pc = 0x42722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427228u;
    // 0x42722c: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427228u, 0x427230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427230u;
label_427230:
    // 0x427230: 0x10510013  beq         $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x427230u;
    {
        const bool branch_taken_0x427230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x427230) {
            ctx->pc = 0x427280u;
            goto label_427280;
        }
    }
    ctx->pc = 0x427238u;
    // 0x427238: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427238u;
    SET_GPR_U32(ctx, 31, 0x427240u);
    ctx->pc = 0x42723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427238u;
    // 0x42723c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427238u, 0x427240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427240u;
label_427240:
    // 0x427240: 0x1051000f  beq         $v0, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x427240u;
    {
        const bool branch_taken_0x427240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x427240) {
            ctx->pc = 0x427280u;
            goto label_427280;
        }
    }
    ctx->pc = 0x427248u;
    // 0x427248: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427248u;
    SET_GPR_U32(ctx, 31, 0x427250u);
    ctx->pc = 0x42724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427248u;
    // 0x42724c: 0x8e640024  lw          $a0, 0x24($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427248u, 0x427250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427250u;
label_427250:
    // 0x427250: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x427250u;
    SET_GPR_U32(ctx, 31, 0x427258u);
    ctx->pc = 0x427254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427250u;
    // 0x427254: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x427250u, 0x427258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427258u;
label_427258:
    // 0x427258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x427258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42725c: 0xc151418  jal         func_545060
    ctx->pc = 0x42725Cu;
    SET_GPR_U32(ctx, 31, 0x427264u);
    ctx->pc = 0x427260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42725Cu;
    // 0x427260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x42725Cu, 0x427264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427264u;
label_427264:
    // 0x427264: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427264u;
    SET_GPR_U32(ctx, 31, 0x42726Cu);
    ctx->pc = 0x427268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427264u;
    // 0x427268: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427264u, 0x42726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42726Cu;
label_42726c:
    // 0x42726c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42726Cu;
    SET_GPR_U32(ctx, 31, 0x427274u);
    ctx->pc = 0x427270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42726Cu;
    // 0x427270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42726Cu, 0x427274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427274u;
label_427274:
    // 0x427274: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x427274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427278: 0xc151418  jal         func_545060
    ctx->pc = 0x427278u;
    SET_GPR_U32(ctx, 31, 0x427280u);
    ctx->pc = 0x42727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427278u;
    // 0x42727c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x427278u, 0x427280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427280u;
label_427280:
    // 0x427280: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x427280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x427284: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x427284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x427288: 0x27d03a68  addiu       $s0, $fp, 0x3A68
    ctx->pc = 0x427288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 14952));
    // 0x42728c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x42728cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x427290: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x427290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x427294: 0xc105898  jal         func_416260
    ctx->pc = 0x427294u;
    SET_GPR_U32(ctx, 31, 0x42729Cu);
    ctx->pc = 0x427298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427294u;
    // 0x427298: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x427294u, 0x42729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42729Cu;
label_42729c:
    // 0x42729c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42729cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4272a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4272a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4272a4: 0x0  nop
    ctx->pc = 0x4272a4u;
    // NOP
    // 0x4272a8: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x4272a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x4272ac: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x4272acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x4272b0: 0xc109580  jal         func_425600
    ctx->pc = 0x4272B0u;
    SET_GPR_U32(ctx, 31, 0x4272B8u);
    ctx->pc = 0x4272B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272B0u;
    // 0x4272b4: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x425600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425600u, 0x4272B0u, 0x4272B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272B8u;
label_4272b8:
    // 0x4272b8: 0xc109618  jal         func_425860
    ctx->pc = 0x4272B8u;
    SET_GPR_U32(ctx, 31, 0x4272C0u);
    ctx->pc = 0x425860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425860u, 0x4272B8u, 0x4272C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272C0u;
label_4272c0:
    // 0x4272c0: 0xc1096f4  jal         func_425BD0
    ctx->pc = 0x4272C0u;
    SET_GPR_U32(ctx, 31, 0x4272C8u);
    ctx->pc = 0x425BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425BD0u, 0x4272C0u, 0x4272C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272C8u;
label_4272c8:
    // 0x4272c8: 0xc1094fe  jal         func_4253F8
    ctx->pc = 0x4272C8u;
    SET_GPR_U32(ctx, 31, 0x4272D0u);
    ctx->pc = 0x4272CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272C8u;
    // 0x4272cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4253F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4253F8u, 0x4272C8u, 0x4272D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272D0u;
label_4272d0:
    // 0x4272d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4272d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4272d4: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x4272D4u;
    SET_GPR_U32(ctx, 31, 0x4272DCu);
    ctx->pc = 0x4272D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272D4u;
    // 0x4272d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x4272D4u, 0x4272DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272DCu;
label_4272dc:
    // 0x4272dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4272dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4272e0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4272e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4272e4: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x4272E4u;
    SET_GPR_U32(ctx, 31, 0x4272ECu);
    ctx->pc = 0x4272E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272E4u;
    // 0x4272e8: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x4272E4u, 0x4272ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272ECu;
label_4272ec:
    // 0x4272ec: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x4272ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x4272f0: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x4272F0u;
    SET_GPR_U32(ctx, 31, 0x4272F8u);
    ctx->pc = 0x4272F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272F0u;
    // 0x4272f4: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x4272F0u, 0x4272F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272F8u;
label_4272f8:
    // 0x4272f8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4272f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4272fc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4272fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x427300: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x427300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x427304: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x427304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x427308: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x427308u;
    SET_GPR_U32(ctx, 31, 0x427310u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x427308u, 0x427310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427310u;
label_427310:
    // 0x427310: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x427310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x427314: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x427314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x427318: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x427318u;
    SET_GPR_U32(ctx, 31, 0x427320u);
    ctx->pc = 0x42731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427318u;
    // 0x42731c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x427318u, 0x427320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427320u;
label_427320:
    // 0x427320: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x427320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x427324: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x427324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x427328: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x427328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42732c: 0xc10f6ba  jal         func_43DAE8
    ctx->pc = 0x42732Cu;
    SET_GPR_U32(ctx, 31, 0x427334u);
    ctx->pc = 0x427330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42732Cu;
    // 0x427330: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAE8u, 0x42732Cu, 0x427334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427334u;
label_427334:
    // 0x427334: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x427334u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x427338: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x427338u;
    SET_GPR_U32(ctx, 31, 0x427340u);
    ctx->pc = 0x42733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427338u;
    // 0x42733c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x427338u, 0x427340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427340u;
label_427340:
    // 0x427340: 0xc10f79e  jal         func_43DE78
    ctx->pc = 0x427340u;
    SET_GPR_U32(ctx, 31, 0x427348u);
    ctx->pc = 0x427344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427340u;
    // 0x427344: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE78u, 0x427340u, 0x427348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427348u;
label_427348:
    // 0x427348: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x427348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x42734c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x42734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x427350: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x427350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x427354: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x427354u;
    SET_GPR_U32(ctx, 31, 0x42735Cu);
    ctx->pc = 0x427358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427354u;
    // 0x427358: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x427354u, 0x42735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42735Cu;
label_42735c:
    // 0x42735c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x42735Cu;
    {
        const bool branch_taken_0x42735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42735Cu;
        // 0x427360: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42735c) {
            ctx->pc = 0x4275B8u;
            goto label_4275b8;
        }
    }
    ctx->pc = 0x427364u;
label_427364:
    // 0x427364: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x427364u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427368: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x427368u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42736c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42736Cu;
    {
        const bool branch_taken_0x42736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42736Cu;
        // 0x427370: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42736c) {
            ctx->pc = 0x427380u;
            goto label_427380;
        }
    }
    ctx->pc = 0x427374u;
    // 0x427374: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x427374u;
    SET_GPR_U32(ctx, 31, 0x42737Cu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x427374u, 0x42737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42737Cu;
label_42737c:
    // 0x42737c: 0xa260004c  sb          $zero, 0x4C($s3)
    ctx->pc = 0x42737cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 76), (uint8_t)GPR_U32(ctx, 0));
label_427380:
    // 0x427380: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x427380u;
    SET_GPR_U32(ctx, 31, 0x427388u);
    ctx->pc = 0x427384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427380u;
    // 0x427384: 0x24120024  addiu       $s2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x427380u, 0x427388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427388u;
label_427388:
    // 0x427388: 0xc1094d6  jal         func_425358
    ctx->pc = 0x427388u;
    SET_GPR_U32(ctx, 31, 0x427390u);
    ctx->pc = 0x42738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427388u;
    // 0x42738c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x425358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425358u, 0x427388u, 0x427390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427390u;
label_427390:
    // 0x427390: 0xc109d7a  jal         func_4275E8
    ctx->pc = 0x427390u;
    SET_GPR_U32(ctx, 31, 0x427398u);
    ctx->pc = 0x427394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427390u;
    // 0x427394: 0x3c110011  lui         $s1, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4275E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4275E8u, 0x427390u, 0x427398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427398u;
label_427398:
    // 0x427398: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x427398u;
    SET_GPR_U32(ctx, 31, 0x4273A0u);
    ctx->pc = 0x42739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427398u;
    // 0x42739c: 0x26319ab8  addiu       $s1, $s1, -0x6548 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x427398u, 0x4273A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273A0u;
label_4273a0:
    // 0x4273a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4273a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4273a4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4273a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4273a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4273a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4273ac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4273acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4273b0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4273b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4273b4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4273b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4273b8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4273b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4273bc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4273bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4273c0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4273c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4273c4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4273C4u;
    SET_GPR_U32(ctx, 31, 0x4273CCu);
    ctx->pc = 0x4273C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4273C4u;
    // 0x4273c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4273C4u, 0x4273CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273CCu;
label_4273cc:
    // 0x4273cc: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4273CCu;
    SET_GPR_U32(ctx, 31, 0x4273D4u);
    ctx->pc = 0x4273D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4273CCu;
    // 0x4273d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4273CCu, 0x4273D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273D4u;
label_4273d4:
    // 0x4273d4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4273D4u;
    SET_GPR_U32(ctx, 31, 0x4273DCu);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4273D4u, 0x4273DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273DCu;
label_4273dc:
    // 0x4273dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4273dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4273e0: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4273E0u;
    SET_GPR_U32(ctx, 31, 0x4273E8u);
    ctx->pc = 0x4273E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4273E0u;
    // 0x4273e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4273E0u, 0x4273E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273E8u;
label_4273e8:
    // 0x4273e8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4273E8u;
    SET_GPR_U32(ctx, 31, 0x4273F0u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4273E8u, 0x4273F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273F0u;
label_4273f0:
    // 0x4273f0: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x4273f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4273f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4273f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4273f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4273f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4273fc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4273FCu;
    SET_GPR_U32(ctx, 31, 0x427404u);
    ctx->pc = 0x427400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4273FCu;
    // 0x427400: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4273FCu, 0x427404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427404u;
label_427404:
    // 0x427404: 0xc1059ca  jal         func_416728
    ctx->pc = 0x427404u;
    SET_GPR_U32(ctx, 31, 0x42740Cu);
    ctx->pc = 0x427408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427404u;
    // 0x427408: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x427404u, 0x42740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42740Cu;
label_42740c:
    // 0x42740c: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x42740cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x427410: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x427410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x427414: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x427414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x427418: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x427418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x42741c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x42741cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x427420: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x427420u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x427424: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x427424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x427428: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x427428u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42742c: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42742Cu;
    {
        const bool branch_taken_0x42742c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x427430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42742Cu;
        // 0x427430: 0x8e120000  lw          $s2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42742c) {
            ctx->pc = 0x42743Cu;
            goto label_42743c;
        }
    }
    ctx->pc = 0x427434u;
    // 0x427434: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x427434u;
    {
        const bool branch_taken_0x427434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427434u;
        // 0x427438: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427434) {
            ctx->pc = 0x42744Cu;
            goto label_42744c;
        }
    }
    ctx->pc = 0x42743Cu;
label_42743c:
    // 0x42743c: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x42743cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x427440: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x427440u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427444: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x427444u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x427448: 0x2b00b  movn        $s6, $zero, $v0
    ctx->pc = 0x427448u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_42744c:
    // 0x42744c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x42744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x427450: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x427450u;
    SET_GPR_U32(ctx, 31, 0x427458u);
    ctx->pc = 0x427454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427450u;
    // 0x427454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x427450u, 0x427458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427458u;
label_427458:
    // 0x427458: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x427458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42745c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42745cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x427460: 0xc10f6be  jal         func_43DAF8
    ctx->pc = 0x427460u;
    SET_GPR_U32(ctx, 31, 0x427468u);
    ctx->pc = 0x427464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427460u;
    // 0x427464: 0x2c510032  sltiu       $s1, $v0, 0x32 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x427460u, 0x427468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427468u;
label_427468:
    // 0x427468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x427468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42746c: 0xc10f6be  jal         func_43DAF8
    ctx->pc = 0x42746Cu;
    SET_GPR_U32(ctx, 31, 0x427474u);
    ctx->pc = 0x427470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42746Cu;
    // 0x427470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x42746Cu, 0x427474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427474u;
label_427474:
    // 0x427474: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x427474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x427478: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x427478u;
    {
        const bool branch_taken_0x427478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x427478) {
            ctx->pc = 0x4274ECu;
            goto label_4274ec;
        }
    }
    ctx->pc = 0x427480u;
    // 0x427480: 0x16c00009  bnez        $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x427480u;
    {
        const bool branch_taken_0x427480 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x427480) {
            ctx->pc = 0x4274A8u;
            goto label_4274a8;
        }
    }
    ctx->pc = 0x427488u;
    // 0x427488: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x427488u;
    {
        const bool branch_taken_0x427488 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x427488) {
            ctx->pc = 0x427498u;
            goto label_427498;
        }
    }
    ctx->pc = 0x427490u;
    // 0x427490: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x427490u;
    {
        const bool branch_taken_0x427490 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x427490) {
            ctx->pc = 0x4274A8u;
            goto label_4274a8;
        }
    }
    ctx->pc = 0x427498u;
label_427498:
    // 0x427498: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x427498u;
    SET_GPR_U32(ctx, 31, 0x4274A0u);
    ctx->pc = 0x42749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427498u;
    // 0x42749c: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x427498u, 0x4274A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4274A0u;
label_4274a0:
    // 0x4274a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4274A0u;
    {
        const bool branch_taken_0x4274a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4274A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4274A0u;
        // 0x4274a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4274a0) {
            ctx->pc = 0x4274B8u;
            goto label_4274b8;
        }
    }
    ctx->pc = 0x4274A8u;
label_4274a8:
    // 0x4274a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4274A8u;
    SET_GPR_U32(ctx, 31, 0x4274B0u);
    ctx->pc = 0x4274ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4274A8u;
    // 0x4274ac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4274A8u, 0x4274B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4274B0u;
label_4274b0:
    // 0x4274b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4274b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4274b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4274b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4274b8:
    // 0x4274b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4274b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4274bc: 0x0  nop
    ctx->pc = 0x4274bcu;
    // NOP
label_4274c0:
    // 0x4274c0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4274c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4274c4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4274C4u;
    {
        const bool branch_taken_0x4274c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4274C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4274C4u;
        // 0x4274c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4274c4) {
            ctx->pc = 0x427554u;
            goto label_427554;
        }
    }
    ctx->pc = 0x4274CCu;
    // 0x4274cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4274CCu;
    SET_GPR_U32(ctx, 31, 0x4274D4u);
    ctx->pc = 0x4274D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4274CCu;
    // 0x4274d0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4274CCu, 0x4274D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4274D4u;
label_4274d4:
    // 0x4274d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4274d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4274d8: 0x92a20b30  lbu         $v0, 0xB30($s5)
    ctx->pc = 0x4274d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x4274dc: 0x5454fff8  bnel        $v0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4274DCu;
    {
        const bool branch_taken_0x4274dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x4274dc) {
            ctx->pc = 0x4274E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4274DCu;
            // 0x4274e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4274C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4274c0;
        }
    }
    ctx->pc = 0x4274E4u;
    // 0x4274e4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4274E4u;
    {
        const bool branch_taken_0x4274e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4274E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4274E4u;
        // 0x4274e8: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4274e4) {
            ctx->pc = 0x427558u;
            goto label_427558;
        }
    }
    ctx->pc = 0x4274ECu;
label_4274ec:
    // 0x4274ec: 0x16c0000a  bnez        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x4274ECu;
    {
        const bool branch_taken_0x4274ec = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x4274ec) {
            ctx->pc = 0x427518u;
            goto label_427518;
        }
    }
    ctx->pc = 0x4274F4u;
    // 0x4274f4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4274F4u;
    {
        const bool branch_taken_0x4274f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4274f4) {
            ctx->pc = 0x427504u;
            goto label_427504;
        }
    }
    ctx->pc = 0x4274FCu;
    // 0x4274fc: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x4274FCu;
    {
        const bool branch_taken_0x4274fc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x4274fc) {
            ctx->pc = 0x427518u;
            goto label_427518;
        }
    }
    ctx->pc = 0x427504u;
label_427504:
    // 0x427504: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x427504u;
    SET_GPR_U32(ctx, 31, 0x42750Cu);
    ctx->pc = 0x427508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427504u;
    // 0x427508: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x427504u, 0x42750Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42750Cu;
label_42750c:
    // 0x42750c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42750cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427510: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x427510u;
    {
        const bool branch_taken_0x427510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427510u;
        // 0x427514: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427510) {
            ctx->pc = 0x427528u;
            goto label_427528;
        }
    }
    ctx->pc = 0x427518u;
label_427518:
    // 0x427518: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x427518u;
    SET_GPR_U32(ctx, 31, 0x427520u);
    ctx->pc = 0x42751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427518u;
    // 0x42751c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x427518u, 0x427520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427520u;
label_427520:
    // 0x427520: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x427520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427524: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x427524u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_427528:
    // 0x427528: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x427528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42752c: 0x0  nop
    ctx->pc = 0x42752cu;
    // NOP
label_427530:
    // 0x427530: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x427530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x427534: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x427534u;
    {
        const bool branch_taken_0x427534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427534u;
        // 0x427538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427534) {
            ctx->pc = 0x427554u;
            goto label_427554;
        }
    }
    ctx->pc = 0x42753Cu;
    // 0x42753c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42753Cu;
    SET_GPR_U32(ctx, 31, 0x427544u);
    ctx->pc = 0x427540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42753Cu;
    // 0x427540: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42753Cu, 0x427544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427544u;
label_427544:
    // 0x427544: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x427544u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427548: 0x92a20b30  lbu         $v0, 0xB30($s5)
    ctx->pc = 0x427548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x42754c: 0x5454fff8  bnel        $v0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x42754Cu;
    {
        const bool branch_taken_0x42754c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x42754c) {
            ctx->pc = 0x427550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42754Cu;
            // 0x427550: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_427530;
        }
    }
    ctx->pc = 0x427554u;
label_427554:
    // 0x427554: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x427554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_427558:
    // 0x427558: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x427558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x42755c: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x42755cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x427560: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x427560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x427564: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x427564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x427568: 0xc105b96  jal         func_416E58
    ctx->pc = 0x427568u;
    SET_GPR_U32(ctx, 31, 0x427570u);
    ctx->pc = 0x42756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427568u;
    // 0x42756c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x427568u, 0x427570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427570u;
label_427570:
    // 0x427570: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x427570u;
    SET_GPR_U32(ctx, 31, 0x427578u);
    ctx->pc = 0x427574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427570u;
    // 0x427574: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x427570u, 0x427578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427578u;
label_427578:
    // 0x427578: 0xc105dd2  jal         func_417748
    ctx->pc = 0x427578u;
    SET_GPR_U32(ctx, 31, 0x427580u);
    ctx->pc = 0x42757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427578u;
    // 0x42757c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x427578u, 0x427580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427580u;
label_427580:
    // 0x427580: 0x27c33a68  addiu       $v1, $fp, 0x3A68
    ctx->pc = 0x427580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 14952));
    // 0x427584: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x427584u;
    {
        const bool branch_taken_0x427584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427584u;
        // 0x427588: 0xa060004f  sb          $zero, 0x4F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 79), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427584) {
            ctx->pc = 0x4275B4u;
            goto label_4275b4;
        }
    }
    ctx->pc = 0x42758Cu;
label_42758c:
    // 0x42758c: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42758Cu;
    SET_GPR_U32(ctx, 31, 0x427594u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42758Cu, 0x427594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427594u;
label_427594:
    // 0x427594: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x427594u;
    {
        const bool branch_taken_0x427594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x427594) {
            ctx->pc = 0x427598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427594u;
            // 0x427598: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4275B8u;
            goto label_4275b8;
        }
    }
    ctx->pc = 0x42759Cu;
    // 0x42759c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42759cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4275a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4275a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4275a4: 0xc1b6946  jal         func_6DA518
    ctx->pc = 0x4275A4u;
    SET_GPR_U32(ctx, 31, 0x4275ACu);
    ctx->pc = 0x4275A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4275A4u;
    // 0x4275a8: 0xa2020050  sb          $v0, 0x50($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA518u, 0x4275A4u, 0x4275ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4275ACu;
label_4275ac:
    // 0x4275ac: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x4275ACu;
    SET_GPR_U32(ctx, 31, 0x4275B4u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x4275ACu, 0x4275B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4275B4u;
label_4275b4:
    // 0x4275b4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4275b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4275b8:
    // 0x4275b8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4275b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4275bc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4275bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4275c0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4275c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4275c4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4275c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4275c8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4275c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4275cc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4275ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4275d0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4275d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4275d4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4275d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4275d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4275d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4275dc: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4275dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4275e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4275E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4275E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4275E0u;
        // 0x4275e4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4275E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4275E8u;
}
