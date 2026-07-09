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

// Function: sub_007F8268
// Address: 0x7f8268 - 0x7f8480
void sub_007F8268_0x7f8268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8268_0x7f8268");
#endif

    switch (ctx->pc) {
        case 0x7f8268u: goto label_7f8268;
        case 0x7f826cu: goto label_7f826c;
        case 0x7f8270u: goto label_7f8270;
        case 0x7f8274u: goto label_7f8274;
        case 0x7f8278u: goto label_7f8278;
        case 0x7f827cu: goto label_7f827c;
        case 0x7f8280u: goto label_7f8280;
        case 0x7f8284u: goto label_7f8284;
        case 0x7f8288u: goto label_7f8288;
        case 0x7f828cu: goto label_7f828c;
        case 0x7f8290u: goto label_7f8290;
        case 0x7f8294u: goto label_7f8294;
        case 0x7f8298u: goto label_7f8298;
        case 0x7f829cu: goto label_7f829c;
        case 0x7f82a0u: goto label_7f82a0;
        case 0x7f82a4u: goto label_7f82a4;
        case 0x7f82a8u: goto label_7f82a8;
        case 0x7f82acu: goto label_7f82ac;
        case 0x7f82b0u: goto label_7f82b0;
        case 0x7f82b4u: goto label_7f82b4;
        case 0x7f82b8u: goto label_7f82b8;
        case 0x7f82bcu: goto label_7f82bc;
        case 0x7f82c0u: goto label_7f82c0;
        case 0x7f82c4u: goto label_7f82c4;
        case 0x7f82c8u: goto label_7f82c8;
        case 0x7f82ccu: goto label_7f82cc;
        case 0x7f82d0u: goto label_7f82d0;
        case 0x7f82d4u: goto label_7f82d4;
        case 0x7f82d8u: goto label_7f82d8;
        case 0x7f82dcu: goto label_7f82dc;
        case 0x7f82e0u: goto label_7f82e0;
        case 0x7f82e4u: goto label_7f82e4;
        case 0x7f82e8u: goto label_7f82e8;
        case 0x7f82ecu: goto label_7f82ec;
        case 0x7f82f0u: goto label_7f82f0;
        case 0x7f82f4u: goto label_7f82f4;
        case 0x7f82f8u: goto label_7f82f8;
        case 0x7f82fcu: goto label_7f82fc;
        case 0x7f8300u: goto label_7f8300;
        case 0x7f8304u: goto label_7f8304;
        case 0x7f8308u: goto label_7f8308;
        case 0x7f830cu: goto label_7f830c;
        case 0x7f8310u: goto label_7f8310;
        case 0x7f8314u: goto label_7f8314;
        case 0x7f8318u: goto label_7f8318;
        case 0x7f831cu: goto label_7f831c;
        case 0x7f8320u: goto label_7f8320;
        case 0x7f8324u: goto label_7f8324;
        case 0x7f8328u: goto label_7f8328;
        case 0x7f832cu: goto label_7f832c;
        case 0x7f8330u: goto label_7f8330;
        case 0x7f8334u: goto label_7f8334;
        case 0x7f8338u: goto label_7f8338;
        case 0x7f833cu: goto label_7f833c;
        case 0x7f8340u: goto label_7f8340;
        case 0x7f8344u: goto label_7f8344;
        case 0x7f8348u: goto label_7f8348;
        case 0x7f834cu: goto label_7f834c;
        case 0x7f8350u: goto label_7f8350;
        case 0x7f8354u: goto label_7f8354;
        case 0x7f8358u: goto label_7f8358;
        case 0x7f835cu: goto label_7f835c;
        case 0x7f8360u: goto label_7f8360;
        case 0x7f8364u: goto label_7f8364;
        case 0x7f8368u: goto label_7f8368;
        case 0x7f836cu: goto label_7f836c;
        case 0x7f8370u: goto label_7f8370;
        case 0x7f8374u: goto label_7f8374;
        case 0x7f8378u: goto label_7f8378;
        case 0x7f837cu: goto label_7f837c;
        case 0x7f8380u: goto label_7f8380;
        case 0x7f8384u: goto label_7f8384;
        case 0x7f8388u: goto label_7f8388;
        case 0x7f838cu: goto label_7f838c;
        case 0x7f8390u: goto label_7f8390;
        case 0x7f8394u: goto label_7f8394;
        case 0x7f8398u: goto label_7f8398;
        case 0x7f839cu: goto label_7f839c;
        case 0x7f83a0u: goto label_7f83a0;
        case 0x7f83a4u: goto label_7f83a4;
        case 0x7f83a8u: goto label_7f83a8;
        case 0x7f83acu: goto label_7f83ac;
        case 0x7f83b0u: goto label_7f83b0;
        case 0x7f83b4u: goto label_7f83b4;
        case 0x7f83b8u: goto label_7f83b8;
        case 0x7f83bcu: goto label_7f83bc;
        case 0x7f83c0u: goto label_7f83c0;
        case 0x7f83c4u: goto label_7f83c4;
        case 0x7f83c8u: goto label_7f83c8;
        case 0x7f83ccu: goto label_7f83cc;
        case 0x7f83d0u: goto label_7f83d0;
        case 0x7f83d4u: goto label_7f83d4;
        case 0x7f83d8u: goto label_7f83d8;
        case 0x7f83dcu: goto label_7f83dc;
        case 0x7f83e0u: goto label_7f83e0;
        case 0x7f83e4u: goto label_7f83e4;
        case 0x7f83e8u: goto label_7f83e8;
        case 0x7f83ecu: goto label_7f83ec;
        case 0x7f83f0u: goto label_7f83f0;
        case 0x7f83f4u: goto label_7f83f4;
        case 0x7f83f8u: goto label_7f83f8;
        case 0x7f83fcu: goto label_7f83fc;
        case 0x7f8400u: goto label_7f8400;
        case 0x7f8404u: goto label_7f8404;
        case 0x7f8408u: goto label_7f8408;
        case 0x7f840cu: goto label_7f840c;
        case 0x7f8410u: goto label_7f8410;
        case 0x7f8414u: goto label_7f8414;
        case 0x7f8418u: goto label_7f8418;
        case 0x7f841cu: goto label_7f841c;
        case 0x7f8420u: goto label_7f8420;
        case 0x7f8424u: goto label_7f8424;
        case 0x7f8428u: goto label_7f8428;
        case 0x7f842cu: goto label_7f842c;
        case 0x7f8430u: goto label_7f8430;
        case 0x7f8434u: goto label_7f8434;
        case 0x7f8438u: goto label_7f8438;
        case 0x7f843cu: goto label_7f843c;
        case 0x7f8440u: goto label_7f8440;
        case 0x7f8444u: goto label_7f8444;
        case 0x7f8448u: goto label_7f8448;
        case 0x7f844cu: goto label_7f844c;
        case 0x7f8450u: goto label_7f8450;
        case 0x7f8454u: goto label_7f8454;
        case 0x7f8458u: goto label_7f8458;
        case 0x7f845cu: goto label_7f845c;
        case 0x7f8460u: goto label_7f8460;
        case 0x7f8464u: goto label_7f8464;
        case 0x7f8468u: goto label_7f8468;
        case 0x7f846cu: goto label_7f846c;
        case 0x7f8470u: goto label_7f8470;
        case 0x7f8474u: goto label_7f8474;
        case 0x7f8478u: goto label_7f8478;
        case 0x7f847cu: goto label_7f847c;
        default: break;
    }

    ctx->pc = 0x7f8268u;

