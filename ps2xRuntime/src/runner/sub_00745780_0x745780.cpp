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

// Function: sub_00745780
// Address: 0x745780 - 0x7459c0
void sub_00745780_0x745780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745780_0x745780");
#endif

    switch (ctx->pc) {
        case 0x745780u: goto label_745780;
        case 0x745784u: goto label_745784;
        case 0x745788u: goto label_745788;
        case 0x74578cu: goto label_74578c;
        case 0x745790u: goto label_745790;
        case 0x745794u: goto label_745794;
        case 0x745798u: goto label_745798;
        case 0x74579cu: goto label_74579c;
        case 0x7457a0u: goto label_7457a0;
        case 0x7457a4u: goto label_7457a4;
        case 0x7457a8u: goto label_7457a8;
        case 0x7457acu: goto label_7457ac;
        case 0x7457b0u: goto label_7457b0;
        case 0x7457b4u: goto label_7457b4;
        case 0x7457b8u: goto label_7457b8;
        case 0x7457bcu: goto label_7457bc;
        case 0x7457c0u: goto label_7457c0;
        case 0x7457c4u: goto label_7457c4;
        case 0x7457c8u: goto label_7457c8;
        case 0x7457ccu: goto label_7457cc;
        case 0x7457d0u: goto label_7457d0;
        case 0x7457d4u: goto label_7457d4;
        case 0x7457d8u: goto label_7457d8;
        case 0x7457dcu: goto label_7457dc;
        case 0x7457e0u: goto label_7457e0;
        case 0x7457e4u: goto label_7457e4;
        case 0x7457e8u: goto label_7457e8;
        case 0x7457ecu: goto label_7457ec;
        case 0x7457f0u: goto label_7457f0;
        case 0x7457f4u: goto label_7457f4;
        case 0x7457f8u: goto label_7457f8;
        case 0x7457fcu: goto label_7457fc;
        case 0x745800u: goto label_745800;
        case 0x745804u: goto label_745804;
        case 0x745808u: goto label_745808;
        case 0x74580cu: goto label_74580c;
        case 0x745810u: goto label_745810;
        case 0x745814u: goto label_745814;
        case 0x745818u: goto label_745818;
        case 0x74581cu: goto label_74581c;
        case 0x745820u: goto label_745820;
        case 0x745824u: goto label_745824;
        case 0x745828u: goto label_745828;
        case 0x74582cu: goto label_74582c;
        case 0x745830u: goto label_745830;
        case 0x745834u: goto label_745834;
        case 0x745838u: goto label_745838;
        case 0x74583cu: goto label_74583c;
        case 0x745840u: goto label_745840;
        case 0x745844u: goto label_745844;
        case 0x745848u: goto label_745848;
        case 0x74584cu: goto label_74584c;
        case 0x745850u: goto label_745850;
        case 0x745854u: goto label_745854;
        case 0x745858u: goto label_745858;
        case 0x74585cu: goto label_74585c;
        case 0x745860u: goto label_745860;
        case 0x745864u: goto label_745864;
        case 0x745868u: goto label_745868;
        case 0x74586cu: goto label_74586c;
        case 0x745870u: goto label_745870;
        case 0x745874u: goto label_745874;
        case 0x745878u: goto label_745878;
        case 0x74587cu: goto label_74587c;
        case 0x745880u: goto label_745880;
        case 0x745884u: goto label_745884;
        case 0x745888u: goto label_745888;
        case 0x74588cu: goto label_74588c;
        case 0x745890u: goto label_745890;
        case 0x745894u: goto label_745894;
        case 0x745898u: goto label_745898;
        case 0x74589cu: goto label_74589c;
        case 0x7458a0u: goto label_7458a0;
        case 0x7458a4u: goto label_7458a4;
        case 0x7458a8u: goto label_7458a8;
        case 0x7458acu: goto label_7458ac;
        case 0x7458b0u: goto label_7458b0;
        case 0x7458b4u: goto label_7458b4;
        case 0x7458b8u: goto label_7458b8;
        case 0x7458bcu: goto label_7458bc;
        case 0x7458c0u: goto label_7458c0;
        case 0x7458c4u: goto label_7458c4;
        case 0x7458c8u: goto label_7458c8;
        case 0x7458ccu: goto label_7458cc;
        case 0x7458d0u: goto label_7458d0;
        case 0x7458d4u: goto label_7458d4;
        case 0x7458d8u: goto label_7458d8;
        case 0x7458dcu: goto label_7458dc;
        case 0x7458e0u: goto label_7458e0;
        case 0x7458e4u: goto label_7458e4;
        case 0x7458e8u: goto label_7458e8;
        case 0x7458ecu: goto label_7458ec;
        case 0x7458f0u: goto label_7458f0;
        case 0x7458f4u: goto label_7458f4;
        case 0x7458f8u: goto label_7458f8;
        case 0x7458fcu: goto label_7458fc;
        case 0x745900u: goto label_745900;
        case 0x745904u: goto label_745904;
        case 0x745908u: goto label_745908;
        case 0x74590cu: goto label_74590c;
        case 0x745910u: goto label_745910;
        case 0x745914u: goto label_745914;
        case 0x745918u: goto label_745918;
        case 0x74591cu: goto label_74591c;
        case 0x745920u: goto label_745920;
        case 0x745924u: goto label_745924;
        case 0x745928u: goto label_745928;
        case 0x74592cu: goto label_74592c;
        case 0x745930u: goto label_745930;
        case 0x745934u: goto label_745934;
        case 0x745938u: goto label_745938;
        case 0x74593cu: goto label_74593c;
        case 0x745940u: goto label_745940;
        case 0x745944u: goto label_745944;
        case 0x745948u: goto label_745948;
        case 0x74594cu: goto label_74594c;
        case 0x745950u: goto label_745950;
        case 0x745954u: goto label_745954;
        case 0x745958u: goto label_745958;
        case 0x74595cu: goto label_74595c;
        case 0x745960u: goto label_745960;
        case 0x745964u: goto label_745964;
        case 0x745968u: goto label_745968;
        case 0x74596cu: goto label_74596c;
        case 0x745970u: goto label_745970;
        case 0x745974u: goto label_745974;
        case 0x745978u: goto label_745978;
        case 0x74597cu: goto label_74597c;
        case 0x745980u: goto label_745980;
        case 0x745984u: goto label_745984;
        case 0x745988u: goto label_745988;
        case 0x74598cu: goto label_74598c;
        case 0x745990u: goto label_745990;
        case 0x745994u: goto label_745994;
        case 0x745998u: goto label_745998;
        case 0x74599cu: goto label_74599c;
        case 0x7459a0u: goto label_7459a0;
        case 0x7459a4u: goto label_7459a4;
        case 0x7459a8u: goto label_7459a8;
        case 0x7459acu: goto label_7459ac;
        case 0x7459b0u: goto label_7459b0;
        case 0x7459b4u: goto label_7459b4;
        case 0x7459b8u: goto label_7459b8;
        case 0x7459bcu: goto label_7459bc;
        default: break;
    }

    ctx->pc = 0x745780u;

