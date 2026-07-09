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

// Function: sub_004F3F78
// Address: 0x4f3f78 - 0x4f4f80
void sub_004F3F78_0x4f3f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F3F78_0x4f3f78");
#endif

    switch (ctx->pc) {
        case 0x4f3facu: goto label_4f3fac;
        case 0x4f3fecu: goto label_4f3fec;
        case 0x4f3ff8u: goto label_4f3ff8;
        case 0x4f401cu: goto label_4f401c;
        case 0x4f4034u: goto label_4f4034;
        case 0x4f403cu: goto label_4f403c;
        case 0x4f4070u: goto label_4f4070;
        case 0x4f4080u: goto label_4f4080;
        case 0x4f40a4u: goto label_4f40a4;
        case 0x4f40e4u: goto label_4f40e4;
        case 0x4f4100u: goto label_4f4100;
        case 0x4f4114u: goto label_4f4114;
        case 0x4f4124u: goto label_4f4124;
        case 0x4f4140u: goto label_4f4140;
        case 0x4f4150u: goto label_4f4150;
        case 0x4f4160u: goto label_4f4160;
        case 0x4f417cu: goto label_4f417c;
        case 0x4f418cu: goto label_4f418c;
        case 0x4f419cu: goto label_4f419c;
        case 0x4f41a4u: goto label_4f41a4;
        case 0x4f41b0u: goto label_4f41b0;
        case 0x4f41c0u: goto label_4f41c0;
        case 0x4f41d0u: goto label_4f41d0;
        case 0x4f41e4u: goto label_4f41e4;
        case 0x4f41f4u: goto label_4f41f4;
        case 0x4f420cu: goto label_4f420c;
        case 0x4f4220u: goto label_4f4220;
        case 0x4f4230u: goto label_4f4230;
        case 0x4f4238u: goto label_4f4238;
        case 0x4f4254u: goto label_4f4254;
        case 0x4f427cu: goto label_4f427c;
        case 0x4f4288u: goto label_4f4288;
        case 0x4f42d0u: goto label_4f42d0;
        case 0x4f42e8u: goto label_4f42e8;
        case 0x4f4310u: goto label_4f4310;
        case 0x4f4320u: goto label_4f4320;
        case 0x4f43a8u: goto label_4f43a8;
        case 0x4f43d0u: goto label_4f43d0;
        case 0x4f43f0u: goto label_4f43f0;
        case 0x4f4400u: goto label_4f4400;
        case 0x4f4414u: goto label_4f4414;
        case 0x4f441cu: goto label_4f441c;
        case 0x4f442cu: goto label_4f442c;
        case 0x4f4440u: goto label_4f4440;
        case 0x4f4458u: goto label_4f4458;
        case 0x4f4460u: goto label_4f4460;
        case 0x4f446cu: goto label_4f446c;
        case 0x4f4578u: goto label_4f4578;
        case 0x4f4584u: goto label_4f4584;
        case 0x4f45a8u: goto label_4f45a8;
        case 0x4f45b0u: goto label_4f45b0;
        case 0x4f45b8u: goto label_4f45b8;
        case 0x4f45c0u: goto label_4f45c0;
        case 0x4f45d4u: goto label_4f45d4;
        case 0x4f45fcu: goto label_4f45fc;
        case 0x4f4628u: goto label_4f4628;
        case 0x4f4638u: goto label_4f4638;
        case 0x4f464cu: goto label_4f464c;
        case 0x4f4664u: goto label_4f4664;
        case 0x4f468cu: goto label_4f468c;
        case 0x4f46d0u: goto label_4f46d0;
        case 0x4f46e0u: goto label_4f46e0;
        case 0x4f46f0u: goto label_4f46f0;
        case 0x4f46fcu: goto label_4f46fc;
        case 0x4f4724u: goto label_4f4724;
        case 0x4f4744u: goto label_4f4744;
        case 0x4f4750u: goto label_4f4750;
        case 0x4f475cu: goto label_4f475c;
        case 0x4f476cu: goto label_4f476c;
        case 0x4f4778u: goto label_4f4778;
        case 0x4f4790u: goto label_4f4790;
        case 0x4f47b8u: goto label_4f47b8;
        case 0x4f47dcu: goto label_4f47dc;
        case 0x4f47f0u: goto label_4f47f0;
        case 0x4f4810u: goto label_4f4810;
        case 0x4f482cu: goto label_4f482c;
        case 0x4f4838u: goto label_4f4838;
        case 0x4f4850u: goto label_4f4850;
        case 0x4f48a4u: goto label_4f48a4;
        case 0x4f48b4u: goto label_4f48b4;
        case 0x4f48c8u: goto label_4f48c8;
        case 0x4f48d8u: goto label_4f48d8;
        case 0x4f48e8u: goto label_4f48e8;
        case 0x4f48f8u: goto label_4f48f8;
        case 0x4f491cu: goto label_4f491c;
        case 0x4f4924u: goto label_4f4924;
        case 0x4f4934u: goto label_4f4934;
        case 0x4f4944u: goto label_4f4944;
        case 0x4f4954u: goto label_4f4954;
        case 0x4f4964u: goto label_4f4964;
        case 0x4f4974u: goto label_4f4974;
        case 0x4f4984u: goto label_4f4984;
        case 0x4f4994u: goto label_4f4994;
        case 0x4f49a4u: goto label_4f49a4;
        case 0x4f49b4u: goto label_4f49b4;
        case 0x4f49ccu: goto label_4f49cc;
        case 0x4f49dcu: goto label_4f49dc;
        case 0x4f49fcu: goto label_4f49fc;
        case 0x4f4a04u: goto label_4f4a04;
        case 0x4f4a0cu: goto label_4f4a0c;
        case 0x4f4a20u: goto label_4f4a20;
        case 0x4f4a30u: goto label_4f4a30;
        case 0x4f4accu: goto label_4f4acc;
        case 0x4f4ad4u: goto label_4f4ad4;
        case 0x4f4b30u: goto label_4f4b30;
        case 0x4f4b40u: goto label_4f4b40;
        case 0x4f4b58u: goto label_4f4b58;
        case 0x4f4b88u: goto label_4f4b88;
        case 0x4f4bccu: goto label_4f4bcc;
        case 0x4f4bf4u: goto label_4f4bf4;
        case 0x4f4ce4u: goto label_4f4ce4;
        case 0x4f4d1cu: goto label_4f4d1c;
        case 0x4f4d3cu: goto label_4f4d3c;
        case 0x4f4d48u: goto label_4f4d48;
        case 0x4f4d6cu: goto label_4f4d6c;
        case 0x4f4d78u: goto label_4f4d78;
        case 0x4f4d88u: goto label_4f4d88;
        case 0x4f4d98u: goto label_4f4d98;
        case 0x4f4dc0u: goto label_4f4dc0;
        case 0x4f4e0cu: goto label_4f4e0c;
        case 0x4f4e20u: goto label_4f4e20;
        case 0x4f4eb0u: goto label_4f4eb0;
        default: break;
    }

    ctx->pc = 0x4f3f78u;

    // 0x4f3f78: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x4f3f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x4f3f7c: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x4f3f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x4f3f80: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x4f3f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x4f3f84: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x4f3f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x4f3f88: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x4f3f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x4f3f8c: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x4f3f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x4f3f90: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x4f3f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x4f3f94: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x4f3f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x4f3f98: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x4f3f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x4f3f9c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x4f3f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x4f3fa0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x4f3fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x4f3fa4: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4F3FA4u;
    SET_GPR_U32(ctx, 31, 0x4F3FACu);
    ctx->pc = 0x4F3FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3FA4u;
    // 0x4f3fa8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4F3FA4u, 0x4F3FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3FACu;
label_4f3fac:
    // 0x4f3fac: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4f3facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f3fb0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4F3FB0u;
    {
        const bool branch_taken_0x4f3fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3FB0u;
        // 0x4f3fb4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3fb0) {
            ctx->pc = 0x4F3FE0u;
            goto label_4f3fe0;
        }
    }
    ctx->pc = 0x4F3FB8u;
    // 0x4f3fb8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4f3fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f3fbc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f3fbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f3fc0: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F3FC0u;
    {
        const bool branch_taken_0x4f3fc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4F3FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3FC0u;
        // 0x4f3fc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3fc0) {
            ctx->pc = 0x4F3FE4u;
            goto label_4f3fe4;
        }
    }
    ctx->pc = 0x4F3FC8u;
    // 0x4f3fc8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4f3fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f3fcc: 0x2404bfff  addiu       $a0, $zero, -0x4001
    ctx->pc = 0x4f3fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x4f3fd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f3fd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3fd4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4f3fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4f3fd8: 0x10000296  b           . + 4 + (0x296 << 2)
    ctx->pc = 0x4F3FD8u;
    {
        const bool branch_taken_0x4f3fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3FD8u;
        // 0x4f3fdc: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3fd8) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F3FE0u;
label_4f3fe0:
    // 0x4f3fe0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f3fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4f3fe4:
    // 0x4f3fe4: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4F3FE4u;
    SET_GPR_U32(ctx, 31, 0x4F3FECu);
    ctx->pc = 0x4F3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3FE4u;
    // 0x4f3fe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4F3FE4u, 0x4F3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3FECu;
label_4f3fec:
    // 0x4f3fec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f3fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ff0: 0xc151ef8  jal         func_547BE0
    ctx->pc = 0x4F3FF0u;
    SET_GPR_U32(ctx, 31, 0x4F3FF8u);
    ctx->pc = 0x4F3FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3FF0u;
    // 0x4f3ff4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BE0u, 0x4F3FF0u, 0x4F3FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3FF8u;
label_4f3ff8:
    // 0x4f3ff8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4f3ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f3ffc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4f3ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4f4000: 0x8c63e130  lw          $v1, -0x1ED0($v1)
    ctx->pc = 0x4f4000u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E130u));
    // 0x4f4004: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f4004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f4008: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4f4008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f400c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4F400Cu;
    {
        const bool branch_taken_0x4f400c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F400Cu;
        // 0x4f4010: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f400c) {
            ctx->pc = 0x4F4044u;
            goto label_4f4044;
        }
    }
    ctx->pc = 0x4F4014u;
    // 0x4f4014: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4F4014u;
    SET_GPR_U32(ctx, 31, 0x4F401Cu);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4F4014u, 0x4F401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F401Cu;
label_4f401c:
    // 0x4f401c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f401cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4020: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4f4020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4f4024: 0x56020008  bnel        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F4024u;
    {
        const bool branch_taken_0x4f4024 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f4024) {
            ctx->pc = 0x4F4028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4024u;
            // 0x4f4028: 0x8e44031c  lw          $a0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4048u;
            goto label_4f4048;
        }
    }
    ctx->pc = 0x4F402Cu;
    // 0x4f402c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4F402Cu;
    SET_GPR_U32(ctx, 31, 0x4F4034u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4F402Cu, 0x4F4034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4034u;
label_4f4034:
    // 0x4f4034: 0xc1570a6  jal         func_55C298
    ctx->pc = 0x4F4034u;
    SET_GPR_U32(ctx, 31, 0x4F403Cu);
    ctx->pc = 0x55C298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C298u, 0x4F4034u, 0x4F403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F403Cu;
label_4f403c:
    // 0x4f403c: 0x1050027d  beq         $v0, $s0, . + 4 + (0x27D << 2)
    ctx->pc = 0x4F403Cu;
    {
        const bool branch_taken_0x4f403c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4F4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F403Cu;
        // 0x4f4040: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f403c) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F4044u;
label_4f4044:
    // 0x4f4044: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x4f4044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_4f4048:
    // 0x4f4048: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x4f4048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4f404c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4f404cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4f4050: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4F4050u;
    {
        const bool branch_taken_0x4f4050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F4054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4050u;
        // 0x4f4054: 0x93a30064  lbu         $v1, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4050) {
            ctx->pc = 0x4F4088u;
            goto label_4f4088;
        }
    }
    ctx->pc = 0x4F4058u;
    // 0x4f4058: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4f4058u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4f405c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4f405cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f4060: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F4060u;
    {
        const bool branch_taken_0x4f4060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F4064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4060u;
        // 0x4f4064: 0x93a30064  lbu         $v1, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4060) {
            ctx->pc = 0x4F4088u;
            goto label_4f4088;
        }
    }
    ctx->pc = 0x4F4068u;
    // 0x4f4068: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F4068u;
    SET_GPR_U32(ctx, 31, 0x4F4070u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F4068u, 0x4F4070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4070u;
label_4f4070:
    // 0x4f4070: 0x1242026c  beq         $s2, $v0, . + 4 + (0x26C << 2)
    ctx->pc = 0x4F4070u;
    {
        const bool branch_taken_0x4f4070 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4070u;
        // 0x4f4074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4070) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F4078u;
    // 0x4f4078: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x4F4078u;
    SET_GPR_U32(ctx, 31, 0x4F4080u);
    ctx->pc = 0x4F407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4078u;
    // 0x4f407c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x4F4078u, 0x4F4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4080u;
label_4f4080:
    // 0x4f4080: 0x10000268  b           . + 4 + (0x268 << 2)
    ctx->pc = 0x4F4080u;
    {
        const bool branch_taken_0x4f4080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4080u;
        // 0x4f4084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4080) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F4088u;
label_4f4088:
    // 0x4f4088: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x4f4088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x4f408c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F408Cu;
    {
        const bool branch_taken_0x4f408c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F408Cu;
        // 0x4f4090: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f408c) {
            ctx->pc = 0x4F40ACu;
            goto label_4f40ac;
        }
    }
    ctx->pc = 0x4F4094u;
    // 0x4f4094: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4f4094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f4098: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4f4098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f409c: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4F409Cu;
    SET_GPR_U32(ctx, 31, 0x4F40A4u);
    ctx->pc = 0x4F40A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F409Cu;
    // 0x4f40a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4F409Cu, 0x4F40A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F40A4u;
label_4f40a4:
    // 0x4f40a4: 0x10000263  b           . + 4 + (0x263 << 2)
    ctx->pc = 0x4F40A4u;
    {
        const bool branch_taken_0x4f40a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F40A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F40A4u;
        // 0x4f40a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f40a4) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F40ACu;
label_4f40ac:
    // 0x4f40ac: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x4f40acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x4f40b0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F40B0u;
    {
        const bool branch_taken_0x4f40b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F40B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F40B0u;
        // 0x4f40b4: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f40b0) {
            ctx->pc = 0x4F40F8u;
            goto label_4f40f8;
        }
    }
    ctx->pc = 0x4F40B8u;
    // 0x4f40b8: 0x9202008b  lbu         $v0, 0x8B($s0)
    ctx->pc = 0x4f40b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 139)));
    // 0x4f40bc: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4F40BCu;
    {
        const bool branch_taken_0x4f40bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f40bc) {
            ctx->pc = 0x4F40C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F40BCu;
            // 0x4f40c0: 0xa200008c  sb          $zero, 0x8C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 140), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F40F4u;
            goto label_4f40f4;
        }
    }
    ctx->pc = 0x4F40C4u;
    // 0x4f40c4: 0x9202008c  lbu         $v0, 0x8C($s0)
    ctx->pc = 0x4f40c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x4f40c8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4F40C8u;
    {
        const bool branch_taken_0x4f40c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f40c8) {
            ctx->pc = 0x4F40CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F40C8u;
            // 0x4f40cc: 0xa200008c  sb          $zero, 0x8C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 140), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F40F4u;
            goto label_4f40f4;
        }
    }
    ctx->pc = 0x4F40D0u;
    // 0x4f40d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f40d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f40d4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4f40d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f40d8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4f40d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f40dc: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4F40DCu;
    SET_GPR_U32(ctx, 31, 0x4F40E4u);
    ctx->pc = 0x4F40E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F40DCu;
    // 0x4f40e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4F40DCu, 0x4F40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F40E4u;