label_7f8268:
    // 0x7f8268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f8268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7f826c:
    // 0x7f826c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f826cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7f8270:
    // 0x7f8270: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f8270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_7f8274:
    // 0x7f8274: 0x2443d5c8  addiu       $v1, $v0, -0x2A38
    ctx->pc = 0x7f8274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956488));
label_7f8278:
    // 0x7f8278: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f8278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f827c:
    // 0x7f827c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f827cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_7f8280:
    // 0x7f8280: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f8280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_7f8284:
    // 0x7f8284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f8284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f8288:
    // 0x7f8288: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f8288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7f828c:
    // 0x7f828c: 0x0  nop
    ctx->pc = 0x7f828cu;
    // NOP
label_7f8290:
    // 0x7f8290: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7f8290u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7f8294:
    // 0x7f8294: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7f8294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7f8298:
    // 0x7f8298: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7f8298u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_7f829c:
    // 0x7f829c: 0x2c82000f  sltiu       $v0, $a0, 0xF
    ctx->pc = 0x7f829cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_7f82a0:
    // 0x7f82a0: 0x0  nop
    ctx->pc = 0x7f82a0u;
    // NOP
label_7f82a4:
    // 0x7f82a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_7f82a8:
    if (ctx->pc == 0x7F82A8u) {
        ctx->pc = 0x7F82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F82A4u;
        // 0x7f82a8: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F82ACu;
        goto label_7f82ac;
    }
    ctx->pc = 0x7F82A4u;
    {
        const bool branch_taken_0x7f82a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F82A4u;
        // 0x7f82a8: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f82a4) {
            ctx->pc = 0x7F8290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8290;
        }
    }
    ctx->pc = 0x7F82ACu;