label_745780:
    // 0x745780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_745784:
    // 0x745784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x745784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_745788:
    // 0x745788: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x745788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_74578c:
    // 0x74578c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74578cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_745790:
    // 0x745790: 0xc1d14a2  jal         func_745288
label_745794:
    if (ctx->pc == 0x745794u) {
        ctx->pc = 0x745794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745790u;
        // 0x745794: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745798u;
        goto label_745798;
    }
    ctx->pc = 0x745790u;
    SET_GPR_U32(ctx, 31, 0x745798u);
    ctx->pc = 0x745794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745790u;
    // 0x745794: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x745790u, 0x745798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745798u;
label_745798:
    // 0x745798: 0xae000e54  sw          $zero, 0xE54($s0)
    ctx->pc = 0x745798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3668), GPR_U32(ctx, 0));
label_74579c:
    // 0x74579c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74579cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7457a0:
    // 0x7457a0: 0xae000e58  sw          $zero, 0xE58($s0)
    ctx->pc = 0x7457a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3672), GPR_U32(ctx, 0));
label_7457a4:
    // 0x7457a4: 0x26030e6c  addiu       $v1, $s0, 0xE6C
    ctx->pc = 0x7457a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3692));
label_7457a8:
    // 0x7457a8: 0xac60fff0  sw          $zero, -0x10($v1)
    ctx->pc = 0x7457a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967280), GPR_U32(ctx, 0));