label_4f40e4:
    // 0x4f40e4: 0xa200008c  sb          $zero, 0x8C($s0)
    ctx->pc = 0x4f40e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 140), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f40e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f40e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f40ec: 0x10000251  b           . + 4 + (0x251 << 2)
    ctx->pc = 0x4F40ECu;
    {
        const bool branch_taken_0x4f40ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F40F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F40ECu;
        // 0x4f40f0: 0xa200008b  sb          $zero, 0x8B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 139), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f40ec) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F40F4u;
label_4f40f4:
    // 0x4f40f4: 0xa200008b  sb          $zero, 0x8B($s0)
    ctx->pc = 0x4f40f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 139), (uint8_t)GPR_U32(ctx, 0));
label_4f40f8:
    // 0x4f40f8: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4F40F8u;
    SET_GPR_U32(ctx, 31, 0x4F4100u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4F40F8u, 0x4F4100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4100u;
label_4f4100:
    // 0x4f4100: 0x14400085  bnez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x4F4100u;
    {
        const bool branch_taken_0x4f4100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f4100) {
            ctx->pc = 0x4F4318u;
            goto label_4f4318;
        }
    }
    ctx->pc = 0x4F4108u;
    // 0x4f4108: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4f4108u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f410c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F410Cu;
    SET_GPR_U32(ctx, 31, 0x4F4114u);
    ctx->pc = 0x4F4110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F410Cu;
    // 0x4f4110: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F410Cu, 0x4F4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4114u;
label_4f4114:
    // 0x4f4114: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x4F4114u;
    {
        const bool branch_taken_0x4f4114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4114) {
            ctx->pc = 0x4F4318u;
            goto label_4f4318;
        }
    }
    ctx->pc = 0x4F411Cu;
    // 0x4f411c: 0xc15499e  jal         func_552678
    ctx->pc = 0x4F411Cu;
    SET_GPR_U32(ctx, 31, 0x4F4124u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4F411Cu, 0x4F4124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4124u;
label_4f4124:
    // 0x4f4124: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4F4124u;
    {
        const bool branch_taken_0x4f4124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4124u;
        // 0x4f4128: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4124) {
            ctx->pc = 0x4F4158u;
            goto label_4f4158;
        }
    }
    ctx->pc = 0x4F412Cu;
    // 0x4f412c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4f412cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4f4130: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F4130u;
    {
        const bool branch_taken_0x4f4130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4130) {
            ctx->pc = 0x4F4158u;
            goto label_4f4158;
        }
    }
    ctx->pc = 0x4F4138u;
    // 0x4f4138: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x4F4138u;
    SET_GPR_U32(ctx, 31, 0x4F4140u);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x4F4138u, 0x4F4140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4140u;
label_4f4140:
    // 0x4f4140: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4140u;
    {
        const bool branch_taken_0x4f4140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f4140) {
            ctx->pc = 0x4F4158u;
            goto label_4f4158;
        }
    }
    ctx->pc = 0x4F4148u;
    // 0x4f4148: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F4148u;
    SET_GPR_U32(ctx, 31, 0x4F4150u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F4148u, 0x4F4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4150u;
label_4f4150:
    // 0x4f4150: 0x12420010  beq         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F4150u;
    {
        const bool branch_taken_0x4f4150 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f4150) {
            ctx->pc = 0x4F4194u;
            goto label_4f4194;
        }
    }
    ctx->pc = 0x4F4158u;
label_4f4158:
    // 0x4f4158: 0xc15499e  jal         func_552678
    ctx->pc = 0x4F4158u;
    SET_GPR_U32(ctx, 31, 0x4F4160u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4F4158u, 0x4F4160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4160u;
label_4f4160:
    // 0x4f4160: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F4160u;
    {
        const bool branch_taken_0x4f4160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F4164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4160u;
        // 0x4f4164: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4160) {
            ctx->pc = 0x4F41C8u;
            goto label_4f41c8;
        }
    }
    ctx->pc = 0x4F4168u;
    // 0x4f4168: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4f4168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4f416c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F416Cu;
    {
        const bool branch_taken_0x4f416c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f416c) {
            ctx->pc = 0x4F41C8u;
            goto label_4f41c8;
        }
    }
    ctx->pc = 0x4F4174u;
    // 0x4f4174: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x4F4174u;
    SET_GPR_U32(ctx, 31, 0x4F417Cu);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x4F4174u, 0x4F417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F417Cu;
label_4f417c:
    // 0x4f417c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F417Cu;
    {
        const bool branch_taken_0x4f417c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f417c) {
            ctx->pc = 0x4F41C8u;
            goto label_4f41c8;
        }
    }
    ctx->pc = 0x4F4184u;
    // 0x4f4184: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F4184u;
    SET_GPR_U32(ctx, 31, 0x4F418Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F4184u, 0x4F418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F418Cu;
label_4f418c:
    // 0x4f418c: 0x1642000e  bne         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4F418Cu;
    {
        const bool branch_taken_0x4f418c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f418c) {
            ctx->pc = 0x4F41C8u;
            goto label_4f41c8;
        }
    }
    ctx->pc = 0x4F4194u;
label_4f4194:
    // 0x4f4194: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4F4194u;
    SET_GPR_U32(ctx, 31, 0x4F419Cu);
    ctx->pc = 0x4F4198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4194u;
    // 0x4f4198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4F4194u, 0x4F419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F419Cu;
label_4f419c:
    // 0x4f419c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4F419Cu;
    SET_GPR_U32(ctx, 31, 0x4F41A4u);
    ctx->pc = 0x4F41A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F419Cu;
    // 0x4f41a0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4F419Cu, 0x4F41A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F41A4u;
label_4f41a4:
    // 0x4f41a4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4f41a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f41a8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F41A8u;
    SET_GPR_U32(ctx, 31, 0x4F41B0u);
    ctx->pc = 0x4F41ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F41A8u;
    // 0x4f41ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F41A8u, 0x4F41B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F41B0u;
label_4f41b0:
    // 0x4f41b0: 0x1040021c  beqz        $v0, . + 4 + (0x21C << 2)
    ctx->pc = 0x4F41B0u;
    {
        const bool branch_taken_0x4f41b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F41B0u;
        // 0x4f41b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f41b0) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F41B8u;
    // 0x4f41b8: 0xc18c856  jal         func_632158
    ctx->pc = 0x4F41B8u;
    SET_GPR_U32(ctx, 31, 0x4F41C0u);
    ctx->pc = 0x4F41BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F41B8u;
    // 0x4f41bc: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632158u, 0x4F41B8u, 0x4F41C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F41C0u;
label_4f41c0:
    // 0x4f41c0: 0x10000218  b           . + 4 + (0x218 << 2)
    ctx->pc = 0x4F41C0u;
    {
        const bool branch_taken_0x4f41c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F41C0u;
        // 0x4f41c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f41c0) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F41C8u;
label_4f41c8:
    // 0x4f41c8: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x4F41C8u;
    SET_GPR_U32(ctx, 31, 0x4F41D0u);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x4F41C8u, 0x4F41D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F41D0u;
label_4f41d0:
    // 0x4f41d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F41D0u;
    {
        const bool branch_taken_0x4f41d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F41D0u;
        // 0x4f41d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f41d0) {
            ctx->pc = 0x4F41ECu;
            goto label_4f41ec;
        }
    }
    ctx->pc = 0x4F41D8u;
    // 0x4f41d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f41d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f41dc: 0xc151888  jal         func_546220
    ctx->pc = 0x4F41DCu;
    SET_GPR_U32(ctx, 31, 0x4F41E4u);
    ctx->pc = 0x4F41E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F41DCu;
    // 0x4f41e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x4F41DCu, 0x4F41E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F41E4u;
label_4f41e4:
    // 0x4f41e4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4F41E4u;
    {
        const bool branch_taken_0x4f41e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F41E4u;
        // 0x4f41e8: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f41e4) {
            ctx->pc = 0x4F4274u;
            goto label_4f4274;
        }
    }
    ctx->pc = 0x4F41ECu;
label_4f41ec:
    // 0x4f41ec: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4F41ECu;
    SET_GPR_U32(ctx, 31, 0x4F41F4u);
    ctx->pc = 0x4F41F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F41ECu;
    // 0x4f41f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4F41ECu, 0x4F41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F41F4u;
label_4f41f4:
    // 0x4f41f4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F41F4u;
    {
        const bool branch_taken_0x4f41f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F41F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F41F4u;
        // 0x4f41f8: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f41f4) {
            ctx->pc = 0x4F4240u;
            goto label_4f4240;
        }
    }
    ctx->pc = 0x4F41FCu;
    // 0x4f41fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f41fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f4200: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x4f4200u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x4f4204: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F4204u;
    SET_GPR_U32(ctx, 31, 0x4F420Cu);
    ctx->pc = 0x4F4208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4204u;
    // 0x4f4208: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F4204u, 0x4F420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F420Cu;
label_4f420c:
    // 0x4f420c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F420Cu;
    {
        const bool branch_taken_0x4f420c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f420c) {
            ctx->pc = 0x4F4230u;
            goto label_4f4230;
        }
    }
    ctx->pc = 0x4F4214u;
    // 0x4f4214: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4f4214u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f4218: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F4218u;
    SET_GPR_U32(ctx, 31, 0x4F4220u);
    ctx->pc = 0x4F421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4218u;
    // 0x4f421c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F4218u, 0x4F4220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4220u;
label_4f4220:
    // 0x4f4220: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F4220u;
    {
        const bool branch_taken_0x4f4220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4220) {
            ctx->pc = 0x4F4230u;
            goto label_4f4230;
        }
    }
    ctx->pc = 0x4F4228u;
    // 0x4f4228: 0xc18c85e  jal         func_632178
    ctx->pc = 0x4F4228u;
    SET_GPR_U32(ctx, 31, 0x4F4230u);
    ctx->pc = 0x4F422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4228u;
    // 0x4f422c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632178u, 0x4F4228u, 0x4F4230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4230u;
label_4f4230:
    // 0x4f4230: 0xc151b24  jal         func_546C90
    ctx->pc = 0x4F4230u;
    SET_GPR_U32(ctx, 31, 0x4F4238u);
    ctx->pc = 0x4F4234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4230u;
    // 0x4f4234: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x4F4230u, 0x4F4238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4238u;
label_4f4238:
    // 0x4f4238: 0x100001ff  b           . + 4 + (0x1FF << 2)
    ctx->pc = 0x4F4238u;
    {
        const bool branch_taken_0x4f4238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4238u;
        // 0x4f423c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4238) {
            ctx->pc = 0x4F4A38u;
            goto label_4f4a38;
        }
    }
    ctx->pc = 0x4F4240u;