label_7f82ac:
    // 0x7f82ac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7f82acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7f82b0:
    // 0x7f82b0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7f82b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7f82b4:
    // 0x7f82b4: 0xaf802054  sw          $zero, 0x2054($gp)
    ctx->pc = 0x7f82b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8276), GPR_U32(ctx, 0));
label_7f82b8:
    // 0x7f82b8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7f82b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_7f82bc:
    // 0x7f82bc: 0x2786205c  addiu       $a2, $gp, 0x205C
    ctx->pc = 0x7f82bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 8284));
label_7f82c0:
    // 0x7f82c0: 0xc1fdd54  jal         func_7F7550
label_7f82c4:
    if (ctx->pc == 0x7F82C4u) {
        ctx->pc = 0x7F82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F82C0u;
        // 0x7f82c4: 0xaf802058  sw          $zero, 0x2058($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8280), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F82C8u;
        goto label_7f82c8;
    }
    ctx->pc = 0x7F82C0u;
    SET_GPR_U32(ctx, 31, 0x7F82C8u);
    ctx->pc = 0x7F82C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F82C0u;
    // 0x7f82c4: 0xaf802058  sw          $zero, 0x2058($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 8280), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7550u, 0x7F82C0u, 0x7F82C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F82C8u;
label_7f82c8:
    // 0x7f82c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f82c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f82cc:
    // 0x7f82cc: 0x56200064  bnel        $s1, $zero, . + 4 + (0x64 << 2)
label_7f82d0:
    if (ctx->pc == 0x7F82D0u) {
        ctx->pc = 0x7F82D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F82CCu;
        // 0x7f82d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F82D4u;
        goto label_7f82d4;
    }
    ctx->pc = 0x7F82CCu;
    {
        const bool branch_taken_0x7f82cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f82cc) {
            ctx->pc = 0x7F82D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F82CCu;
            // 0x7f82d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8460u;
            goto label_7f8460;
        }
    }
    ctx->pc = 0x7F82D4u;
label_7f82d4:
    // 0x7f82d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7f82d8:
    // 0x7f82d8: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7f82d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7f82dc:
    // 0x7f82dc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7f82e0:
    if (ctx->pc == 0x7F82E0u) {
        ctx->pc = 0x7F82E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F82DCu;
        // 0x7f82e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F82E4u;
        goto label_7f82e4;
    }
    ctx->pc = 0x7F82DCu;
    {
        const bool branch_taken_0x7f82dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F82E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F82DCu;
        // 0x7f82e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f82dc) {
            ctx->pc = 0x7F82F8u;
            goto label_7f82f8;
        }
    }
    ctx->pc = 0x7F82E4u;
label_7f82e4:
    // 0x7f82e4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7f82e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7f82e8:
    // 0x7f82e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f82e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f82ec:
    // 0x7f82ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7f82ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7f82f0:
    // 0x7f82f0: 0x60f809  jalr        $v1
label_7f82f4:
    if (ctx->pc == 0x7F82F4u) {
        ctx->pc = 0x7F82F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F82F0u;
        // 0x7f82f4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F82F8u;
        goto label_7f82f8;
    }
    ctx->pc = 0x7F82F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7F82F8u);
        ctx->pc = 0x7F82F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F82F0u;
        // 0x7f82f4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F82F0u, 0x7F82F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F82F8u;
label_7f82f8:
    // 0x7f82f8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f82f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7f82fc:
    // 0x7f82fc: 0x8f85205c  lw          $a1, 0x205C($gp)
    ctx->pc = 0x7f82fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7f8300:
    // 0x7f8300: 0x2452d640  addiu       $s2, $v0, -0x29C0
    ctx->pc = 0x7f8300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