label_7457ac:
    // 0x7457ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7457acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7457b0:
    // 0x7457b0: 0xac60fff8  sw          $zero, -0x8($v1)
    ctx->pc = 0x7457b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967288), GPR_U32(ctx, 0));
label_7457b4:
    // 0x7457b4: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x7457b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7457b8:
    // 0x7457b8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7457b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7457bc:
    // 0x7457bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_7457c0:
    if (ctx->pc == 0x7457C0u) {
        ctx->pc = 0x7457C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7457BCu;
        // 0x7457c0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7457C4u;
        goto label_7457c4;
    }
    ctx->pc = 0x7457BCu;
    {
        const bool branch_taken_0x7457bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7457C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7457BCu;
        // 0x7457c0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7457bc) {
            ctx->pc = 0x7457A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7457a8;
        }
    }
    ctx->pc = 0x7457C4u;
label_7457c4:
    // 0x7457c4: 0xae000e78  sw          $zero, 0xE78($s0)
    ctx->pc = 0x7457c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3704), GPR_U32(ctx, 0));
label_7457c8:
    // 0x7457c8: 0xae000e74  sw          $zero, 0xE74($s0)
    ctx->pc = 0x7457c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3700), GPR_U32(ctx, 0));
label_7457cc:
    // 0x7457cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7457ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7457d0:
    // 0x7457d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7457d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7457d4:
    // 0x7457d4: 0x3e00008  jr          $ra
label_7457d8:
    if (ctx->pc == 0x7457D8u) {
        ctx->pc = 0x7457D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7457D4u;
        // 0x7457d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7457DCu;
        goto label_7457dc;
    }
    ctx->pc = 0x7457D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7457D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7457D4u;
        // 0x7457d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7457D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7457DCu;
label_7457dc:
    // 0x7457dc: 0x0  nop
    ctx->pc = 0x7457dcu;
    // NOP
label_7457e0:
    // 0x7457e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7457e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7457e4:
    // 0x7457e4: 0x3c027069  lui         $v0, 0x7069
    ctx->pc = 0x7457e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28777 << 16));
label_7457e8:
    // 0x7457e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7457e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_7457ec:
    // 0x7457ec: 0x34426e6a  ori         $v0, $v0, 0x6E6A
    ctx->pc = 0x7457ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28266);
label_7457f0:
    // 0x7457f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7457f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_7457f4:
    // 0x7457f4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7457f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7457f8:
    // 0x7457f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7457f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_7457fc:
    // 0x7457fc: 0x10820044  beq         $a0, $v0, . + 4 + (0x44 << 2)
label_745800:
    if (ctx->pc == 0x745800u) {
        ctx->pc = 0x745800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7457FCu;
        // 0x745800: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745804u;
        goto label_745804;
    }
    ctx->pc = 0x7457FCu;
    {
        const bool branch_taken_0x7457fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x745800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7457FCu;
        // 0x745800: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7457fc) {
            ctx->pc = 0x745910u;
            goto label_745910;
        }
    }
    ctx->pc = 0x745804u;
label_745804:
    // 0x745804: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x745804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_745808:
    // 0x745808: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_74580c:
    if (ctx->pc == 0x74580Cu) {
        ctx->pc = 0x74580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745808u;
        // 0x74580c: 0x3c027265  lui         $v0, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745810u;
        goto label_745810;
    }
    ctx->pc = 0x745808u;
    {
        const bool branch_taken_0x745808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745808u;
        // 0x74580c: 0x3c027265  lui         $v0, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745808) {
            ctx->pc = 0x745860u;
            goto label_745860;
        }
    }
    ctx->pc = 0x745810u;
label_745810:
    // 0x745810: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x745810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
label_745814:
    // 0x745814: 0x3442616c  ori         $v0, $v0, 0x616C
    ctx->pc = 0x745814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24940);