label_4f4240:
    // 0x4f4240: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4f4240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4f4244: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F4244u;
    {
        const bool branch_taken_0x4f4244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4244u;
        // 0x4f4248: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4244) {
            ctx->pc = 0x4F426Cu;
            goto label_4f426c;
        }
    }
    ctx->pc = 0x4F424Cu;
    // 0x4f424c: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x4F424Cu;
    SET_GPR_U32(ctx, 31, 0x4F4254u);
    ctx->pc = 0x4F4250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F424Cu;
    // 0x4f4250: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x4F424Cu, 0x4F4254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4254u;
label_4f4254:
    // 0x4f4254: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4254u;
    {
        const bool branch_taken_0x4f4254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4254u;
        // 0x4f4258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4254) {
            ctx->pc = 0x4F426Cu;
            goto label_4f426c;
        }
    }
    ctx->pc = 0x4F425Cu;
    // 0x4f425c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4f425cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f4260: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x4f4260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x4f4264: 0x100001f3  b           . + 4 + (0x1F3 << 2)
    ctx->pc = 0x4F4264u;
    {
        const bool branch_taken_0x4f4264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4264u;
        // 0x4f4268: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4264) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F426Cu;
label_4f426c:
    // 0x4f426c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x4f426cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x4f4270: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x4f4270u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
label_4f4274:
    // 0x4f4274: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F4274u;
    SET_GPR_U32(ctx, 31, 0x4F427Cu);
    ctx->pc = 0x4F4278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4274u;
    // 0x4f4278: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F4274u, 0x4F427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F427Cu;
label_4f427c:
    // 0x4f427c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f427cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4280: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F4280u;
    SET_GPR_U32(ctx, 31, 0x4F4288u);
    ctx->pc = 0x4F4284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4280u;
    // 0x4f4284: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F4280u, 0x4F4288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4288u;
label_4f4288:
    // 0x4f4288: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F4288u;
    {
        const bool branch_taken_0x4f4288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4288u;
        // 0x4f428c: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4288) {
            ctx->pc = 0x4F42B4u;
            goto label_4f42b4;
        }
    }
    ctx->pc = 0x4F4290u;
    // 0x4f4290: 0x90620085  lbu         $v0, 0x85($v1)
    ctx->pc = 0x4f4290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 133)));
    // 0x4f4294: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F4294u;
    {
        const bool branch_taken_0x4f4294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4294) {
            ctx->pc = 0x4F42B8u;
            goto label_4f42b8;
        }
    }
    ctx->pc = 0x4F429Cu;
    // 0x4f429c: 0xa0600085  sb          $zero, 0x85($v1)
    ctx->pc = 0x4f429cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f42a0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4f42a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f42a4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4f42a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4f42a8: 0x8c427574  lw          $v0, 0x7574($v0)
    ctx->pc = 0x4f42a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x907574u));
    // 0x4f42ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F42ACu;
    {
        const bool branch_taken_0x4f42ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F42ACu;
        // 0x4f42b0: 0xa040008a  sb          $zero, 0x8A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 138), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f42ac) {
            ctx->pc = 0x4F42B8u;
            goto label_4f42b8;
        }
    }
    ctx->pc = 0x4F42B4u;
label_4f42b4:
    // 0x4f42b4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4f42b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f42b8:
    // 0x4f42b8: 0x122001d9  beqz        $s1, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x4F42B8u;
    {
        const bool branch_taken_0x4f42b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F42B8u;
        // 0x4f42bc: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f42b8) {
            ctx->pc = 0x4F4A20u;
            goto label_4f4a20;
        }
    }
    ctx->pc = 0x4F42C0u;
    // 0x4f42c0: 0x144001d8  bnez        $v0, . + 4 + (0x1D8 << 2)
    ctx->pc = 0x4F42C0u;
    {
        const bool branch_taken_0x4f42c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F42C0u;
        // 0x4f42c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f42c0) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F42C8u;
    // 0x4f42c8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4F42C8u;
    SET_GPR_U32(ctx, 31, 0x4F42D0u);
    ctx->pc = 0x4F42CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F42C8u;
    // 0x4f42cc: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4F42C8u, 0x4F42D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F42D0u;
label_4f42d0:
    // 0x4f42d0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4f42d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f42d4: 0x104301d3  beq         $v0, $v1, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x4F42D4u;
    {
        const bool branch_taken_0x4f42d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F42D4u;
        // 0x4f42d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f42d4) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F42DCu;
    // 0x4f42dc: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4f42dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f42e0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F42E0u;
    SET_GPR_U32(ctx, 31, 0x4F42E8u);
    ctx->pc = 0x4F42E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F42E0u;
    // 0x4f42e4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F42E0u, 0x4F42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F42E8u;
label_4f42e8:
    // 0x4f42e8: 0x144001ce  bnez        $v0, . + 4 + (0x1CE << 2)
    ctx->pc = 0x4F42E8u;
    {
        const bool branch_taken_0x4f42e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F42ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F42E8u;
        // 0x4f42ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f42e8) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F42F0u;
    // 0x4f42f0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4f42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f42f4: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x4f42f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x4f42f8: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4f42f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f42fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f42fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4300: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f4300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f4304: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x4f4304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f4308: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4F4308u;
    SET_GPR_U32(ctx, 31, 0x4F4310u);
    ctx->pc = 0x4F430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4308u;
    // 0x4f430c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4F4308u, 0x4F4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4310u;
label_4f4310:
    // 0x4f4310: 0x100001c4  b           . + 4 + (0x1C4 << 2)
    ctx->pc = 0x4F4310u;
    {
        const bool branch_taken_0x4f4310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4310u;
        // 0x4f4314: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4310) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F4318u;
label_4f4318:
    // 0x4f4318: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F4318u;
    SET_GPR_U32(ctx, 31, 0x4F4320u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F4318u, 0x4F4320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4320u;
label_4f4320:
    // 0x4f4320: 0x164201c0  bne         $s2, $v0, . + 4 + (0x1C0 << 2)
    ctx->pc = 0x4F4320u;
    {
        const bool branch_taken_0x4f4320 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F4324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4320u;
        // 0x4f4324: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4320) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F4328u;
    // 0x4f4328: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4f4328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f432c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f432cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f4330: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4F4330u;
    {
        const bool branch_taken_0x4f4330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4330u;
        // 0x4f4334: 0x8f919e04  lw          $s1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4330) {
            ctx->pc = 0x4F43C8u;
            goto label_4f43c8;
        }
    }
    ctx->pc = 0x4F4338u;
    // 0x4f4338: 0x93a20064  lbu         $v0, 0x64($sp)
    ctx->pc = 0x4f4338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4f433c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4f433cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4f4340: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4340u;
    {
        const bool branch_taken_0x4f4340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4340u;
        // 0x4f4344: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4340) {
            ctx->pc = 0x4F4358u;
            goto label_4f4358;
        }
    }
    ctx->pc = 0x4F4348u;
    // 0x4f4348: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4f4348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4f434c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F434Cu;
    {
        const bool branch_taken_0x4f434c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F434Cu;
        // 0x4f4350: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f434c) {
            ctx->pc = 0x4F4358u;
            goto label_4f4358;
        }
    }
    ctx->pc = 0x4F4354u;
    // 0x4f4354: 0xa222008c  sb          $v0, 0x8C($s1)
    ctx->pc = 0x4f4354u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 140), (uint8_t)GPR_U32(ctx, 2));
label_4f4358:
    // 0x4f4358: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4f4358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f435c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f435cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f4360: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F4360u;
    {
        const bool branch_taken_0x4f4360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4360u;
        // 0x4f4364: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4360) {
            ctx->pc = 0x4F43C8u;
            goto label_4f43c8;
        }
    }
    ctx->pc = 0x4F4368u;
    // 0x4f4368: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4f4368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4f436c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F436Cu;
    {
        const bool branch_taken_0x4f436c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F436Cu;
        // 0x4f4370: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f436c) {
            ctx->pc = 0x4F43C8u;
            goto label_4f43c8;
        }
    }
    ctx->pc = 0x4F4374u;
    // 0x4f4374: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4f4374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4f4378: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F4378u;
    {
        const bool branch_taken_0x4f4378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4378u;
        // 0x4f437c: 0x9223008b  lbu         $v1, 0x8B($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 139)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4378) {
            ctx->pc = 0x4F4388u;
            goto label_4f4388;
        }
    }
    ctx->pc = 0x4F4380u;
    // 0x4f4380: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F4380u;
    {
        const bool branch_taken_0x4f4380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f4380) {
            ctx->pc = 0x4F43C8u;
            goto label_4f43c8;
        }
    }
    ctx->pc = 0x4F4388u;
label_4f4388:
    // 0x4f4388: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4388u;
    {
        const bool branch_taken_0x4f4388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f4388) {
            ctx->pc = 0x4F438Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4388u;
            // 0x4f438c: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F439Cu;
            goto label_4f439c;
        }
    }
    ctx->pc = 0x4F4390u;
    // 0x4f4390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f4390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4394: 0x100001a2  b           . + 4 + (0x1A2 << 2)
    ctx->pc = 0x4F4394u;
    {
        const bool branch_taken_0x4f4394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4394u;
        // 0x4f4398: 0xa222008b  sb          $v0, 0x8B($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 139), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4394) {
            ctx->pc = 0x4F4A20u;
            goto label_4f4a20;
        }
    }
    ctx->pc = 0x4F439Cu;
label_4f439c:
    // 0x4f439c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f439cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f43a0: 0xc151b24  jal         func_546C90
    ctx->pc = 0x4F43A0u;
    SET_GPR_U32(ctx, 31, 0x4F43A8u);
    ctx->pc = 0x4F43A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F43A0u;
    // 0x4f43a4: 0x90500000  lbu         $s0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x4F43A0u, 0x4F43A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F43A8u;
label_4f43a8:
    // 0x4f43a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f43a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f43ac: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4f43acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f43b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f43b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f43b4: 0x12030002  beq         $s0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F43B4u;
    {
        const bool branch_taken_0x4f43b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F43B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F43B4u;
        // 0x4f43b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f43b4) {
            ctx->pc = 0x4F43C0u;
            goto label_4f43c0;
        }
    }
    ctx->pc = 0x4F43BCu;
    // 0x4f43bc: 0xa222008c  sb          $v0, 0x8C($s1)
    ctx->pc = 0x4f43bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 140), (uint8_t)GPR_U32(ctx, 2));
label_4f43c0:
    // 0x4f43c0: 0x1000019c  b           . + 4 + (0x19C << 2)
    ctx->pc = 0x4F43C0u;
    {
        const bool branch_taken_0x4f43c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F43C0u;
        // 0x4f43c4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f43c0) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F43C8u;
label_4f43c8:
    // 0x4f43c8: 0xc15499e  jal         func_552678
    ctx->pc = 0x4F43C8u;
    SET_GPR_U32(ctx, 31, 0x4F43D0u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4F43C8u, 0x4F43D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F43D0u;
label_4f43d0:
    // 0x4f43d0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F43D0u;
    {
        const bool branch_taken_0x4f43d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F43D0u;
        // 0x4f43d4: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f43d0) {
            ctx->pc = 0x4F4424u;
            goto label_4f4424;
        }
    }
    ctx->pc = 0x4F43D8u;
    // 0x4f43d8: 0x93a20064  lbu         $v0, 0x64($sp)
    ctx->pc = 0x4f43d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4f43dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4f43dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4f43e0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F43E0u;
    {
        const bool branch_taken_0x4f43e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f43e0) {
            ctx->pc = 0x4F4424u;
            goto label_4f4424;
        }
    }
    ctx->pc = 0x4F43E8u;
    // 0x4f43e8: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x4F43E8u;
    SET_GPR_U32(ctx, 31, 0x4F43F0u);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x4F43E8u, 0x4F43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F43F0u;
label_4f43f0:
    // 0x4f43f0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4F43F0u;
    {
        const bool branch_taken_0x4f43f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F43F0u;
        // 0x4f43f4: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f43f0) {
            ctx->pc = 0x4F4424u;
            goto label_4f4424;
        }
    }
    ctx->pc = 0x4F43F8u;
    // 0x4f43f8: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4F43F8u;
    SET_GPR_U32(ctx, 31, 0x4F4400u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4F43F8u, 0x4F4400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4400u;
label_4f4400:
    // 0x4f4400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f4400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4404: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F4404u;
    {
        const bool branch_taken_0x4f4404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F4408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4404u;
        // 0x4f4408: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4404) {
            ctx->pc = 0x4F4424u;
            goto label_4f4424;
        }
    }
    ctx->pc = 0x4F440Cu;
    // 0x4f440c: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4F440Cu;
    SET_GPR_U32(ctx, 31, 0x4F4414u);
    ctx->pc = 0x4F4410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F440Cu;
    // 0x4f4410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4F440Cu, 0x4F4414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4414u;
label_4f4414:
    // 0x4f4414: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4F4414u;
    SET_GPR_U32(ctx, 31, 0x4F441Cu);
    ctx->pc = 0x4F4418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4414u;
    // 0x4f4418: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4F4414u, 0x4F441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F441Cu;
label_4f441c:
    // 0x4f441c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f441cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f4420: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x4f4420u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