label_7f8304:
    // 0x7f8304: 0x96070004  lhu         $a3, 0x4($s0)
    ctx->pc = 0x7f8304u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7f8308:
    // 0x7f8308: 0x96080008  lhu         $t0, 0x8($s0)
    ctx->pc = 0x7f8308u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_7f830c:
    // 0x7f830c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f830cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7f8310:
    // 0x7f8310: 0xc20122e  jal         func_8048B8
label_7f8314:
    if (ctx->pc == 0x7F8314u) {
        ctx->pc = 0x7F8314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8310u;
        // 0x7f8314: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8318u;
        goto label_7f8318;
    }
    ctx->pc = 0x7F8310u;
    SET_GPR_U32(ctx, 31, 0x7F8318u);
    ctx->pc = 0x7F8314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8310u;
    // 0x7f8314: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x7F8310u, 0x7F8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8318u;
label_7f8318:
    // 0x7f8318: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f8318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f831c:
    // 0x7f831c: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
label_7f8320:
    if (ctx->pc == 0x7F8320u) {
        ctx->pc = 0x7F8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F831Cu;
        // 0x7f8320: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8324u;
        goto label_7f8324;
    }
    ctx->pc = 0x7F831Cu;
    {
        const bool branch_taken_0x7f831c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F831Cu;
        // 0x7f8320: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f831c) {
            ctx->pc = 0x7F83A0u;
            goto label_7f83a0;
        }
    }
    ctx->pc = 0x7F8324u;
label_7f8324:
    // 0x7f8324: 0x8f85205c  lw          $a1, 0x205C($gp)
    ctx->pc = 0x7f8324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7f8328:
    // 0x7f8328: 0x2451d680  addiu       $s1, $v0, -0x2980
    ctx->pc = 0x7f8328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956672));
label_7f832c:
    // 0x7f832c: 0x9607000c  lhu         $a3, 0xC($s0)
    ctx->pc = 0x7f832cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_7f8330:
    // 0x7f8330: 0x96080010  lhu         $t0, 0x10($s0)
    ctx->pc = 0x7f8330u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_7f8334:
    // 0x7f8334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f8334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f8338:
    // 0x7f8338: 0xc20122e  jal         func_8048B8
label_7f833c:
    if (ctx->pc == 0x7F833Cu) {
        ctx->pc = 0x7F833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8338u;
        // 0x7f833c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8340u;
        goto label_7f8340;
    }
    ctx->pc = 0x7F8338u;
    SET_GPR_U32(ctx, 31, 0x7F8340u);
    ctx->pc = 0x7F833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8338u;
    // 0x7f833c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x7F8338u, 0x7F8340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8340u;
label_7f8340:
    // 0x7f8340: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_7f8344:
    if (ctx->pc == 0x7F8344u) {
        ctx->pc = 0x7F8344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8340u;
        // 0x7f8344: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8348u;
        goto label_7f8348;
    }
    ctx->pc = 0x7F8340u;
    {
        const bool branch_taken_0x7f8340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8340u;
        // 0x7f8344: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8340) {
            ctx->pc = 0x7F8370u;
            goto label_7f8370;
        }
    }
    ctx->pc = 0x7F8348u;
label_7f8348:
    // 0x7f8348: 0x8f85205c  lw          $a1, 0x205C($gp)
    ctx->pc = 0x7f8348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7f834c:
    // 0x7f834c: 0x96070014  lhu         $a3, 0x14($s0)
    ctx->pc = 0x7f834cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_7f8350:
    // 0x7f8350: 0x2484d660  addiu       $a0, $a0, -0x29A0
    ctx->pc = 0x7f8350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956640));
label_7f8354:
    // 0x7f8354: 0x96080018  lhu         $t0, 0x18($s0)
    ctx->pc = 0x7f8354u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_7f8358:
    // 0x7f8358: 0xc20122e  jal         func_8048B8
label_7f835c:
    if (ctx->pc == 0x7F835Cu) {
        ctx->pc = 0x7F835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8358u;
        // 0x7f835c: 0x24060134  addiu       $a2, $zero, 0x134 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8360u;
        goto label_7f8360;
    }
    ctx->pc = 0x7F8358u;
    SET_GPR_U32(ctx, 31, 0x7F8360u);
    ctx->pc = 0x7F835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8358u;
    // 0x7f835c: 0x24060134  addiu       $a2, $zero, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x7F8358u, 0x7F8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8360u;