label_745818:
    // 0x745818: 0x1082005e  beq         $a0, $v0, . + 4 + (0x5E << 2)
label_74581c:
    if (ctx->pc == 0x74581Cu) {
        ctx->pc = 0x74581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745818u;
        // 0x74581c: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x745820u;
        goto label_745820;
    }
    ctx->pc = 0x745818u;
    {
        const bool branch_taken_0x745818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x74581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745818u;
        // 0x74581c: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x745818) {
            ctx->pc = 0x745994u;
            goto label_745994;
        }
    }
    ctx->pc = 0x745820u;
label_745820:
    // 0x745820: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_745824:
    if (ctx->pc == 0x745824u) {
        ctx->pc = 0x745824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745820u;
        // 0x745824: 0x3c026461  lui         $v0, 0x6461 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25697 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745828u;
        goto label_745828;
    }
    ctx->pc = 0x745820u;
    {
        const bool branch_taken_0x745820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745820u;
        // 0x745824: 0x3c026461  lui         $v0, 0x6461 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25697 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745820) {
            ctx->pc = 0x745840u;
            goto label_745840;
        }
    }
    ctx->pc = 0x745828u;
label_745828:
    // 0x745828: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x745828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
label_74582c:
    // 0x74582c: 0x34425154  ori         $v0, $v0, 0x5154
    ctx->pc = 0x74582cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20820);
label_745830:
    // 0x745830: 0x5082003c  beql        $a0, $v0, . + 4 + (0x3C << 2)
label_745834:
    if (ctx->pc == 0x745834u) {
        ctx->pc = 0x745834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745830u;
        // 0x745834: 0x8cb10004  lw          $s1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745838u;
        goto label_745838;
    }
    ctx->pc = 0x745830u;
    {
        const bool branch_taken_0x745830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x745830) {
            ctx->pc = 0x745834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x745830u;
            // 0x745834: 0x8cb10004  lw          $s1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x745924u;
            goto label_745924;
        }
    }
    ctx->pc = 0x745838u;
label_745838:
    // 0x745838: 0x1000005a  b           . + 4 + (0x5A << 2)
label_74583c:
    if (ctx->pc == 0x74583Cu) {
        ctx->pc = 0x74583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745838u;
        // 0x74583c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745840u;
        goto label_745840;
    }
    ctx->pc = 0x745838u;
    {
        const bool branch_taken_0x745838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745838u;
        // 0x74583c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745838) {
            ctx->pc = 0x7459A4u;
            goto label_7459a4;
        }
    }
    ctx->pc = 0x745840u;
label_745840:
    // 0x745840: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x745840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_745844:
    // 0x745844: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
label_745848:
    if (ctx->pc == 0x745848u) {
        ctx->pc = 0x745848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745844u;
        // 0x745848: 0x3c02656a  lui         $v0, 0x656A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25962 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74584Cu;
        goto label_74584c;
    }
    ctx->pc = 0x745844u;
    {
        const bool branch_taken_0x745844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x745848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745844u;
        // 0x745848: 0x3c02656a  lui         $v0, 0x656A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25962 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745844) {
            ctx->pc = 0x7458ACu;
            goto label_7458ac;
        }
    }
    ctx->pc = 0x74584Cu;
label_74584c:
    // 0x74584c: 0x34426374  ori         $v0, $v0, 0x6374
    ctx->pc = 0x74584cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25460);
label_745850:
    // 0x745850: 0x1082002a  beq         $a0, $v0, . + 4 + (0x2A << 2)
label_745854:
    if (ctx->pc == 0x745854u) {
        ctx->pc = 0x745854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745850u;
        // 0x745854: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745858u;
        goto label_745858;
    }
    ctx->pc = 0x745850u;
    {
        const bool branch_taken_0x745850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x745854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745850u;
        // 0x745854: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745850) {
            ctx->pc = 0x7458FCu;
            goto label_7458fc;
        }
    }
    ctx->pc = 0x745858u;
label_745858:
    // 0x745858: 0x10000052  b           . + 4 + (0x52 << 2)