label_4f4424:
    // 0x4f4424: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F4424u;
    SET_GPR_U32(ctx, 31, 0x4F442Cu);
    ctx->pc = 0x4F4428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4424u;
    // 0x4f4428: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F4424u, 0x4F442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F442Cu;
label_4f442c:
    // 0x4f442c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F442Cu;
    {
        const bool branch_taken_0x4f442c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F442Cu;
        // 0x4f4430: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f442c) {
            ctx->pc = 0x4F4440u;
            goto label_4f4440;
        }
    }
    ctx->pc = 0x4F4434u;
    // 0x4f4434: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f4434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4438: 0xc18c714  jal         func_631C50
    ctx->pc = 0x4F4438u;
    SET_GPR_U32(ctx, 31, 0x4F4440u);
    ctx->pc = 0x4F443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4438u;
    // 0x4f443c: 0x8fa60084  lw          $a2, 0x84($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631C50u, 0x4F4438u, 0x4F4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4440u;
label_4f4440:
    // 0x4f4440: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x4f4440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x4f4444: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4f4444u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4448: 0x247e6560  addiu       $fp, $v1, 0x6560
    ctx->pc = 0x4f4448u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 25952));
    // 0x4f444c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4f444cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4450: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x4f4450u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x4f4454: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x4f4454u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
label_4f4458:
    // 0x4f4458: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F4458u;
    SET_GPR_U32(ctx, 31, 0x4F4460u);
    ctx->pc = 0x4F445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4458u;
    // 0x4f445c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F4458u, 0x4F4460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4460u;
label_4f4460:
    // 0x4f4460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f4460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4464: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F4464u;
    SET_GPR_U32(ctx, 31, 0x4F446Cu);
    ctx->pc = 0x4F4468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4464u;
    // 0x4f4468: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F4464u, 0x4F446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F446Cu;
label_4f446c:
    // 0x4f446c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F446Cu;
    {
        const bool branch_taken_0x4f446c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F446Cu;
        // 0x4f4470: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f446c) {
            ctx->pc = 0x4F4498u;
            goto label_4f4498;
        }
    }
    ctx->pc = 0x4F4474u;
    // 0x4f4474: 0x90620085  lbu         $v0, 0x85($v1)
    ctx->pc = 0x4f4474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 133)));
    // 0x4f4478: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F4478u;
    {
        const bool branch_taken_0x4f4478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4478) {
            ctx->pc = 0x4F44A8u;
            goto label_4f44a8;
        }
    }
    ctx->pc = 0x4F4480u;
    // 0x4f4480: 0xa0600085  sb          $zero, 0x85($v1)
    ctx->pc = 0x4f4480u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f4484: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4f4484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4488: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4f4488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4f448c: 0x8c427574  lw          $v0, 0x7574($v0)
    ctx->pc = 0x4f448cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x907574u));
    // 0x4f4490: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4490u;
    {
        const bool branch_taken_0x4f4490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4490u;
        // 0x4f4494: 0xa0400089  sb          $zero, 0x89($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 137), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4490) {
            ctx->pc = 0x4F44A8u;
            goto label_4f44a8;
        }
    }
    ctx->pc = 0x4F4498u;
label_4f4498:
    // 0x4f4498: 0x93a20064  lbu         $v0, 0x64($sp)
    ctx->pc = 0x4f4498u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4f449c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4f449cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f44a0: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x4f44a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x4f44a4: 0x2e2880b  movn        $s1, $s7, $v0
    ctx->pc = 0x4f44a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 23));
label_4f44a8:
    // 0x4f44a8: 0x1220007a  beqz        $s1, . + 4 + (0x7A << 2)
    ctx->pc = 0x4F44A8u;
    {
        const bool branch_taken_0x4f44a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F44A8u;
        // 0x4f44ac: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f44a8) {
            ctx->pc = 0x4F4694u;
            goto label_4f4694;
        }
    }
    ctx->pc = 0x4F44B0u;
    // 0x4f44b0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4f44b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f44b4: 0x0  nop
    ctx->pc = 0x4f44b4u;
    // NOP
    // 0x4f44b8: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x4f44b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x4f44bc: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x4f44bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f44c0: 0xe7a10074  swc1        $f1, 0x74($sp)
    ctx->pc = 0x4f44c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x4f44c4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F44C4u;
    {
        const bool branch_taken_0x4f44c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F44C4u;
        // 0x4f44c8: 0xe7a10070  swc1        $f1, 0x70($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f44c4) {
            ctx->pc = 0x4F44E0u;
            goto label_4f44e0;
        }
    }
    ctx->pc = 0x4F44CCu;
    // 0x4f44cc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x4f44ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f44d0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4f44d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f44d4: 0x0  nop
    ctx->pc = 0x4f44d4u;
    // NOP
    // 0x4f44d8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F44D8u;
    {
        const bool branch_taken_0x4f44d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F44DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F44D8u;
        // 0x4f44dc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f44d8) {
            ctx->pc = 0x4F44F0u;
            goto label_4f44f0;
        }
    }
    ctx->pc = 0x4F44E0u;
label_4f44e0:
    // 0x4f44e0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x4f44e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f44e4: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x4f44e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4f44e8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4F44E8u;
    {
        const bool branch_taken_0x4f44e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F44E8u;
        // 0x4f44ec: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f44e8) {
            ctx->pc = 0x4F456Cu;
            goto label_4f456c;
        }
    }
    ctx->pc = 0x4F44F0u;
label_4f44f0:
    // 0x4f44f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4f44f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4f44f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F44F4u;
    {
        const bool branch_taken_0x4f44f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F44F4u;
        // 0x4f44f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f44f4) {
            ctx->pc = 0x4F4510u;
            goto label_4f4510;
        }
    }
    ctx->pc = 0x4F44FCu;
    // 0x4f44fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f44fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f4500: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f4500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f4504: 0x0  nop
    ctx->pc = 0x4f4504u;
    // NOP
    // 0x4f4508: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x4f4508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x4f450c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4f450cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4f4510:
    // 0x4f4510: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4f4510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4f4514: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F4514u;
    {
        const bool branch_taken_0x4f4514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4514u;
        // 0x4f4518: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4514) {
            ctx->pc = 0x4F4530u;
            goto label_4f4530;
        }
    }
    ctx->pc = 0x4F451Cu;
    // 0x4f451c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4f451cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4f4520: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f4520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f4524: 0x0  nop
    ctx->pc = 0x4f4524u;
    // NOP
    // 0x4f4528: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x4f4528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x4f452c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4f452cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4f4530:
    // 0x4f4530: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4f4530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4f4534: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F4534u;
    {
        const bool branch_taken_0x4f4534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4534u;
        // 0x4f4538: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4534) {
            ctx->pc = 0x4F4550u;
            goto label_4f4550;
        }
    }
    ctx->pc = 0x4F453Cu;
    // 0x4f453c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4f453cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4f4540: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f4540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f4544: 0x0  nop
    ctx->pc = 0x4f4544u;
    // NOP
    // 0x4f4548: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x4f4548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4f454c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4f454cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4f4550:
    // 0x4f4550: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x4f4550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x4f4554: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F4554u;
    {
        const bool branch_taken_0x4f4554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4554u;
        // 0x4f4558: 0xc7ac0074  lwc1        $f12, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4554) {
            ctx->pc = 0x4F4570u;
            goto label_4f4570;
        }
    }
    ctx->pc = 0x4F455Cu;
    // 0x4f455c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f455cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f4560: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f4560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f4564: 0x0  nop
    ctx->pc = 0x4f4564u;
    // NOP
    // 0x4f4568: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x4f4568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_4f456c:
    // 0x4f456c: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x4f456cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4f4570:
    // 0x4f4570: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F4570u;
    SET_GPR_U32(ctx, 31, 0x4F4578u);
    ctx->pc = 0x4F4574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4570u;
    // 0x4f4574: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F4570u, 0x4F4578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4578u;
label_4f4578:
    // 0x4f4578: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x4f4578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4f457c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4F457Cu;
    SET_GPR_U32(ctx, 31, 0x4F4584u);
    ctx->pc = 0x4F4580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F457Cu;
    // 0x4f4580: 0x438023  subu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4F457Cu, 0x4F4584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4584u;
label_4f4584:
    // 0x4f4584: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4584u;
    {
        const bool branch_taken_0x4f4584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4584u;
        // 0x4f4588: 0x3c03ff80  lui         $v1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4584) {
            ctx->pc = 0x4F459Cu;
            goto label_4f459c;
        }
    }
    ctx->pc = 0x4F458Cu;
    // 0x4f458c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4f458cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4f4590: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x4f4590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4f4594: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f4594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f4598: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x4f4598u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_4f459c:
    // 0x4f459c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f459cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f45a0: 0xc13c7ae  jal         func_4F1EB8
    ctx->pc = 0x4F45A0u;
    SET_GPR_U32(ctx, 31, 0x4F45A8u);
    ctx->pc = 0x4F45A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F45A0u;
    // 0x4f45a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1EB8u, 0x4F45A0u, 0x4F45A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F45A8u;
label_4f45a8:
    // 0x4f45a8: 0xc154890  jal         func_552240
    ctx->pc = 0x4F45A8u;
    SET_GPR_U32(ctx, 31, 0x4F45B0u);
    ctx->pc = 0x4F45ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F45A8u;
    // 0x4f45ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x4F45A8u, 0x4F45B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F45B0u;
label_4f45b0:
    // 0x4f45b0: 0xc154994  jal         func_552650
    ctx->pc = 0x4F45B0u;
    SET_GPR_U32(ctx, 31, 0x4F45B8u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x4F45B0u, 0x4F45B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F45B8u;
label_4f45b8:
    // 0x4f45b8: 0xc13fd82  jal         func_4FF608
    ctx->pc = 0x4F45B8u;
    SET_GPR_U32(ctx, 31, 0x4F45C0u);
    ctx->pc = 0x4F45BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F45B8u;
    // 0x4f45bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF608u, 0x4F45B8u, 0x4F45C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F45C0u;
label_4f45c0:
    // 0x4f45c0: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4F45C0u;
    {
        const bool branch_taken_0x4f45c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F45C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F45C0u;
        // 0x4f45c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f45c0) {
            ctx->pc = 0x4F4638u;
            goto label_4f4638;
        }
    }
    ctx->pc = 0x4F45C8u;
    // 0x4f45c8: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4f45c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4f45cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F45CCu;
    SET_GPR_U32(ctx, 31, 0x4F45D4u);
    ctx->pc = 0x4F45D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F45CCu;
    // 0x4f45d0: 0x3c10003f  lui         $s0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F45CCu, 0x4F45D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F45D4u;
label_4f45d4:
    // 0x4f45d4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4f45d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4f45d8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4f45d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f45dc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F45DCu;
    {
        const bool branch_taken_0x4f45dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f45dc) {
            ctx->pc = 0x4F45E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F45DCu;
            // 0x4f45e0: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F45F4u;
            goto label_4f45f4;
        }
    }
    ctx->pc = 0x4F45E4u;
    // 0x4f45e4: 0x92420b2f  lbu         $v0, 0xB2F($s2)
    ctx->pc = 0x4f45e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x4f45e8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4F45E8u;
    {
        const bool branch_taken_0x4f45e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f45e8) {
            ctx->pc = 0x4F45ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F45E8u;
            // 0x4f45ec: 0x92260002  lbu         $a2, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4618u;
            goto label_4f4618;
        }
    }
    ctx->pc = 0x4F45F0u;
    // 0x4f45f0: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4f45f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
label_4f45f4:
    // 0x4f45f4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F45F4u;
    SET_GPR_U32(ctx, 31, 0x4F45FCu);
    ctx->pc = 0x4F45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F45F4u;
    // 0x4f45f8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F45F4u, 0x4F45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F45FCu;
label_4f45fc:
    // 0x4f45fc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4f45fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f4600: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F4600u;
    {
        const bool branch_taken_0x4f4600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f4600) {
            ctx->pc = 0x4F4630u;
            goto label_4f4630;
        }
    }
    ctx->pc = 0x4F4608u;
    // 0x4f4608: 0x92420b2f  lbu         $v0, 0xB2F($s2)
    ctx->pc = 0x4f4608u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x4f460c: 0x14570008  bne         $v0, $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F460Cu;
    {
        const bool branch_taken_0x4f460c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x4f460c) {
            ctx->pc = 0x4F4630u;
            goto label_4f4630;
        }
    }
    ctx->pc = 0x4F4614u;
    // 0x4f4614: 0x92260002  lbu         $a2, 0x2($s1)
    ctx->pc = 0x4f4614u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4f4618:
    // 0x4f4618: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f461c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4f461cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f4620: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4F4620u;
    SET_GPR_U32(ctx, 31, 0x4F4628u);
    ctx->pc = 0x4F4624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4620u;
    // 0x4f4624: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4F4620u, 0x4F4628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4628u;
label_4f4628:
    // 0x4f4628: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4628u;
    {
        const bool branch_taken_0x4f4628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4628u;
        // 0x4f462c: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4628) {
            ctx->pc = 0x4F463Cu;
            goto label_4f463c;
        }
    }
    ctx->pc = 0x4F4630u;