label_7f8360:
    // 0x7f8360: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7f8364:
    if (ctx->pc == 0x7F8364u) {
        ctx->pc = 0x7F8364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8360u;
        // 0x7f8364: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8368u;
        goto label_7f8368;
    }
    ctx->pc = 0x7F8360u;
    {
        const bool branch_taken_0x7f8360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8360u;
        // 0x7f8364: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8360) {
            ctx->pc = 0x7F837Cu;
            goto label_7f837c;
        }
    }
    ctx->pc = 0x7F8368u;
label_7f8368:
    // 0x7f8368: 0xc201270  jal         func_8049C0
label_7f836c:
    if (ctx->pc == 0x7F836Cu) {
        ctx->pc = 0x7F836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8368u;
        // 0x7f836c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8370u;
        goto label_7f8370;
    }
    ctx->pc = 0x7F8368u;
    SET_GPR_U32(ctx, 31, 0x7F8370u);
    ctx->pc = 0x7F836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8368u;
    // 0x7f836c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x7F8368u, 0x7F8370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8370u;
label_7f8370:
    // 0x7f8370: 0xc201270  jal         func_8049C0
label_7f8374:
    if (ctx->pc == 0x7F8374u) {
        ctx->pc = 0x7F8374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8370u;
        // 0x7f8374: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8378u;
        goto label_7f8378;
    }
    ctx->pc = 0x7F8370u;
    SET_GPR_U32(ctx, 31, 0x7F8378u);
    ctx->pc = 0x7F8374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8370u;
    // 0x7f8374: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x7F8370u, 0x7F8378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8378u;
label_7f8378:
    // 0x7f8378: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7f8378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7f837c:
    // 0x7f837c: 0x8f85205c  lw          $a1, 0x205C($gp)
    ctx->pc = 0x7f837cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7f8380:
    // 0x7f8380: 0x9607001c  lhu         $a3, 0x1C($s0)
    ctx->pc = 0x7f8380u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
label_7f8384:
    // 0x7f8384: 0x2484d6a0  addiu       $a0, $a0, -0x2960
    ctx->pc = 0x7f8384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
label_7f8388:
    // 0x7f8388: 0x96080020  lhu         $t0, 0x20($s0)
    ctx->pc = 0x7f8388u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
label_7f838c:
    // 0x7f838c: 0xc20122e  jal         func_8048B8
label_7f8390:
    if (ctx->pc == 0x7F8390u) {
        ctx->pc = 0x7F8390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F838Cu;
        // 0x7f8390: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8394u;
        goto label_7f8394;
    }
    ctx->pc = 0x7F838Cu;
    SET_GPR_U32(ctx, 31, 0x7F8394u);
    ctx->pc = 0x7F8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F838Cu;
    // 0x7f8390: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x7F838Cu, 0x7F8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8394u;
label_7f8394:
    // 0x7f8394: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f8394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f8398:
    // 0x7f8398: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_7f839c:
    if (ctx->pc == 0x7F839Cu) {
        ctx->pc = 0x7F839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8398u;
        // 0x7f839c: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F83A0u;
        goto label_7f83a0;
    }
    ctx->pc = 0x7F8398u;
    {
        const bool branch_taken_0x7f8398 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8398u;
        // 0x7f839c: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8398) {
            ctx->pc = 0x7F83ACu;
            goto label_7f83ac;
        }
    }
    ctx->pc = 0x7F83A0u;
label_7f83a0:
    // 0x7f83a0: 0xc1fdd64  jal         func_7F7590
label_7f83a4:
    if (ctx->pc == 0x7F83A4u) {
        ctx->pc = 0x7F83A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83A0u;
        // 0x7f83a4: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F83A8u;
        goto label_7f83a8;
    }
    ctx->pc = 0x7F83A0u;
    SET_GPR_U32(ctx, 31, 0x7F83A8u);
    ctx->pc = 0x7F83A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F83A0u;
    // 0x7f83a4: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7590u, 0x7F83A0u, 0x7F83A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F83A8u;
label_7f83a8:
    // 0x7f83a8: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x7f83a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7f83ac:
    // 0x7f83ac: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_7f83b0:
    if (ctx->pc == 0x7F83B0u) {
        ctx->pc = 0x7F83B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83ACu;
        // 0x7f83b0: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F83B4u;
        goto label_7f83b4;
    }
    ctx->pc = 0x7F83ACu;
    {
        const bool branch_taken_0x7f83ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F83B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83ACu;
        // 0x7f83b0: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f83ac) {
            ctx->pc = 0x7F83D0u;
            goto label_7f83d0;
        }
    }
    ctx->pc = 0x7F83B4u;