label_74585c:
    if (ctx->pc == 0x74585Cu) {
        ctx->pc = 0x74585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745858u;
        // 0x74585c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745860u;
        goto label_745860;
    }
    ctx->pc = 0x745858u;
    {
        const bool branch_taken_0x745858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745858u;
        // 0x74585c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745858) {
            ctx->pc = 0x7459A4u;
            goto label_7459a4;
        }
    }
    ctx->pc = 0x745860u;
label_745860:
    // 0x745860: 0x34426479  ori         $v0, $v0, 0x6479
    ctx->pc = 0x745860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25721);
label_745864:
    // 0x745864: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
label_745868:
    if (ctx->pc == 0x745868u) {
        ctx->pc = 0x745868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745864u;
        // 0x745868: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x74586Cu;
        goto label_74586c;
    }
    ctx->pc = 0x745864u;
    {
        const bool branch_taken_0x745864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x745868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745864u;
        // 0x745868: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x745864) {
            ctx->pc = 0x745970u;
            goto label_745970;
        }
    }
    ctx->pc = 0x74586Cu;
label_74586c:
    // 0x74586c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_745870:
    if (ctx->pc == 0x745870u) {
        ctx->pc = 0x745870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74586Cu;
        // 0x745870: 0x3c027461  lui         $v0, 0x7461 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745874u;
        goto label_745874;
    }
    ctx->pc = 0x74586Cu;
    {
        const bool branch_taken_0x74586c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74586Cu;
        // 0x745870: 0x3c027461  lui         $v0, 0x7461 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74586c) {
            ctx->pc = 0x74588Cu;
            goto label_74588c;
        }
    }
    ctx->pc = 0x745874u;
label_745874:
    // 0x745874: 0x3c027175  lui         $v0, 0x7175
    ctx->pc = 0x745874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29045 << 16));
label_745878:
    // 0x745878: 0x34426974  ori         $v0, $v0, 0x6974
    ctx->pc = 0x745878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26996);
label_74587c:
    // 0x74587c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
label_745880:
    if (ctx->pc == 0x745880u) {
        ctx->pc = 0x745880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74587Cu;
        // 0x745880: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745884u;
        goto label_745884;
    }
    ctx->pc = 0x74587Cu;
    {
        const bool branch_taken_0x74587c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x745880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74587Cu;
        // 0x745880: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74587c) {
            ctx->pc = 0x7458E8u;
            goto label_7458e8;
        }
    }
    ctx->pc = 0x745884u;
label_745884:
    // 0x745884: 0x10000047  b           . + 4 + (0x47 << 2)
label_745888:
    if (ctx->pc == 0x745888u) {
        ctx->pc = 0x745888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745884u;
        // 0x745888: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74588Cu;
        goto label_74588c;
    }
    ctx->pc = 0x745884u;
    {
        const bool branch_taken_0x745884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745884u;
        // 0x745888: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745884) {
            ctx->pc = 0x7459A4u;
            goto label_7459a4;
        }
    }
    ctx->pc = 0x74588Cu;
label_74588c:
    // 0x74588c: 0x3442626c  ori         $v0, $v0, 0x626C
    ctx->pc = 0x74588cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25196);
label_745890:
    // 0x745890: 0x10820044  beq         $a0, $v0, . + 4 + (0x44 << 2)
label_745894:
    if (ctx->pc == 0x745894u) {
        ctx->pc = 0x745894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745890u;
        // 0x745894: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745898u;
        goto label_745898;
    }
    ctx->pc = 0x745890u;
    {
        const bool branch_taken_0x745890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x745894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745890u;
        // 0x745894: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745890) {
            ctx->pc = 0x7459A4u;
            goto label_7459a4;
        }
    }
    ctx->pc = 0x745898u;
label_745898:
    // 0x745898: 0x34426d6f  ori         $v0, $v0, 0x6D6F
    ctx->pc = 0x745898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28015);
label_74589c:
    // 0x74589c: 0x50820039  beql        $a0, $v0, . + 4 + (0x39 << 2)