label_4f4630:
    // 0x4f4630: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4F4630u;
    SET_GPR_U32(ctx, 31, 0x4F4638u);
    ctx->pc = 0x4F4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4630u;
    // 0x4f4634: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4F4630u, 0x4F4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4638u;
label_4f4638:
    // 0x4f4638: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x4f4638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_4f463c:
    // 0x4f463c: 0x146000fd  bnez        $v1, . + 4 + (0xFD << 2)
    ctx->pc = 0x4F463Cu;
    {
        const bool branch_taken_0x4f463c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F463Cu;
        // 0x4f4640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f463c) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F4644u;
    // 0x4f4644: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4F4644u;
    SET_GPR_U32(ctx, 31, 0x4F464Cu);
    ctx->pc = 0x4F4648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4644u;
    // 0x4f4648: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4F4644u, 0x4F464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F464Cu;
label_4f464c:
    // 0x4f464c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4f464cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f4650: 0x104300f8  beq         $v0, $v1, . + 4 + (0xF8 << 2)
    ctx->pc = 0x4F4650u;
    {
        const bool branch_taken_0x4f4650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4650u;
        // 0x4f4654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4650) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F4658u;
    // 0x4f4658: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4f4658u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f465c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F465Cu;
    SET_GPR_U32(ctx, 31, 0x4F4664u);
    ctx->pc = 0x4F4660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F465Cu;
    // 0x4f4660: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F465Cu, 0x4F4664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4664u;
label_4f4664:
    // 0x4f4664: 0x144000f3  bnez        $v0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x4F4664u;
    {
        const bool branch_taken_0x4f4664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F4668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4664u;
        // 0x4f4668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4664) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F466Cu;
    // 0x4f466c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4f466cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f4670: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x4f4670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x4f4674: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4f4674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f4678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f4678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f467c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f467cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f4680: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x4f4680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f4684: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4F4684u;
    SET_GPR_U32(ctx, 31, 0x4F468Cu);
    ctx->pc = 0x4F4688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4684u;
    // 0x4f4688: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4F4684u, 0x4F468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F468Cu;
label_4f468c:
    // 0x4f468c: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x4F468Cu;
    {
        const bool branch_taken_0x4f468c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F468Cu;
        // 0x4f4690: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f468c) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F4694u;
label_4f4694:
    // 0x4f4694: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4f4694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4f4698: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x4f4698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x4f469c: 0x246317b0  addiu       $v1, $v1, 0x17B0
    ctx->pc = 0x4f469cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6064));
    // 0x4f46a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f46a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f46a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4f46a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f46a8: 0x320c2  srl         $a0, $v1, 3
    ctx->pc = 0x4f46a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x4f46ac: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x4f46acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x4f46b0: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x4f46b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x4f46b4: 0x90820058  lbu         $v0, 0x58($a0)
    ctx->pc = 0x4f46b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x4f46b8: 0x771804  sllv        $v1, $s7, $v1
    ctx->pc = 0x4f46b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 3) & 0x1F));
    // 0x4f46bc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f46bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f46c0: 0x14430066  bne         $v0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x4F46C0u;
    {
        const bool branch_taken_0x4f46c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F46C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F46C0u;
        // 0x4f46c4: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f46c0) {
            ctx->pc = 0x4F485Cu;
            goto label_4f485c;
        }
    }
    ctx->pc = 0x4F46C8u;
    // 0x4f46c8: 0xc15499e  jal         func_552678
    ctx->pc = 0x4F46C8u;
    SET_GPR_U32(ctx, 31, 0x4F46D0u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4F46C8u, 0x4F46D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F46D0u;
label_4f46d0:
    // 0x4f46d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F46D0u;
    {
        const bool branch_taken_0x4f46d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f46d0) {
            ctx->pc = 0x4F46E8u;
            goto label_4f46e8;
        }
    }
    ctx->pc = 0x4F46D8u;
    // 0x4f46d8: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4F46D8u;
    SET_GPR_U32(ctx, 31, 0x4F46E0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4F46D8u, 0x4F46E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F46E0u;
label_4f46e0:
    // 0x4f46e0: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x4F46E0u;
    {
        const bool branch_taken_0x4f46e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F46E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F46E0u;
        // 0x4f46e4: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f46e0) {
            ctx->pc = 0x4F485Cu;
            goto label_4f485c;
        }
    }
    ctx->pc = 0x4F46E8u;
label_4f46e8:
    // 0x4f46e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F46E8u;
    SET_GPR_U32(ctx, 31, 0x4F46F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F46E8u, 0x4F46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F46F0u;
label_4f46f0:
    // 0x4f46f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f46f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f46f4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F46F4u;
    SET_GPR_U32(ctx, 31, 0x4F46FCu);
    ctx->pc = 0x4F46F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F46F4u;
    // 0x4f46f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F46F4u, 0x4F46FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F46FCu;
label_4f46fc:
    // 0x4f46fc: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x4f46fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f4700: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4f4700u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f4704: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x4f4704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x4f4708: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x4f4708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4f470c: 0x5ea021  addu        $s4, $v0, $fp
    ctx->pc = 0x4f470cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4f4710: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4f4710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4714: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x4f4714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f4718: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x4f4718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x4f471c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4F471Cu;
    SET_GPR_U32(ctx, 31, 0x4F4724u);
    ctx->pc = 0x4F4720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F471Cu;
    // 0x4f4720: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4F471Cu, 0x4F4724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4724u;
label_4f4724:
    // 0x4f4724: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4f4724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4728: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x4f4728u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f472c: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4F472Cu;
    {
        const bool branch_taken_0x4f472c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F472Cu;
        // 0x4f4730: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f472c) {
            ctx->pc = 0x4F4858u;
            goto label_4f4858;
        }
    }
    ctx->pc = 0x4F4734u;
    // 0x4f4734: 0x12620049  beq         $s3, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x4F4734u;
    {
        const bool branch_taken_0x4f4734 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4734u;
        // 0x4f4738: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4734) {
            ctx->pc = 0x4F485Cu;
            goto label_4f485c;
        }
    }
    ctx->pc = 0x4F473Cu;
    // 0x4f473c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F473Cu;
    SET_GPR_U32(ctx, 31, 0x4F4744u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F473Cu, 0x4F4744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4744u;
label_4f4744:
    // 0x4f4744: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f4744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4748: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F4748u;
    SET_GPR_U32(ctx, 31, 0x4F4750u);
    ctx->pc = 0x4F474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4748u;
    // 0x4f474c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F4748u, 0x4F4750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4750u;
label_4f4750:
    // 0x4f4750: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f4750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4754: 0xc13db82  jal         func_4F6E08
    ctx->pc = 0x4F4754u;
    SET_GPR_U32(ctx, 31, 0x4F475Cu);
    ctx->pc = 0x4F4758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4754u;
    // 0x4f4758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E08u, 0x4F4754u, 0x4F475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F475Cu;
label_4f475c:
    // 0x4f475c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4F475Cu;
    {
        const bool branch_taken_0x4f475c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F475Cu;
        // 0x4f4760: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f475c) {
            ctx->pc = 0x4F485Cu;
            goto label_4f485c;
        }
    }
    ctx->pc = 0x4F4764u;
    // 0x4f4764: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F4764u;
    SET_GPR_U32(ctx, 31, 0x4F476Cu);
    ctx->pc = 0x4F4768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4764u;
    // 0x4f4768: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F4764u, 0x4F476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F476Cu;
label_4f476c:
    // 0x4f476c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f476cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4770: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F4770u;
    SET_GPR_U32(ctx, 31, 0x4F4778u);
    ctx->pc = 0x4F4774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4770u;
    // 0x4f4774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F4770u, 0x4F4778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4778u;
label_4f4778:
    // 0x4f4778: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F4778u;
    {
        const bool branch_taken_0x4f4778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4778u;
        // 0x4f477c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4778) {
            ctx->pc = 0x4F4798u;
            goto label_4f4798;
        }
    }
    ctx->pc = 0x4F4780u;
    // 0x4f4780: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x4f4780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f4784: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x4f4784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x4f4788: 0xc18c460  jal         func_631180
    ctx->pc = 0x4F4788u;
    SET_GPR_U32(ctx, 31, 0x4F4790u);
    ctx->pc = 0x4F478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4788u;
    // 0x4f478c: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631180u, 0x4F4788u, 0x4F4790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4790u;
label_4f4790:
    // 0x4f4790: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4790u;
    {
        const bool branch_taken_0x4f4790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f4790) {
            ctx->pc = 0x4F4794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4790u;
            // 0x4f4794: 0x9202008a  lbu         $v0, 0x8A($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 138)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F47A8u;
            goto label_4f47a8;
        }
    }
    ctx->pc = 0x4F4798u;
label_4f4798:
    // 0x4f4798: 0x9202008a  lbu         $v0, 0x8A($s0)
    ctx->pc = 0x4f4798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 138)));
    // 0x4f479c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4F479Cu;
    {
        const bool branch_taken_0x4f479c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F479Cu;
        // 0x4f47a0: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f479c) {
            ctx->pc = 0x4F485Cu;
            goto label_4f485c;
        }
    }
    ctx->pc = 0x4F47A4u;
    // 0x4f47a4: 0x9202008a  lbu         $v0, 0x8A($s0)
    ctx->pc = 0x4f47a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 138)));
label_4f47a8:
    // 0x4f47a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4F47A8u;
    {
        const bool branch_taken_0x4f47a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F47A8u;
        // 0x4f47ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f47a8) {
            ctx->pc = 0x4F47E4u;
            goto label_4f47e4;
        }
    }
    ctx->pc = 0x4F47B0u;
    // 0x4f47b0: 0xc18c8de  jal         func_632378
    ctx->pc = 0x4F47B0u;
    SET_GPR_U32(ctx, 31, 0x4F47B8u);
    ctx->pc = 0x4F47B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F47B0u;
    // 0x4f47b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632378u, 0x4F47B0u, 0x4F47B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F47B8u;
label_4f47b8:
    // 0x4f47b8: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F47B8u;
    {
        const bool branch_taken_0x4f47b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4F47BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F47B8u;
        // 0x4f47bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f47b8) {
            ctx->pc = 0x4F47D0u;
            goto label_4f47d0;
        }
    }
    ctx->pc = 0x4F47C0u;
    // 0x4f47c0: 0x9202006c  lbu         $v0, 0x6C($s0)
    ctx->pc = 0x4f47c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x4f47c4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F47C4u;
    {
        const bool branch_taken_0x4f47c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f47c4) {
            ctx->pc = 0x4F47C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F47C4u;
            // 0x4f47c8: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F47E8u;
            goto label_4f47e8;
        }
    }
    ctx->pc = 0x4F47CCu;
    // 0x4f47cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f47ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4f47d0:
    // 0x4f47d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f47d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f47d4: 0xc18c5c2  jal         func_631708
    ctx->pc = 0x4F47D4u;
    SET_GPR_U32(ctx, 31, 0x4F47DCu);
    ctx->pc = 0x4F47D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F47D4u;
    // 0x4f47d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631708u, 0x4F47D4u, 0x4F47DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F47DCu;
label_4f47dc:
    // 0x4f47dc: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x4F47DCu;
    {
        const bool branch_taken_0x4f47dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F47DCu;
        // 0x4f47e0: 0xa200006d  sb          $zero, 0x6D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f47dc) {
            ctx->pc = 0x4F4A30u;
            goto label_4f4a30;
        }
    }
    ctx->pc = 0x4F47E4u;
label_4f47e4:
    // 0x4f47e4: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x4f47e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_4f47e8:
    // 0x4f47e8: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F47E8u;
    SET_GPR_U32(ctx, 31, 0x4F47F0u);
    ctx->pc = 0x4F47ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F47E8u;
    // 0x4f47ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F47E8u, 0x4F47F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F47F0u;
label_4f47f0:
    // 0x4f47f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F47F0u;
    {
        const bool branch_taken_0x4f47f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F47F0u;
        // 0x4f47f4: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f47f0) {
            ctx->pc = 0x4F4818u;
            goto label_4f4818;
        }
    }
    ctx->pc = 0x4F47F8u;
    // 0x4f47f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f47f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f47fc: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x4f47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x4f4800: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4f4800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f4804: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x4f4804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x4f4808: 0xc18c460  jal         func_631180
    ctx->pc = 0x4F4808u;
    SET_GPR_U32(ctx, 31, 0x4F4810u);
    ctx->pc = 0x4F480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4808u;
    // 0x4f480c: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631180u, 0x4F4808u, 0x4F4810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4810u;