label_7f83b4:
    // 0x7f83b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f83b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7f83b8:
    // 0x7f83b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f83b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7f83bc:
    // 0x7f83bc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7f83bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7f83c0:
    // 0x7f83c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7f83c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7f83c4:
    // 0x7f83c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f83c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f83c8:
    // 0x7f83c8: 0xa0f809  jalr        $a1
label_7f83cc:
    if (ctx->pc == 0x7F83CCu) {
        ctx->pc = 0x7F83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83C8u;
        // 0x7f83cc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F83D0u;
        goto label_7f83d0;
    }
    ctx->pc = 0x7F83C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7F83D0u);
        ctx->pc = 0x7F83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83C8u;
        // 0x7f83cc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F83C8u, 0x7F83D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F83D0u;
label_7f83d0:
    // 0x7f83d0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x7f83d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_7f83d4:
    // 0x7f83d4: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
label_7f83d8:
    if (ctx->pc == 0x7F83D8u) {
        ctx->pc = 0x7F83D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83D4u;
        // 0x7f83d8: 0x3c02007b  lui         $v0, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F83DCu;
        goto label_7f83dc;
    }
    ctx->pc = 0x7F83D4u;
    {
        const bool branch_taken_0x7f83d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F83D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83D4u;
        // 0x7f83d8: 0x3c02007b  lui         $v0, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f83d4) {
            ctx->pc = 0x7F8430u;
            goto label_7f8430;
        }
    }
    ctx->pc = 0x7F83DCu;
label_7f83dc:
    // 0x7f83dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7f83dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7f83e0:
    // 0x7f83e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7f83e4:
    if (ctx->pc == 0x7F83E4u) {
        ctx->pc = 0x7F83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83E0u;
        // 0x7f83e4: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F83E8u;
        goto label_7f83e8;
    }
    ctx->pc = 0x7F83E0u;
    {
        const bool branch_taken_0x7f83e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83E0u;
        // 0x7f83e4: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f83e0) {
            ctx->pc = 0x7F83F0u;
            goto label_7f83f0;
        }
    }
    ctx->pc = 0x7F83E8u;
label_7f83e8:
    // 0x7f83e8: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7f83e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
label_7f83ec:
    // 0x7f83ec: 0x2442e678  addiu       $v0, $v0, -0x1988
    ctx->pc = 0x7f83ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960760));
label_7f83f0:
    // 0x7f83f0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_7f83f4:
    if (ctx->pc == 0x7F83F4u) {
        ctx->pc = 0x7F83F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83F0u;
        // 0x7f83f4: 0xaf822040  sw          $v0, 0x2040($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F83F8u;
        goto label_7f83f8;
    }
    ctx->pc = 0x7F83F0u;
    {
        const bool branch_taken_0x7f83f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F83F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F83F0u;
        // 0x7f83f4: 0xaf822040  sw          $v0, 0x2040($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f83f0) {
            ctx->pc = 0x7F8400u;
            goto label_7f8400;
        }
    }
    ctx->pc = 0x7F83F8u;
label_7f83f8:
    // 0x7f83f8: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7f83f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
label_7f83fc:
    // 0x7f83fc: 0x2443e510  addiu       $v1, $v0, -0x1AF0
    ctx->pc = 0x7f83fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960400));
label_7f8400:
    // 0x7f8400: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x7f8400u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7f8404:
    // 0x7f8404: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
label_7f8408:
    if (ctx->pc == 0x7F8408u) {
        ctx->pc = 0x7F8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8404u;
        // 0x7f8408: 0xaf832044  sw          $v1, 0x2044($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8260), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F840Cu;
        goto label_7f840c;
    }
    ctx->pc = 0x7F8404u;
    {
        const bool branch_taken_0x7f8404 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8404u;
        // 0x7f8408: 0xaf832044  sw          $v1, 0x2044($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8260), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8404) {
            ctx->pc = 0x7F8414u;
            goto label_7f8414;
        }
    }
    ctx->pc = 0x7F840Cu;
label_7f840c:
    // 0x7f840c: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7f840cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
label_7f8410:
    // 0x7f8410: 0x2446e348  addiu       $a2, $v0, -0x1CB8
    ctx->pc = 0x7f8410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959944));