label_7458a0:
    if (ctx->pc == 0x7458A0u) {
        ctx->pc = 0x7458A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74589Cu;
        // 0x7458a0: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7458A4u;
        goto label_7458a4;
    }
    ctx->pc = 0x74589Cu;
    {
        const bool branch_taken_0x74589c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x74589c) {
            ctx->pc = 0x7458A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74589Cu;
            // 0x7458a0: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x745984u;
            goto label_745984;
        }
    }
    ctx->pc = 0x7458A4u;
label_7458a4:
    // 0x7458a4: 0x1000003f  b           . + 4 + (0x3F << 2)
label_7458a8:
    if (ctx->pc == 0x7458A8u) {
        ctx->pc = 0x7458A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458A4u;
        // 0x7458a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7458ACu;
        goto label_7458ac;
    }
    ctx->pc = 0x7458A4u;
    {
        const bool branch_taken_0x7458a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7458A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458A4u;
        // 0x7458a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7458a4) {
            ctx->pc = 0x7459A4u;
            goto label_7459a4;
        }
    }
    ctx->pc = 0x7458ACu;
label_7458ac:
    // 0x7458ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7458acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7458b0:
    // 0x7458b0: 0xc1eb55c  jal         func_7AD570
label_7458b4:
    if (ctx->pc == 0x7458B4u) {
        ctx->pc = 0x7458B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458B0u;
        // 0x7458b4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7458B8u;
        goto label_7458b8;
    }
    ctx->pc = 0x7458B0u;
    SET_GPR_U32(ctx, 31, 0x7458B8u);
    ctx->pc = 0x7458B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7458B0u;
    // 0x7458b4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7458B0u, 0x7458B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7458B8u;
label_7458b8:
    // 0x7458b8: 0x97a9000c  lhu         $t1, 0xC($sp)
    ctx->pc = 0x7458b8u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
label_7458bc:
    // 0x7458bc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7458bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7458c0:
    // 0x7458c0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7458c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7458c4:
    // 0x7458c4: 0x24a5ada8  addiu       $a1, $a1, -0x5258
    ctx->pc = 0x7458c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946216));
label_7458c8:
    // 0x7458c8: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x7458c8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
label_7458cc:
    // 0x7458cc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x7458ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7458d0:
    // 0x7458d0: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x7458d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7458d4:
    // 0x7458d4: 0x94c03  sra         $t1, $t1, 16
    ctx->pc = 0x7458d4u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 16));
label_7458d8:
    // 0x7458d8: 0xc1ff91c  jal         func_7FE470
label_7458dc:
    if (ctx->pc == 0x7458DCu) {
        ctx->pc = 0x7458DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458D8u;
        // 0x7458dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7458E0u;
        goto label_7458e0;
    }
    ctx->pc = 0x7458D8u;
    SET_GPR_U32(ctx, 31, 0x7458E0u);
    ctx->pc = 0x7458DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7458D8u;
    // 0x7458dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7458D8u, 0x7458E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7458E0u;
label_7458e0:
    // 0x7458e0: 0x10000031  b           . + 4 + (0x31 << 2)
label_7458e4:
    if (ctx->pc == 0x7458E4u) {
        ctx->pc = 0x7458E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458E0u;
        // 0x7458e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7458E8u;
        goto label_7458e8;
    }
    ctx->pc = 0x7458E0u;
    {
        const bool branch_taken_0x7458e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7458E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458E0u;
        // 0x7458e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7458e0) {
            ctx->pc = 0x7459A8u;
            goto label_7459a8;
        }
    }
    ctx->pc = 0x7458E8u;
label_7458e8:
    // 0x7458e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7458e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7458ec:
    // 0x7458ec: 0xc1d1fc0  jal         func_747F00
label_7458f0:
    if (ctx->pc == 0x7458F0u) {
        ctx->pc = 0x7458F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458ECu;
        // 0x7458f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7458F4u;
        goto label_7458f4;
    }
    ctx->pc = 0x7458ECu;
    SET_GPR_U32(ctx, 31, 0x7458F4u);
    ctx->pc = 0x7458F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7458ECu;
    // 0x7458f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x7458ECu, 0x7458F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7458F4u;
label_7458f4:
    // 0x7458f4: 0x1000002c  b           . + 4 + (0x2C << 2)