label_4f4810:
    // 0x4f4810: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x4F4810u;
    {
        const bool branch_taken_0x4f4810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4810u;
        // 0x4f4814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4810) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F4818u;
label_4f4818:
    // 0x4f4818: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f481c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4f481cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4820: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4f4820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4824: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4F4824u;
    SET_GPR_U32(ctx, 31, 0x4F482Cu);
    ctx->pc = 0x4F4828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4824u;
    // 0x4f4828: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4F4824u, 0x4F482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F482Cu;
label_4f482c:
    // 0x4f482c: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x4f482cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f4830: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F4830u;
    SET_GPR_U32(ctx, 31, 0x4F4838u);
    ctx->pc = 0x4F4834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4830u;
    // 0x4f4834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F4830u, 0x4F4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4838u;
label_4f4838:
    // 0x4f4838: 0x1457007e  bne         $v0, $s7, . + 4 + (0x7E << 2)
    ctx->pc = 0x4F4838u;
    {
        const bool branch_taken_0x4f4838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x4F483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4838u;
        // 0x4f483c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4838) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F4840u;
    // 0x4f4840: 0x1220007c  beqz        $s1, . + 4 + (0x7C << 2)
    ctx->pc = 0x4F4840u;
    {
        const bool branch_taken_0x4f4840 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4840u;
        // 0x4f4844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4840) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F4848u;
    // 0x4f4848: 0xc18c4c4  jal         func_631310
    ctx->pc = 0x4F4848u;
    SET_GPR_U32(ctx, 31, 0x4F4850u);
    ctx->pc = 0x4F484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4848u;
    // 0x4f484c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631310u, 0x4F4848u, 0x4F4850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4850u;
label_4f4850:
    // 0x4f4850: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x4F4850u;
    {
        const bool branch_taken_0x4f4850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4850u;
        // 0x4f4854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4850) {
            ctx->pc = 0x4F4A34u;
            goto label_4f4a34;
        }
    }
    ctx->pc = 0x4F4858u;
label_4f4858:
    // 0x4f4858: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x4f4858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_4f485c:
    // 0x4f485c: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x4f485cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f4860: 0x2ec30005  sltiu       $v1, $s6, 0x5
    ctx->pc = 0x4f4860u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f4864: 0x1460fefc  bnez        $v1, . + 4 + (-0x104 << 2)
    ctx->pc = 0x4F4864u;
    {
        const bool branch_taken_0x4f4864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F4868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4864u;
        // 0x4f4868: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4864) {
            ctx->pc = 0x4F4458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f4458;
        }
    }
    ctx->pc = 0x4F486Cu;
    // 0x4f486c: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x4f486cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x4f4870: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4f4870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4f4874: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4874u;
    {
        const bool branch_taken_0x4f4874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4874u;
        // 0x4f4878: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4874) {
            ctx->pc = 0x4F488Cu;
            goto label_4f488c;
        }
    }
    ctx->pc = 0x4F487Cu;
    // 0x4f487c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4f487cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f4880: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x4f4880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x4f4884: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4f4884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4f4888: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x4f4888u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
label_4f488c:
    // 0x4f488c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4f488cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4f4890: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4F4890u;
    {
        const bool branch_taken_0x4f4890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4890) {
            ctx->pc = 0x4F495Cu;
            goto label_4f495c;
        }
    }
    ctx->pc = 0x4F4898u;
    // 0x4f4898: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4f4898u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4f489c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F489Cu;
    SET_GPR_U32(ctx, 31, 0x4F48A4u);
    ctx->pc = 0x4F48A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F489Cu;
    // 0x4f48a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F489Cu, 0x4F48A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F48A4u;
label_4f48a4:
    // 0x4f48a4: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4F48A4u;
    {
        const bool branch_taken_0x4f48a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f48a4) {
            ctx->pc = 0x4F495Cu;
            goto label_4f495c;
        }
    }
    ctx->pc = 0x4F48ACu;
    // 0x4f48ac: 0xc181624  jal         func_605890
    ctx->pc = 0x4F48ACu;
    SET_GPR_U32(ctx, 31, 0x4F48B4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4F48ACu, 0x4F48B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F48B4u;
label_4f48b4:
    // 0x4f48b4: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x4f48b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x4f48b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F48B8u;
    {
        const bool branch_taken_0x4f48b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f48b8) {
            ctx->pc = 0x4F48D0u;
            goto label_4f48d0;
        }
    }
    ctx->pc = 0x4F48C0u;
    // 0x4f48c0: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4F48C0u;
    SET_GPR_U32(ctx, 31, 0x4F48C8u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4F48C0u, 0x4F48C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F48C8u;
label_4f48c8:
    // 0x4f48c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F48C8u;
    {
        const bool branch_taken_0x4f48c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f48c8) {
            ctx->pc = 0x4F48E0u;
            goto label_4f48e0;
        }
    }
    ctx->pc = 0x4F48D0u;
label_4f48d0:
    // 0x4f48d0: 0xc15499e  jal         func_552678
    ctx->pc = 0x4F48D0u;
    SET_GPR_U32(ctx, 31, 0x4F48D8u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4F48D0u, 0x4F48D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F48D8u;
label_4f48d8:
    // 0x4f48d8: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4F48D8u;
    {
        const bool branch_taken_0x4f48d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F48DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F48D8u;
        // 0x4f48dc: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f48d8) {
            ctx->pc = 0x4F49B8u;
            goto label_4f49b8;
        }
    }
    ctx->pc = 0x4F48E0u;
label_4f48e0:
    // 0x4f48e0: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4F48E0u;
    SET_GPR_U32(ctx, 31, 0x4F48E8u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4F48E0u, 0x4F48E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F48E8u;
label_4f48e8:
    // 0x4f48e8: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4F48E8u;
    {
        const bool branch_taken_0x4f48e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F48ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F48E8u;
        // 0x4f48ec: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f48e8) {
            ctx->pc = 0x4F49B8u;
            goto label_4f49b8;
        }
    }
    ctx->pc = 0x4F48F0u;
    // 0x4f48f0: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4F48F0u;
    SET_GPR_U32(ctx, 31, 0x4F48F8u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4F48F0u, 0x4F48F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F48F8u;
label_4f48f8:
    // 0x4f48f8: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4F48F8u;
    {
        const bool branch_taken_0x4f48f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F48F8u;
        // 0x4f48fc: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f48f8) {
            ctx->pc = 0x4F49B8u;
            goto label_4f49b8;
        }
    }
    ctx->pc = 0x4F4900u;
    // 0x4f4900: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4f4900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4f4904: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f4904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f4908: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4F4908u;
    {
        const bool branch_taken_0x4f4908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4908u;
        // 0x4f490c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4908) {
            ctx->pc = 0x4F49B4u;
            goto label_4f49b4;
        }
    }
    ctx->pc = 0x4F4910u;
    // 0x4f4910: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4914: 0xc16e3f8  jal         func_5B8FE0
    ctx->pc = 0x4F4914u;
    SET_GPR_U32(ctx, 31, 0x4F491Cu);
    ctx->pc = 0x4F4918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4914u;
    // 0x4f4918: 0xa2420215  sb          $v0, 0x215($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8FE0u, 0x4F4914u, 0x4F491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F491Cu;
label_4f491c:
    // 0x4f491c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4F491Cu;
    SET_GPR_U32(ctx, 31, 0x4F4924u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4F491Cu, 0x4F4924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4924u;
label_4f4924:
    // 0x4f4924: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4924u;
    {
        const bool branch_taken_0x4f4924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4924u;
        // 0x4f4928: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4924) {
            ctx->pc = 0x4F493Cu;
            goto label_4f493c;
        }
    }
    ctx->pc = 0x4F492Cu;
    // 0x4f492c: 0xc154890  jal         func_552240
    ctx->pc = 0x4F492Cu;
    SET_GPR_U32(ctx, 31, 0x4F4934u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x4F492Cu, 0x4F4934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4934u;
label_4f4934:
    // 0x4f4934: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f4934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f4938: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x4f4938u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
label_4f493c:
    // 0x4f493c: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F493Cu;
    SET_GPR_U32(ctx, 31, 0x4F4944u);
    ctx->pc = 0x4F4940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F493Cu;
    // 0x4f4940: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F493Cu, 0x4F4944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4944u;
label_4f4944:
    // 0x4f4944: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4F4944u;
    {
        const bool branch_taken_0x4f4944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4944u;
        // 0x4f4948: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4944) {
            ctx->pc = 0x4F49B8u;
            goto label_4f49b8;
        }
    }
    ctx->pc = 0x4F494Cu;
    // 0x4f494c: 0xc18c85e  jal         func_632178
    ctx->pc = 0x4F494Cu;
    SET_GPR_U32(ctx, 31, 0x4F4954u);
    ctx->pc = 0x4F4950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F494Cu;
    // 0x4f4950: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632178u, 0x4F494Cu, 0x4F4954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4954u;
label_4f4954:
    // 0x4f4954: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4F4954u;
    {
        const bool branch_taken_0x4f4954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4954u;
        // 0x4f4958: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4954) {
            ctx->pc = 0x4F49B8u;
            goto label_4f49b8;
        }
    }
    ctx->pc = 0x4F495Cu;
label_4f495c:
    // 0x4f495c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4F495Cu;
    SET_GPR_U32(ctx, 31, 0x4F4964u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4F495Cu, 0x4F4964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4964u;
label_4f4964:
    // 0x4f4964: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F4964u;
    {
        const bool branch_taken_0x4f4964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4964u;
        // 0x4f4968: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4964) {
            ctx->pc = 0x4F49B8u;
            goto label_4f49b8;
        }
    }
    ctx->pc = 0x4F496Cu;
    // 0x4f496c: 0xc15499e  jal         func_552678
    ctx->pc = 0x4F496Cu;
    SET_GPR_U32(ctx, 31, 0x4F4974u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4F496Cu, 0x4F4974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4974u;
label_4f4974:
    // 0x4f4974: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4974u;
    {
        const bool branch_taken_0x4f4974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4974u;
        // 0x4f4978: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4974) {
            ctx->pc = 0x4F498Cu;
            goto label_4f498c;
        }
    }
    ctx->pc = 0x4F497Cu;
    // 0x4f497c: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4F497Cu;
    SET_GPR_U32(ctx, 31, 0x4F4984u);
    ctx->pc = 0x4F4980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F497Cu;
    // 0x4f4980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4F497Cu, 0x4F4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4984u;
label_4f4984:
    // 0x4f4984: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f4984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f4988: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x4f4988u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
label_4f498c:
    // 0x4f498c: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4F498Cu;
    SET_GPR_U32(ctx, 31, 0x4F4994u);
    ctx->pc = 0x4F4990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F498Cu;
    // 0x4f4990: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4F498Cu, 0x4F4994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4994u;
label_4f4994:
    // 0x4f4994: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F4994u;
    {
        const bool branch_taken_0x4f4994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4994u;
        // 0x4f4998: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4994) {
            ctx->pc = 0x4F49B8u;
            goto label_4f49b8;
        }
    }
    ctx->pc = 0x4F499Cu;
    // 0x4f499c: 0xc18c856  jal         func_632158
    ctx->pc = 0x4F499Cu;
    SET_GPR_U32(ctx, 31, 0x4F49A4u);
    ctx->pc = 0x4F49A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F499Cu;
    // 0x4f49a0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632158u, 0x4F499Cu, 0x4F49A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F49A4u;
label_4f49a4:
    // 0x4f49a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f49a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f49a8: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x4f49a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x4f49ac: 0xc18c7f4  jal         func_631FD0
    ctx->pc = 0x4F49ACu;
    SET_GPR_U32(ctx, 31, 0x4F49B4u);
    ctx->pc = 0x4F49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F49ACu;
    // 0x4f49b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631FD0u, 0x4F49ACu, 0x4F49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F49B4u;
label_4f49b4:
    // 0x4f49b4: 0x93a20064  lbu         $v0, 0x64($sp)
    ctx->pc = 0x4f49b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