label_7f8414:
    // 0x7f8414: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7f8414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7f8418:
    // 0x7f8418: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7f841c:
    if (ctx->pc == 0x7F841Cu) {
        ctx->pc = 0x7F841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8418u;
        // 0x7f841c: 0xaf862048  sw          $a2, 0x2048($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8264), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8420u;
        goto label_7f8420;
    }
    ctx->pc = 0x7F8418u;
    {
        const bool branch_taken_0x7f8418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8418u;
        // 0x7f841c: 0xaf862048  sw          $a2, 0x2048($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8264), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8418) {
            ctx->pc = 0x7F8428u;
            goto label_7f8428;
        }
    }
    ctx->pc = 0x7F8420u;
label_7f8420:
    // 0x7f8420: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7f8420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
label_7f8424:
    // 0x7f8424: 0x2442e388  addiu       $v0, $v0, -0x1C78
    ctx->pc = 0x7f8424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960008));
label_7f8428:
    // 0x7f8428: 0x1000000c  b           . + 4 + (0xC << 2)
label_7f842c:
    if (ctx->pc == 0x7F842Cu) {
        ctx->pc = 0x7F842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8428u;
        // 0x7f842c: 0xaf82204c  sw          $v0, 0x204C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8430u;
        goto label_7f8430;
    }
    ctx->pc = 0x7F8428u;
    {
        const bool branch_taken_0x7f8428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8428u;
        // 0x7f842c: 0xaf82204c  sw          $v0, 0x204C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8428) {
            ctx->pc = 0x7F845Cu;
            goto label_7f845c;
        }
    }
    ctx->pc = 0x7F8430u;
label_7f8430:
    // 0x7f8430: 0x3c03007b  lui         $v1, 0x7B
    ctx->pc = 0x7f8430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)123 << 16));
label_7f8434:
    // 0x7f8434: 0x3c04007b  lui         $a0, 0x7B
    ctx->pc = 0x7f8434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)123 << 16));
label_7f8438:
    // 0x7f8438: 0x3c05007b  lui         $a1, 0x7B
    ctx->pc = 0x7f8438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
label_7f843c:
    // 0x7f843c: 0x2442e678  addiu       $v0, $v0, -0x1988
    ctx->pc = 0x7f843cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960760));
label_7f8440:
    // 0x7f8440: 0x2463e510  addiu       $v1, $v1, -0x1AF0
    ctx->pc = 0x7f8440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960400));
label_7f8444:
    // 0x7f8444: 0x2484e348  addiu       $a0, $a0, -0x1CB8
    ctx->pc = 0x7f8444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959944));
label_7f8448:
    // 0x7f8448: 0x24a5e388  addiu       $a1, $a1, -0x1C78
    ctx->pc = 0x7f8448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960008));
label_7f844c:
    // 0x7f844c: 0xaf822040  sw          $v0, 0x2040($gp)
    ctx->pc = 0x7f844cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8256), GPR_U32(ctx, 2));
label_7f8450:
    // 0x7f8450: 0xaf832044  sw          $v1, 0x2044($gp)
    ctx->pc = 0x7f8450u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8260), GPR_U32(ctx, 3));
label_7f8454:
    // 0x7f8454: 0xaf842048  sw          $a0, 0x2048($gp)
    ctx->pc = 0x7f8454u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8264), GPR_U32(ctx, 4));
label_7f8458:
    // 0x7f8458: 0xaf85204c  sw          $a1, 0x204C($gp)
    ctx->pc = 0x7f8458u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8268), GPR_U32(ctx, 5));
label_7f845c:
    // 0x7f845c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7f845cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f8460:
    // 0x7f8460: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f8460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f8464:
    // 0x7f8464: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f8464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f8468:
    // 0x7f8468: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f8468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7f846c:
    // 0x7f846c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f846cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7f8470:
    // 0x7f8470: 0x3e00008  jr          $ra
label_7f8474:
    if (ctx->pc == 0x7F8474u) {
        ctx->pc = 0x7F8474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8470u;
        // 0x7f8474: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8478u;
        goto label_7f8478;
    }
    ctx->pc = 0x7F8470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8470u;
        // 0x7f8474: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8478u;
label_7f8478:
    // 0x7f8478: 0xaf84c004  sw          $a0, -0x3FFC($gp)
    ctx->pc = 0x7f8478u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950916), GPR_U32(ctx, 4));
label_7f847c:
    // 0x7f847c: 0x0  nop
    ctx->pc = 0x7f847cu;
    // NOP
}