label_7458f8:
    if (ctx->pc == 0x7458F8u) {
        ctx->pc = 0x7458F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458F4u;
        // 0x7458f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7458FCu;
        goto label_7458fc;
    }
    ctx->pc = 0x7458F4u;
    {
        const bool branch_taken_0x7458f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7458F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7458F4u;
        // 0x7458f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7458f4) {
            ctx->pc = 0x7459A8u;
            goto label_7459a8;
        }
    }
    ctx->pc = 0x7458FCu;
label_7458fc:
    // 0x7458fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7458fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_745900:
    // 0x745900: 0xc1d1fc0  jal         func_747F00
label_745904:
    if (ctx->pc == 0x745904u) {
        ctx->pc = 0x745904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745900u;
        // 0x745904: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745908u;
        goto label_745908;
    }
    ctx->pc = 0x745900u;
    SET_GPR_U32(ctx, 31, 0x745908u);
    ctx->pc = 0x745904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745900u;
    // 0x745904: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x745900u, 0x745908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745908u;
label_745908:
    // 0x745908: 0x10000027  b           . + 4 + (0x27 << 2)
label_74590c:
    if (ctx->pc == 0x74590Cu) {
        ctx->pc = 0x74590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745908u;
        // 0x74590c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745910u;
        goto label_745910;
    }
    ctx->pc = 0x745908u;
    {
        const bool branch_taken_0x745908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745908u;
        // 0x74590c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745908) {
            ctx->pc = 0x7459A8u;
            goto label_7459a8;
        }
    }
    ctx->pc = 0x745910u;
label_745910:
    // 0x745910: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x745910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_745914:
    // 0x745914: 0xc1994dc  jal         func_665370
label_745918:
    if (ctx->pc == 0x745918u) {
        ctx->pc = 0x745918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745914u;
        // 0x745918: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74591Cu;
        goto label_74591c;
    }
    ctx->pc = 0x745914u;
    SET_GPR_U32(ctx, 31, 0x74591Cu);
    ctx->pc = 0x745918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745914u;
    // 0x745918: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665370u, 0x745914u, 0x74591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74591Cu;
label_74591c:
    // 0x74591c: 0x10000022  b           . + 4 + (0x22 << 2)
label_745920:
    if (ctx->pc == 0x745920u) {
        ctx->pc = 0x745920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74591Cu;
        // 0x745920: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745924u;
        goto label_745924;
    }
    ctx->pc = 0x74591Cu;
    {
        const bool branch_taken_0x74591c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74591Cu;
        // 0x745920: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74591c) {
            ctx->pc = 0x7459A8u;
            goto label_7459a8;
        }
    }
    ctx->pc = 0x745924u;
label_745924:
    // 0x745924: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x745924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_745928:
    // 0x745928: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
label_74592c:
    if (ctx->pc == 0x74592Cu) {
        ctx->pc = 0x74592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745928u;
        // 0x74592c: 0x8cb00000  lw          $s0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745930u;
        goto label_745930;
    }
    ctx->pc = 0x745928u;
    {
        const bool branch_taken_0x745928 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x74592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745928u;
        // 0x74592c: 0x8cb00000  lw          $s0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745928) {
            ctx->pc = 0x745944u;
            goto label_745944;
        }
    }
    ctx->pc = 0x745930u;
label_745930:
    // 0x745930: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x745930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_745934:
    // 0x745934: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x745934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_745938:
    // 0x745938: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x745938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74593c:
    // 0x74593c: 0xc1d2028  jal         func_7480A0
label_745940:
    if (ctx->pc == 0x745940u) {
        ctx->pc = 0x745940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74593Cu;
        // 0x745940: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745944u;
        goto label_745944;
    }
    ctx->pc = 0x74593Cu;
    SET_GPR_U32(ctx, 31, 0x745944u);
    ctx->pc = 0x745940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74593Cu;
    // 0x745940: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7480A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7480A0u, 0x74593Cu, 0x745944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745944u;
label_745944:
    // 0x745944: 0x8f88cd8c  lw          $t0, -0x3274($gp)
    ctx->pc = 0x745944u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