label_4f49b8:
    // 0x4f49b8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4f49b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4f49bc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F49BCu;
    {
        const bool branch_taken_0x4f49bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F49BCu;
        // 0x4f49c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f49bc) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F49C4u;
    // 0x4f49c4: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4F49C4u;
    SET_GPR_U32(ctx, 31, 0x4F49CCu);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4F49C4u, 0x4F49CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F49CCu;
label_4f49cc:
    // 0x4f49cc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F49CCu;
    {
        const bool branch_taken_0x4f49cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F49D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F49CCu;
        // 0x4f49d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f49cc) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F49D4u;
    // 0x4f49d4: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4F49D4u;
    SET_GPR_U32(ctx, 31, 0x4F49DCu);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4F49D4u, 0x4F49DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F49DCu;
label_4f49dc:
    // 0x4f49dc: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F49DCu;
    {
        const bool branch_taken_0x4f49dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f49dc) {
            ctx->pc = 0x4F49E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F49DCu;
            // 0x4f49e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F49E4u;
    // 0x4f49e4: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x4f49e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x4f49e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f49e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f49ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f49ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f49f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4f49f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f49f4: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4F49F4u;
    SET_GPR_U32(ctx, 31, 0x4F49FCu);
    ctx->pc = 0x4F49F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F49F4u;
    // 0x4f49f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4F49F4u, 0x4F49FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F49FCu;
label_4f49fc:
    // 0x4f49fc: 0xc154890  jal         func_552240
    ctx->pc = 0x4F49FCu;
    SET_GPR_U32(ctx, 31, 0x4F4A04u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x4F49FCu, 0x4F4A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4A04u;
label_4f4a04:
    // 0x4f4a04: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x4F4A04u;
    SET_GPR_U32(ctx, 31, 0x4F4A0Cu);
    ctx->pc = 0x4F4A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4A04u;
    // 0x4f4a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x4F4A04u, 0x4F4A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4A0Cu;
label_4f4a0c:
    // 0x4f4a0c: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x4f4a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x4f4a10: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4A10u;
    {
        const bool branch_taken_0x4f4a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4A10u;
        // 0x4f4a14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4a10) {
            ctx->pc = 0x4F4A24u;
            goto label_4f4a24;
        }
    }
    ctx->pc = 0x4F4A18u;
    // 0x4f4a18: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4F4A18u;
    SET_GPR_U32(ctx, 31, 0x4F4A20u);
    ctx->pc = 0x4F4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4A18u;
    // 0x4f4a1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4F4A18u, 0x4F4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4A20u;
label_4f4a20:
    // 0x4f4a20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4f4a24:
    // 0x4f4a24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f4a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a28: 0xc151888  jal         func_546220
    ctx->pc = 0x4F4A28u;
    SET_GPR_U32(ctx, 31, 0x4F4A30u);
    ctx->pc = 0x4F4A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4A28u;
    // 0x4f4a2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x4F4A28u, 0x4F4A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4A30u;
label_4f4a30:
    // 0x4f4a30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f4a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f4a34:
    // 0x4f4a34: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x4f4a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_4f4a38:
    // 0x4f4a38: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x4f4a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4f4a3c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x4f4a3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4f4a40: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x4f4a40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4f4a44: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x4f4a44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4f4a48: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x4f4a48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f4a4c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x4f4a4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f4a50: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x4f4a50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f4a54: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x4f4a54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f4a58: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x4f4a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f4a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F4A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4A5Cu;
        // 0x4f4a60: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F4A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F4A64u;
    // 0x4f4a64: 0x0  nop
    ctx->pc = 0x4f4a64u;
    // NOP
    // 0x4f4a68: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4f4a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4f4a6c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4f4a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4f4a70: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4f4a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4f4a74: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4f4a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a78: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4f4a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4f4a7c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4f4a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4f4a80: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4f4a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a84: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4f4a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4f4a88: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4f4a88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a8c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4f4a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4f4a90: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x4f4a90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4f4a94: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4f4a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4f4a98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4f4a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a9c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4f4a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4f4aa0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4f4aa0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4aa4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4f4aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4f4aa8: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x4f4aa8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4aac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4f4aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4f4ab0: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x4f4ab0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x4f4ab4: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f4ab4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4f4ab8: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4f4ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4f4abc: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x4f4abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x4f4ac0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x4f4ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x4f4ac4: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4F4AC4u;
    SET_GPR_U32(ctx, 31, 0x4F4ACCu);
    ctx->pc = 0x4F4AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4AC4u;
    // 0x4f4ac8: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4F4AC4u, 0x4F4ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4ACCu;
label_4f4acc:
    // 0x4f4acc: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F4ACCu;
    SET_GPR_U32(ctx, 31, 0x4F4AD4u);
    ctx->pc = 0x4F4AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4ACCu;
    // 0x4f4ad0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F4ACCu, 0x4F4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4AD4u;
label_4f4ad4:
    // 0x4f4ad4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4f4ad4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4ad8: 0x26440150  addiu       $a0, $s2, 0x150
    ctx->pc = 0x4f4ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4f4adc: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4f4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f4ae0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f4ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f4ae4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f4ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4ae8: 0x3863000f  xori        $v1, $v1, 0xF
    ctx->pc = 0x4f4ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)15);
    // 0x4f4aec: 0x12020115  beq         $s0, $v0, . + 4 + (0x115 << 2)
    ctx->pc = 0x4F4AECu;
    {
        const bool branch_taken_0x4f4aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4AECu;
        // 0x4f4af0: 0x83980a  movz        $s3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4aec) {
            ctx->pc = 0x4F4F44u;
            goto label_4f4f44;
        }
    }
    ctx->pc = 0x4F4AF4u;
    // 0x4f4af4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4AF4u;
    {
        const bool branch_taken_0x4f4af4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4AF4u;
        // 0x4f4af8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4af4) {
            ctx->pc = 0x4F4B0Cu;
            goto label_4f4b0c;
        }
    }
    ctx->pc = 0x4F4AFCu;
    // 0x4f4afc: 0x120200a4  beq         $s0, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x4F4AFCu;
    {
        const bool branch_taken_0x4f4afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4AFCu;
        // 0x4f4b00: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4afc) {
            ctx->pc = 0x4F4D90u;
            goto label_4f4d90;
        }
    }
    ctx->pc = 0x4F4B04u;
    // 0x4f4b04: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x4F4B04u;
    {
        const bool branch_taken_0x4f4b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4B04u;
        // 0x4f4b08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4b04) {
            ctx->pc = 0x4F4F4Cu;
            goto label_4f4f4c;
        }
    }
    ctx->pc = 0x4F4B0Cu;
label_4f4b0c:
    // 0x4f4b0c: 0x92a20015  lbu         $v0, 0x15($s5)
    ctx->pc = 0x4f4b0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 21)));
    // 0x4f4b10: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4f4b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f4b14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f4b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b18: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x4f4b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4f4b1c: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x4f4b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f4b20: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4f4b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b24: 0xa2600010  sb          $zero, 0x10($s3)
    ctx->pc = 0x4f4b24u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f4b28: 0xc13c9f0  jal         func_4F27C0
    ctx->pc = 0x4F4B28u;
    SET_GPR_U32(ctx, 31, 0x4F4B30u);
    ctx->pc = 0x4F4B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4B28u;
    // 0x4f4b2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F27C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F27C0u, 0x4F4B28u, 0x4F4B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4B30u;
label_4f4b30:
    // 0x4f4b30: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x4f4b30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f4b34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f4b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b38: 0xc13caac  jal         func_4F2AB0
    ctx->pc = 0x4F4B38u;
    SET_GPR_U32(ctx, 31, 0x4F4B40u);
    ctx->pc = 0x4F4B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4B38u;
    // 0x4f4b3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2AB0u, 0x4F4B38u, 0x4F4B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4B40u;
label_4f4b40:
    // 0x4f4b40: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x4f4b40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f4b44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b48: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4f4b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f4b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b50: 0xc13cb9e  jal         func_4F2E78
    ctx->pc = 0x4F4B50u;
    SET_GPR_U32(ctx, 31, 0x4F4B58u);
    ctx->pc = 0x4F4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4B50u;
    // 0x4f4b54: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2E78u, 0x4F4B50u, 0x4F4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4B58u;
label_4f4b58:
    // 0x4f4b58: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4f4b58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4f4b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f4b60: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x4f4b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x4f4b64: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4f4b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4f4b68: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x4f4b68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4f4b6c: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x4f4b6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x4f4b70: 0x54640026  bnel        $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4F4B70u;
    {
        const bool branch_taken_0x4f4b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f4b70) {
            ctx->pc = 0x4F4B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4B70u;
            // 0x4f4b74: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4C0Cu;
            goto label_4f4c0c;
        }
    }
    ctx->pc = 0x4F4B78u;
    // 0x4f4b78: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4f4b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4b7c: 0xc7b40004  lwc1        $f20, 0x4($sp)
    ctx->pc = 0x4f4b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f4b80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F4B80u;
    SET_GPR_U32(ctx, 31, 0x4F4B88u);
    ctx->pc = 0x4F4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4B80u;
    // 0x4f4b84: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F4B80u, 0x4F4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4B88u;
label_4f4b88:
    // 0x4f4b88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f4b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f4b8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f4b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f4b90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f4b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f4b94: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4f4b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4f4b98: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4f4b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4f4b9c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4f4b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4ba0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f4ba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4ba4: 0x0  nop
    ctx->pc = 0x4f4ba4u;
    // NOP
    // 0x4f4ba8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4F4BA8u;
    {
        const bool branch_taken_0x4f4ba8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BA8u;
        // 0x4f4bac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4ba8) {
            ctx->pc = 0x4F4BB4u;
            goto label_4f4bb4;
        }
    }
    ctx->pc = 0x4F4BB0u;
    // 0x4f4bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f4bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f4bb4:
    // 0x4f4bb4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F4BB4u;
    {
        const bool branch_taken_0x4f4bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4bb4) {
            ctx->pc = 0x4F4BC4u;
            goto label_4f4bc4;
        }
    }
    ctx->pc = 0x4F4BBCu;
    // 0x4f4bbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4F4BBCu;
    {
        const bool branch_taken_0x4f4bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BBCu;
        // 0x4f4bc0: 0xa260000f  sb          $zero, 0xF($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4bbc) {
            ctx->pc = 0x4F4C08u;
            goto label_4f4c08;
        }
    }
    ctx->pc = 0x4F4BC4u;
label_4f4bc4:
    // 0x4f4bc4: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4F4BC4u;
    SET_GPR_U32(ctx, 31, 0x4F4BCCu);
    ctx->pc = 0x4F4BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4BC4u;
    // 0x4f4bc8: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4F4BC4u, 0x4F4BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4BCCu;
label_4f4bcc:
    // 0x4f4bcc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f4bccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4bd0: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4f4bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4f4bd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4BD4u;
    {
        const bool branch_taken_0x4f4bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BD4u;
        // 0x4f4bd8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4bd4) {
            ctx->pc = 0x4F4BECu;
            goto label_4f4bec;
        }
    }
    ctx->pc = 0x4F4BDCu;
    // 0x4f4bdc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F4BDCu;
    {
        const bool branch_taken_0x4f4bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BDCu;
        // 0x4f4be0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4bdc) {
            ctx->pc = 0x4F4BECu;
            goto label_4f4bec;
        }
    }
    ctx->pc = 0x4F4BE4u;
    // 0x4f4be4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F4BE4u;
    {
        const bool branch_taken_0x4f4be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BE4u;
        // 0x4f4be8: 0xa263000f  sb          $v1, 0xF($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4be4) {
            ctx->pc = 0x4F4C08u;
            goto label_4f4c08;
        }
    }
    ctx->pc = 0x4F4BECu;
label_4f4bec:
    // 0x4f4bec: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4F4BECu;
    SET_GPR_U32(ctx, 31, 0x4F4BF4u);
    ctx->pc = 0x4F4BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4BECu;
    // 0x4f4bf0: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4F4BECu, 0x4F4BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4BF4u;
label_4f4bf4:
    // 0x4f4bf4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4f4bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f4bf8: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4BF8u;
    {
        const bool branch_taken_0x4f4bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f4bf8) {
            ctx->pc = 0x4F4BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4BF8u;
            // 0x4f4bfc: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4C0Cu;
            goto label_4f4c0c;
        }
    }
    ctx->pc = 0x4F4C00u;
    // 0x4f4c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f4c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4c04: 0xa262000f  sb          $v0, 0xF($s3)
    ctx->pc = 0x4f4c04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 2));
label_4f4c08:
    // 0x4f4c08: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x4f4c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_4f4c0c:
    // 0x4f4c0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4f4c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4c10: 0xa2a20017  sb          $v0, 0x17($s5)
    ctx->pc = 0x4f4c10u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f4c14: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x4f4c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4c18: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x4f4c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x4f4c1c: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x4f4c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f4c20: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x4f4c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x4f4c24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x4f4c24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f4c28: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x4f4c28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x4f4c2c: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f4c2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x4f4c30: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x4f4c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4f4c34: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x4f4c34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
    // 0x4f4c38: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4f4c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4f4c3c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x4f4c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x4f4c40: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x4f4c40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x4f4c44: 0x92a20015  lbu         $v0, 0x15($s5)
    ctx->pc = 0x4f4c44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 21)));
    // 0x4f4c48: 0xa2220024  sb          $v0, 0x24($s1)
    ctx->pc = 0x4f4c48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f4c4c: 0x92430b2f  lbu         $v1, 0xB2F($s2)
    ctx->pc = 0x4f4c4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x4f4c50: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4C50u;
    {
        const bool branch_taken_0x4f4c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f4c50) {
            ctx->pc = 0x4F4C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4C50u;
            // 0x4f4c54: 0xc621001c  lwc1        $f1, 0x1C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4C64u;
            goto label_4f4c64;
        }
    }
    ctx->pc = 0x4F4C58u;
    // 0x4f4c58: 0x51023  negu        $v0, $a1
    ctx->pc = 0x4f4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x4f4c5c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x4f4c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x4f4c60: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x4f4c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4f4c64:
    // 0x4f4c64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f4c64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f4c68: 0x0  nop
    ctx->pc = 0x4f4c68u;
    // NOP
    // 0x4f4c6c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4f4c6cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4c70: 0x0  nop
    ctx->pc = 0x4f4c70u;
    // NOP
    // 0x4f4c74: 0x4503001d  bc1tl       . + 4 + (0x1D << 2)
    ctx->pc = 0x4F4C74u;
    {
        const bool branch_taken_0x4f4c74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f4c74) {
            ctx->pc = 0x4F4C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4C74u;
            // 0x4f4c78: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4CECu;
            goto label_4f4cec;
        }
    }
    ctx->pc = 0x4F4C7Cu;
    // 0x4f4c7c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4f4c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4f4c80: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4f4c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4f4c84: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4f4c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f4c88: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f4c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f4c8c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x4f4c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x4f4c90: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4f4c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4f4c94: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f4c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f4c98: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x4f4c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f4c9c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f4c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f4ca0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4f4ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4f4ca4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4f4ca4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f4ca8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F4CA8u;
    {
        const bool branch_taken_0x4f4ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4CA8u;
        // 0x4f4cac: 0x31023  negu        $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4ca8) {
            ctx->pc = 0x4F4CB4u;
            goto label_4f4cb4;
        }
    }
    ctx->pc = 0x4F4CB0u;
    // 0x4f4cb0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f4cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_4f4cb4:
    // 0x4f4cb4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4f4cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4cb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f4cb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f4cbc: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x4f4cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f4cc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4f4cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4cc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4f4cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4cc8: 0x0  nop
    ctx->pc = 0x4f4cc8u;
    // NOP
    // 0x4f4ccc: 0x0  nop
    ctx->pc = 0x4f4cccu;
    // NOP
    // 0x4f4cd0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4f4cd0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4f4cd4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f4cd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f4cd8: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x4f4cd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4f4cdc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4F4CDCu;
    SET_GPR_U32(ctx, 31, 0x4F4CE4u);
    ctx->pc = 0x4F4CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4CDCu;
    // 0x4f4ce0: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4F4CDCu, 0x4F4CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4CE4u;
label_4f4ce4:
    // 0x4f4ce4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F4CE4u;
    {
        const bool branch_taken_0x4f4ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4CE4u;
        // 0x4f4ce8: 0x1e10c0  sll         $v0, $fp, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4ce4) {
            ctx->pc = 0x4F4CF0u;
            goto label_4f4cf0;
        }
    }
    ctx->pc = 0x4F4CECu;
label_4f4cec:
    // 0x4f4cec: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x4f4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
label_4f4cf0:
    // 0x4f4cf0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x4f4cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x4f4cf4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4f4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4f4cf8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f4cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f4cfc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f4cfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f4d00: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4f4d00u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4f4d04: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4f4d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d08: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4f4d08u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4f4d0c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f4d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d10: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4f4d10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d14: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4F4D14u;
    SET_GPR_U32(ctx, 31, 0x4F4D1Cu);
    ctx->pc = 0x4F4D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D14u;
    // 0x4f4d18: 0x2413007c  addiu       $s3, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4F4D14u, 0x4F4D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D1Cu;
label_4f4d1c:
    // 0x4f4d1c: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x4f4d1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4f4d20: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4f4d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4f4d24: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f4d24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f4d28: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f4d28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f4d2c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4f4d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4f4d30: 0x778021  addu        $s0, $v1, $s7
    ctx->pc = 0x4f4d30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x4f4d34: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4F4D34u;
    SET_GPR_U32(ctx, 31, 0x4F4D3Cu);
    ctx->pc = 0x4F4D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D34u;
    // 0x4f4d38: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4F4D34u, 0x4F4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D3Cu;
label_4f4d3c:
    // 0x4f4d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f4d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d40: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4F4D40u;
    SET_GPR_U32(ctx, 31, 0x4F4D48u);
    ctx->pc = 0x4F4D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D40u;
    // 0x4f4d44: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4F4D40u, 0x4F4D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D48u;
label_4f4d48:
    // 0x4f4d48: 0x92430b2f  lbu         $v1, 0xB2F($s2)
    ctx->pc = 0x4f4d48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x4f4d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f4d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4d50: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F4D50u;
    {
        const bool branch_taken_0x4f4d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4D50u;
        // 0x4f4d54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4d50) {
            ctx->pc = 0x4F4D7Cu;
            goto label_4f4d7c;
        }
    }
    ctx->pc = 0x4F4D58u;
    // 0x4f4d58: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x4f4d58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f4d5c: 0x2131018  mult        $v0, $s0, $s3
    ctx->pc = 0x4f4d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4f4d60: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x4f4d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x4f4d64: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4F4D64u;
    SET_GPR_U32(ctx, 31, 0x4F4D6Cu);
    ctx->pc = 0x4F4D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D64u;
    // 0x4f4d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4F4D64u, 0x4F4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D6Cu;
label_4f4d6c:
    // 0x4f4d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f4d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d70: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4F4D70u;
    SET_GPR_U32(ctx, 31, 0x4F4D78u);
    ctx->pc = 0x4F4D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D70u;
    // 0x4f4d74: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4F4D70u, 0x4F4D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D78u;
label_4f4d78:
    // 0x4f4d78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4f4d7c:
    // 0x4f4d7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f4d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d80: 0xc13cd0c  jal         func_4F3430
    ctx->pc = 0x4F4D80u;
    SET_GPR_U32(ctx, 31, 0x4F4D88u);
    ctx->pc = 0x4F4D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D80u;
    // 0x4f4d84: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3430u, 0x4F4D80u, 0x4F4D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D88u;
label_4f4d88:
    // 0x4f4d88: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x4F4D88u;
    {
        const bool branch_taken_0x4f4d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4D88u;
        // 0x4f4d8c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4d88) {
            ctx->pc = 0x4F4F48u;
            goto label_4f4f48;
        }
    }
    ctx->pc = 0x4F4D90u;
label_4f4d90:
    // 0x4f4d90: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4F4D90u;
    SET_GPR_U32(ctx, 31, 0x4F4D98u);
    ctx->pc = 0x4F4D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D90u;
    // 0x4f4d94: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4F4D90u, 0x4F4D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D98u;
label_4f4d98:
    // 0x4f4d98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4f4d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f4d9c: 0x1454006a  bne         $v0, $s4, . + 4 + (0x6A << 2)
    ctx->pc = 0x4F4D9Cu;
    {
        const bool branch_taken_0x4f4d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4F4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4D9Cu;
        // 0x4f4da0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4d9c) {
            ctx->pc = 0x4F4F48u;
            goto label_4f4f48;
        }
    }
    ctx->pc = 0x4F4DA4u;
    // 0x4f4da4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4f4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f4da8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4f4da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4f4dac: 0x8e44032c  lw          $a0, 0x32C($s2)
    ctx->pc = 0x4f4dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4f4db0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4f4db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4f4db4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4f4db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4f4db8: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4F4DB8u;
    SET_GPR_U32(ctx, 31, 0x4F4DC0u);
    ctx->pc = 0x4F4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4DB8u;
    // 0x4f4dbc: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4F4DB8u, 0x4F4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4DC0u;
label_4f4dc0:
    // 0x4f4dc0: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x4f4dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f4dc4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f4dc4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f4dc8: 0xc6350020  lwc1        $f21, 0x20($s1)
    ctx->pc = 0x4f4dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f4dcc: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4f4dccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4dd0: 0x0  nop
    ctx->pc = 0x4f4dd0u;
    // NOP
    // 0x4f4dd4: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    ctx->pc = 0x4F4DD4u;
    {
        const bool branch_taken_0x4f4dd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4DD4u;
        // 0x4f4dd8: 0xe6340020  swc1        $f20, 0x20($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4dd4) {
            ctx->pc = 0x4F4F44u;
            goto label_4f4f44;
        }
    }
    ctx->pc = 0x4F4DDCu;
    // 0x4f4ddc: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x4f4ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4de0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4f4de0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4de4: 0x0  nop
    ctx->pc = 0x4f4de4u;
    // NOP
    // 0x4f4de8: 0x45000056  bc1f        . + 4 + (0x56 << 2)
    ctx->pc = 0x4F4DE8u;
    {
        const bool branch_taken_0x4f4de8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F4DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4DE8u;
        // 0x4f4dec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4de8) {
            ctx->pc = 0x4F4F44u;
            goto label_4f4f44;
        }
    }
    ctx->pc = 0x4F4DF0u;
    // 0x4f4df0: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x4f4df0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x4f4df4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4f4df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4df8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4dfc: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x4f4dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f4e00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f4e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4e04: 0xc13c9f0  jal         func_4F27C0
    ctx->pc = 0x4F4E04u;
    SET_GPR_U32(ctx, 31, 0x4F4E0Cu);
    ctx->pc = 0x4F4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4E04u;
    // 0x4f4e08: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F27C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F27C0u, 0x4F4E04u, 0x4F4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4E0Cu;
label_4f4e0c:
    // 0x4f4e0c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x4f4e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f4e10: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x4f4e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f4e14: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4f4e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4f4e18: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F4E18u;
    SET_GPR_U32(ctx, 31, 0x4F4E20u);
    ctx->pc = 0x4F4E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4E18u;
    // 0x4f4e1c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F4E18u, 0x4F4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4E20u;
label_4f4e20:
    // 0x4f4e20: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x4f4e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4f4e24: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4E24u;
    {
        const bool branch_taken_0x4f4e24 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4F4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4E24u;
        // 0x4f4e28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4e24) {
            ctx->pc = 0x4F4E38u;
            goto label_4f4e38;
        }
    }
    ctx->pc = 0x4F4E2Cu;
    // 0x4f4e2c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4f4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f4e30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F4E30u;
    {
        const bool branch_taken_0x4f4e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4E30u;
        // 0x4f4e34: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4e30) {
            ctx->pc = 0x4F4E40u;
            goto label_4f4e40;
        }
    }
    ctx->pc = 0x4F4E38u;
label_4f4e38:
    // 0x4f4e38: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4f4e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f4e3c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x4f4e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_4f4e40:
    // 0x4f4e40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4f4e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f4e44: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f4e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f4e48: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x4f4e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4f4e4c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x4f4e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x4f4e50: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x4f4e50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x4f4e54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4f4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f4e58: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x4f4e58u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x4f4e5c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x4f4e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x4f4e60: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x4f4e60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f4e64: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F4E64u;
    {
        const bool branch_taken_0x4f4e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4E64u;
        // 0x4f4e68: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4e64) {
            ctx->pc = 0x4F4E70u;
            goto label_4f4e70;
        }
    }
    ctx->pc = 0x4F4E6Cu;
    // 0x4f4e6c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_4f4e70:
    // 0x4f4e70: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x4f4e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4e74: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4f4e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f4e78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f4e78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f4e7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f4e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f4e80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f4e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f4e84: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x4f4e84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4f4e88: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x4f4e88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4f4e8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f4e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4e90: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f4e90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f4e94: 0x0  nop
    ctx->pc = 0x4f4e94u;
    // NOP
    // 0x4f4e98: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4f4e98u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4f4e9c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f4e9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4f4ea0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4f4ea0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4f4ea4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f4ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4ea8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F4EA8u;
    SET_GPR_U32(ctx, 31, 0x4F4EB0u);
    ctx->pc = 0x4F4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4EA8u;
    // 0x4f4eac: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F4EA8u, 0x4F4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4EB0u;
label_4f4eb0:
    // 0x4f4eb0: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4f4eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4f4eb4: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4f4eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4f4eb8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f4eb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f4ebc: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4F4EBCu;
    {
        const bool branch_taken_0x4f4ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f4ebc) {
            ctx->pc = 0x4F4EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4EBCu;
            // 0x4f4ec0: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4EC4u;
            goto label_4f4ec4;
        }
    }
    ctx->pc = 0x4F4EC4u;
label_4f4ec4:
    // 0x4f4ec4: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4f4ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4ec8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4f4ec8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4ecc: 0x0  nop
    ctx->pc = 0x4f4eccu;
    // NOP
    // 0x4f4ed0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F4ED0u;
    {
        const bool branch_taken_0x4f4ed0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f4ed0) {
            ctx->pc = 0x4F4ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4ED0u;
            // 0x4f4ed4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4ED8u;
            goto label_4f4ed8;
        }
    }
    ctx->pc = 0x4F4ED8u;
label_4f4ed8:
    // 0x4f4ed8: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x4f4ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4edc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f4edcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4ee0: 0x0  nop
    ctx->pc = 0x4f4ee0u;
    // NOP
    // 0x4f4ee4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F4EE4u;
    {
        const bool branch_taken_0x4f4ee4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f4ee4) {
            ctx->pc = 0x4F4EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4EE4u;
            // 0x4f4ee8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4EECu;
            goto label_4f4eec;
        }
    }
    ctx->pc = 0x4F4EECu;
label_4f4eec:
    // 0x4f4eec: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4f4eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4ef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f4ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f4ef4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4f4ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f4ef8: 0x4615a041  sub.s       $f1, $f20, $f21
    ctx->pc = 0x4f4ef8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x4f4efc: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x4f4efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4f4f00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f4f00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f4f04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f4f04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f4f08: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x4f4f08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x4f4f0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4f4f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4f4f10: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4f4f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4f4f14: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4f4f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4f4f18: 0x8e45032c  lw          $a1, 0x32C($s2)
    ctx->pc = 0x4f4f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4f4f1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4f4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f4f20: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x4f4f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x4f4f24: 0xae4201c8  sw          $v0, 0x1C8($s2)
    ctx->pc = 0x4f4f24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 2));
    // 0x4f4f28: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4f4f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f4f2c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x4f4f2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4f4f30: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4f4f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4f4f34: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4f4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4f4f38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4f4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f4f3c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x4f4f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x4f4f40: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x4f4f40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_4f4f44:
    // 0x4f4f44: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4f4f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4f4f48:
    // 0x4f4f48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f4f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f4f4c:
    // 0x4f4f4c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4f4f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f4f50: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4f4f50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f4f54: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4f4f54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f4f58: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4f4f58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f4f5c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4f4f5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f4f60: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4f4f60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f4f64: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4f4f64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f4f68: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4f4f68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f4f6c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4f4f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f4f70: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x4f4f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f4f74: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f4f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f4f78: 0x3e00008  jr          $ra
    ctx->pc = 0x4F4F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4F78u;
        // 0x4f4f7c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F4F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F4F80u;
}