label_745948:
    // 0x745948: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x745948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_74594c:
    // 0x74594c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x74594cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_745950:
    // 0x745950: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x745950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_745954:
    // 0x745954: 0x8d0200f0  lw          $v0, 0xF0($t0)
    ctx->pc = 0x745954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 240)));
label_745958:
    // 0x745958: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x745958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_74595c:
    // 0x74595c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x74595cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_745960:
    // 0x745960: 0x60f809  jalr        $v1
label_745964:
    if (ctx->pc == 0x745964u) {
        ctx->pc = 0x745964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745960u;
        // 0x745964: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745968u;
        goto label_745968;
    }
    ctx->pc = 0x745960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x745968u);
        ctx->pc = 0x745964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745960u;
        // 0x745964: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745960u, 0x745968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x745968u;
label_745968:
    // 0x745968: 0x1000000f  b           . + 4 + (0xF << 2)
label_74596c:
    if (ctx->pc == 0x74596Cu) {
        ctx->pc = 0x74596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745968u;
        // 0x74596c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745970u;
        goto label_745970;
    }
    ctx->pc = 0x745968u;
    {
        const bool branch_taken_0x745968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745968u;
        // 0x74596c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745968) {
            ctx->pc = 0x7459A8u;
            goto label_7459a8;
        }
    }
    ctx->pc = 0x745970u;
label_745970:
    // 0x745970: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x745970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_745974:
    // 0x745974: 0x8f83cd8c  lw          $v1, -0x3274($gp)
    ctx->pc = 0x745974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
label_745978:
    // 0x745978: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x745978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_74597c:
    // 0x74597c: 0x10000009  b           . + 4 + (0x9 << 2)
label_745980:
    if (ctx->pc == 0x745980u) {
        ctx->pc = 0x745980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74597Cu;
        // 0x745980: 0xac620e60  sw          $v0, 0xE60($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3680), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745984u;
        goto label_745984;
    }
    ctx->pc = 0x74597Cu;
    {
        const bool branch_taken_0x74597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74597Cu;
        // 0x745980: 0xac620e60  sw          $v0, 0xE60($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3680), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74597c) {
            ctx->pc = 0x7459A4u;
            goto label_7459a4;
        }
    }
    ctx->pc = 0x745984u;
label_745984:
    // 0x745984: 0x8f83cd8c  lw          $v1, -0x3274($gp)
    ctx->pc = 0x745984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
label_745988:
    // 0x745988: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x745988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_74598c:
    // 0x74598c: 0x10000005  b           . + 4 + (0x5 << 2)
label_745990:
    if (ctx->pc == 0x745990u) {
        ctx->pc = 0x745990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74598Cu;
        // 0x745990: 0xac620e68  sw          $v0, 0xE68($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745994u;
        goto label_745994;
    }
    ctx->pc = 0x74598Cu;
    {
        const bool branch_taken_0x74598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74598Cu;
        // 0x745990: 0xac620e68  sw          $v0, 0xE68($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74598c) {
            ctx->pc = 0x7459A4u;
            goto label_7459a4;
        }
    }
    ctx->pc = 0x745994u;
label_745994:
    // 0x745994: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x745994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_745998:
    // 0x745998: 0x8f83cd8c  lw          $v1, -0x3274($gp)
    ctx->pc = 0x745998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
label_74599c:
    // 0x74599c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x74599cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7459a0:
    // 0x7459a0: 0xac620e70  sw          $v0, 0xE70($v1)
    ctx->pc = 0x7459a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3696), GPR_U32(ctx, 2));
label_7459a4:
    // 0x7459a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7459a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7459a8:
    // 0x7459a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7459a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7459ac:
    // 0x7459ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7459acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7459b0:
    // 0x7459b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7459b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7459b4:
    // 0x7459b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7459b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7459b8:
    // 0x7459b8: 0x3e00008  jr          $ra
label_7459bc:
    if (ctx->pc == 0x7459BCu) {
        ctx->pc = 0x7459BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7459B8u;
        // 0x7459bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7459C0u;
        goto label_fallthrough_0x7459b8;
    }
    ctx->pc = 0x7459B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7459BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7459B8u;
        // 0x7459bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7459B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7459b8:
    ctx->pc = 0x7459C0u;
}
