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

// Function: sub_00391260
// Address: 0x391260 - 0x391430
void sub_00391260_0x391260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391260_0x391260");
#endif

    switch (ctx->pc) {
        case 0x391260u: goto label_391260;
        case 0x391264u: goto label_391264;
        case 0x391268u: goto label_391268;
        case 0x39126cu: goto label_39126c;
        case 0x391270u: goto label_391270;
        case 0x391274u: goto label_391274;
        case 0x391278u: goto label_391278;
        case 0x39127cu: goto label_39127c;
        case 0x391280u: goto label_391280;
        case 0x391284u: goto label_391284;
        case 0x391288u: goto label_391288;
        case 0x39128cu: goto label_39128c;
        case 0x391290u: goto label_391290;
        case 0x391294u: goto label_391294;
        case 0x391298u: goto label_391298;
        case 0x39129cu: goto label_39129c;
        case 0x3912a0u: goto label_3912a0;
        case 0x3912a4u: goto label_3912a4;
        case 0x3912a8u: goto label_3912a8;
        case 0x3912acu: goto label_3912ac;
        case 0x3912b0u: goto label_3912b0;
        case 0x3912b4u: goto label_3912b4;
        case 0x3912b8u: goto label_3912b8;
        case 0x3912bcu: goto label_3912bc;
        case 0x3912c0u: goto label_3912c0;
        case 0x3912c4u: goto label_3912c4;
        case 0x3912c8u: goto label_3912c8;
        case 0x3912ccu: goto label_3912cc;
        case 0x3912d0u: goto label_3912d0;
        case 0x3912d4u: goto label_3912d4;
        case 0x3912d8u: goto label_3912d8;
        case 0x3912dcu: goto label_3912dc;
        case 0x3912e0u: goto label_3912e0;
        case 0x3912e4u: goto label_3912e4;
        case 0x3912e8u: goto label_3912e8;
        case 0x3912ecu: goto label_3912ec;
        case 0x3912f0u: goto label_3912f0;
        case 0x3912f4u: goto label_3912f4;
        case 0x3912f8u: goto label_3912f8;
        case 0x3912fcu: goto label_3912fc;
        case 0x391300u: goto label_391300;
        case 0x391304u: goto label_391304;
        case 0x391308u: goto label_391308;
        case 0x39130cu: goto label_39130c;
        case 0x391310u: goto label_391310;
        case 0x391314u: goto label_391314;
        case 0x391318u: goto label_391318;
        case 0x39131cu: goto label_39131c;
        case 0x391320u: goto label_391320;
        case 0x391324u: goto label_391324;
        case 0x391328u: goto label_391328;
        case 0x39132cu: goto label_39132c;
        case 0x391330u: goto label_391330;
        case 0x391334u: goto label_391334;
        case 0x391338u: goto label_391338;
        case 0x39133cu: goto label_39133c;
        case 0x391340u: goto label_391340;
        case 0x391344u: goto label_391344;
        case 0x391348u: goto label_391348;
        case 0x39134cu: goto label_39134c;
        case 0x391350u: goto label_391350;
        case 0x391354u: goto label_391354;
        case 0x391358u: goto label_391358;
        case 0x39135cu: goto label_39135c;
        case 0x391360u: goto label_391360;
        case 0x391364u: goto label_391364;
        case 0x391368u: goto label_391368;
        case 0x39136cu: goto label_39136c;
        case 0x391370u: goto label_391370;
        case 0x391374u: goto label_391374;
        case 0x391378u: goto label_391378;
        case 0x39137cu: goto label_39137c;
        case 0x391380u: goto label_391380;
        case 0x391384u: goto label_391384;
        case 0x391388u: goto label_391388;
        case 0x39138cu: goto label_39138c;
        case 0x391390u: goto label_391390;
        case 0x391394u: goto label_391394;
        case 0x391398u: goto label_391398;
        case 0x39139cu: goto label_39139c;
        case 0x3913a0u: goto label_3913a0;
        case 0x3913a4u: goto label_3913a4;
        case 0x3913a8u: goto label_3913a8;
        case 0x3913acu: goto label_3913ac;
        case 0x3913b0u: goto label_3913b0;
        case 0x3913b4u: goto label_3913b4;
        case 0x3913b8u: goto label_3913b8;
        case 0x3913bcu: goto label_3913bc;
        case 0x3913c0u: goto label_3913c0;
        case 0x3913c4u: goto label_3913c4;
        case 0x3913c8u: goto label_3913c8;
        case 0x3913ccu: goto label_3913cc;
        case 0x3913d0u: goto label_3913d0;
        case 0x3913d4u: goto label_3913d4;
        case 0x3913d8u: goto label_3913d8;
        case 0x3913dcu: goto label_3913dc;
        case 0x3913e0u: goto label_3913e0;
        case 0x3913e4u: goto label_3913e4;
        case 0x3913e8u: goto label_3913e8;
        case 0x3913ecu: goto label_3913ec;
        case 0x3913f0u: goto label_3913f0;
        case 0x3913f4u: goto label_3913f4;
        case 0x3913f8u: goto label_3913f8;
        case 0x3913fcu: goto label_3913fc;
        case 0x391400u: goto label_391400;
        case 0x391404u: goto label_391404;
        case 0x391408u: goto label_391408;
        case 0x39140cu: goto label_39140c;
        case 0x391410u: goto label_391410;
        case 0x391414u: goto label_391414;
        case 0x391418u: goto label_391418;
        case 0x39141cu: goto label_39141c;
        case 0x391420u: goto label_391420;
        case 0x391424u: goto label_391424;
        case 0x391428u: goto label_391428;
        case 0x39142cu: goto label_39142c;
        default: break;
    }

    ctx->pc = 0x391260u;

label_391260:
    // 0x391260: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x391260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_391264:
    // 0x391264: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x391264u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_391268:
    // 0x391268: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x391268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_39126c:
    // 0x39126c: 0x24c61138  addiu       $a2, $a2, 0x1138
    ctx->pc = 0x39126cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4408));
label_391270:
    // 0x391270: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x391270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391274:
    // 0x391274: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x391274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_391278:
    // 0x391278: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x391278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_39127c:
    // 0x39127c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x39127cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_391280:
    // 0x391280: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x391280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_391284:
    // 0x391284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x391284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_391288:
    // 0x391288: 0xc0e3caa  jal         func_38F2A8
label_39128c:
    if (ctx->pc == 0x39128Cu) {
        ctx->pc = 0x39128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391288u;
        // 0x39128c: 0x26330018  addiu       $s3, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391290u;
        goto label_391290;
    }
    ctx->pc = 0x391288u;
    SET_GPR_U32(ctx, 31, 0x391290u);
    ctx->pc = 0x39128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391288u;
    // 0x39128c: 0x26330018  addiu       $s3, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x391288u, 0x391290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391290u;
label_391290:
    // 0x391290: 0x2632063c  addiu       $s2, $s1, 0x63C
    ctx->pc = 0x391290u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1596));
label_391294:
    // 0x391294: 0xc0de444  jal         func_379110
label_391298:
    if (ctx->pc == 0x391298u) {
        ctx->pc = 0x391298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391294u;
        // 0x391298: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39129Cu;
        goto label_39129c;
    }
    ctx->pc = 0x391294u;
    SET_GPR_U32(ctx, 31, 0x39129Cu);
    ctx->pc = 0x391298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391294u;
    // 0x391298: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379110u, 0x391294u, 0x39129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39129Cu;
label_39129c:
    // 0x39129c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39129cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3912a0:
    // 0x3912a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3912a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3912a4:
    // 0x3912a4: 0x2463e848  addiu       $v1, $v1, -0x17B8
    ctx->pc = 0x3912a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_3912a8:
    // 0x3912a8: 0x2442e880  addiu       $v0, $v0, -0x1780
    ctx->pc = 0x3912a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961280));
label_3912ac:
    // 0x3912ac: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3912acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3912b0:
    // 0x3912b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3912b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3912b4:
    // 0x3912b4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3912b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3912b8:
    // 0x3912b8: 0xae20068c  sw          $zero, 0x68C($s1)
    ctx->pc = 0x3912b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1676), GPR_U32(ctx, 0));
label_3912bc:
    // 0x3912bc: 0x8f905aa0  lw          $s0, 0x5AA0($gp)
    ctx->pc = 0x3912bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23200)));
label_3912c0:
    // 0x3912c0: 0xc115d5a  jal         func_457568
label_3912c4:
    if (ctx->pc == 0x3912C4u) {
        ctx->pc = 0x3912C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3912C0u;
        // 0x3912c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3912C8u;
        goto label_3912c8;
    }
    ctx->pc = 0x3912C0u;
    SET_GPR_U32(ctx, 31, 0x3912C8u);
    ctx->pc = 0x3912C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3912C0u;
    // 0x3912c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3912C0u, 0x3912C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3912C8u;
label_3912c8:
    // 0x3912c8: 0xae30068c  sw          $s0, 0x68C($s1)
    ctx->pc = 0x3912c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1676), GPR_U32(ctx, 16));
label_3912cc:
    // 0x3912cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3912ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3912d0:
    // 0x3912d0: 0xc115d5a  jal         func_457568
label_3912d4:
    if (ctx->pc == 0x3912D4u) {
        ctx->pc = 0x3912D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3912D0u;
        // 0x3912d4: 0x8f845aa0  lw          $a0, 0x5AA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3912D8u;
        goto label_3912d8;
    }
    ctx->pc = 0x3912D0u;
    SET_GPR_U32(ctx, 31, 0x3912D8u);
    ctx->pc = 0x3912D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3912D0u;
    // 0x3912d4: 0x8f845aa0  lw          $a0, 0x5AA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3912D0u, 0x3912D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3912D8u;
label_3912d8:
    // 0x3912d8: 0xaf805aa0  sw          $zero, 0x5AA0($gp)
    ctx->pc = 0x3912d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23200), GPR_U32(ctx, 0));
label_3912dc:
    // 0x3912dc: 0xae200690  sw          $zero, 0x690($s1)
    ctx->pc = 0x3912dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1680), GPR_U32(ctx, 0));
label_3912e0:
    // 0x3912e0: 0x8e25068c  lw          $a1, 0x68C($s1)
    ctx->pc = 0x3912e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1676)));
label_3912e4:
    // 0x3912e4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3912e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3912e8:
    // 0x3912e8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3912e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3912ec:
    // 0x3912ec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3912ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3912f0:
    // 0x3912f0: 0x40f809  jalr        $v0
label_3912f4:
    if (ctx->pc == 0x3912F4u) {
        ctx->pc = 0x3912F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3912F0u;
        // 0x3912f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3912F8u;
        goto label_3912f8;
    }
    ctx->pc = 0x3912F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3912F8u);
        ctx->pc = 0x3912F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3912F0u;
        // 0x3912f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3912F0u, 0x3912F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3912F8u;
label_3912f8:
    // 0x3912f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3912f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3912fc:
    // 0x3912fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3912fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_391300:
    // 0x391300: 0xc117104  jal         func_45C410
label_391304:
    if (ctx->pc == 0x391304u) {
        ctx->pc = 0x391304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391300u;
        // 0x391304: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391308u;
        goto label_391308;
    }
    ctx->pc = 0x391300u;
    SET_GPR_U32(ctx, 31, 0x391308u);
    ctx->pc = 0x391304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391300u;
    // 0x391304: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x391300u, 0x391308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391308u;
label_391308:
    // 0x391308: 0xc115ad6  jal         func_456B58
label_39130c:
    if (ctx->pc == 0x39130Cu) {
        ctx->pc = 0x39130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391308u;
        // 0x39130c: 0xa220064c  sb          $zero, 0x64C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1612), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391310u;
        goto label_391310;
    }
    ctx->pc = 0x391308u;
    SET_GPR_U32(ctx, 31, 0x391310u);
    ctx->pc = 0x39130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391308u;
    // 0x39130c: 0xa220064c  sb          $zero, 0x64C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1612), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x391308u, 0x391310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391310u;
label_391310:
    // 0x391310: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x391310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_391314:
    // 0x391314: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x391314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_391318:
    // 0x391318: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x391318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_39131c:
    // 0x39131c: 0xa0f809  jalr        $a1
label_391320:
    if (ctx->pc == 0x391320u) {
        ctx->pc = 0x391320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39131Cu;
        // 0x391320: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391324u;
        goto label_391324;
    }
    ctx->pc = 0x39131Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x391324u);
        ctx->pc = 0x391320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39131Cu;
        // 0x391320: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39131Cu, 0x391324u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391324u;
label_391324:
    // 0x391324: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x391324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_391328:
    // 0x391328: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x391328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_39132c:
    // 0x39132c: 0xc117028  jal         func_45C0A0
label_391330:
    if (ctx->pc == 0x391330u) {
        ctx->pc = 0x391330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39132Cu;
        // 0x391330: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391334u;
        goto label_391334;
    }
    ctx->pc = 0x39132Cu;
    SET_GPR_U32(ctx, 31, 0x391334u);
    ctx->pc = 0x391330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39132Cu;
    // 0x391330: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x39132Cu, 0x391334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391334u;
label_391334:
    // 0x391334: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x391334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_391338:
    // 0x391338: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x391338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39133c:
    // 0x39133c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x39133cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_391340:
    // 0x391340: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x391340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_391344:
    // 0x391344: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x391344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391348:
    // 0x391348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x391348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39134c:
    // 0x39134c: 0x3e00008  jr          $ra
label_391350:
    if (ctx->pc == 0x391350u) {
        ctx->pc = 0x391350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39134Cu;
        // 0x391350: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391354u;
        goto label_391354;
    }
    ctx->pc = 0x39134Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39134Cu;
        // 0x391350: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39134Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391354u;
label_391354:
    // 0x391354: 0x0  nop
    ctx->pc = 0x391354u;
    // NOP
label_391358:
    // 0x391358: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x391358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39135c:
    // 0x39135c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39135cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_391360:
    // 0x391360: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x391360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_391364:
    // 0x391364: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x391364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_391368:
    // 0x391368: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39136c:
    // 0x39136c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39136cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_391370:
    // 0x391370: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x391370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_391374:
    // 0x391374: 0x2463e880  addiu       $v1, $v1, -0x1780
    ctx->pc = 0x391374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961280));
label_391378:
    // 0x391378: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x391378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_39137c:
    // 0x39137c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x39137cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_391380:
    // 0x391380: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x391380u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_391384:
    // 0x391384: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x391384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_391388:
    // 0x391388: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x391388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_39138c:
    // 0x39138c: 0xc115ad6  jal         func_456B58
label_391390:
    if (ctx->pc == 0x391390u) {
        ctx->pc = 0x391390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39138Cu;
        // 0x391390: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391394u;
        goto label_391394;
    }
    ctx->pc = 0x39138Cu;
    SET_GPR_U32(ctx, 31, 0x391394u);
    ctx->pc = 0x391390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39138Cu;
    // 0x391390: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39138Cu, 0x391394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391394u;
label_391394:
    // 0x391394: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x391394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_391398:
    // 0x391398: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x391398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_39139c:
    // 0x39139c: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x39139cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3913a0:
    // 0x3913a0: 0xa0f809  jalr        $a1
label_3913a4:
    if (ctx->pc == 0x3913A4u) {
        ctx->pc = 0x3913A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3913A0u;
        // 0x3913a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3913A8u;
        goto label_3913a8;
    }
    ctx->pc = 0x3913A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3913A8u);
        ctx->pc = 0x3913A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3913A0u;
        // 0x3913a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3913A0u, 0x3913A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3913A8u;
label_3913a8:
    // 0x3913a8: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3913a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3913ac:
    // 0x3913ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3913acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3913b0:
    // 0x3913b0: 0xc11703a  jal         func_45C0E8
label_3913b4:
    if (ctx->pc == 0x3913B4u) {
        ctx->pc = 0x3913B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3913B0u;
        // 0x3913b4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3913B8u;
        goto label_3913b8;
    }
    ctx->pc = 0x3913B0u;
    SET_GPR_U32(ctx, 31, 0x3913B8u);
    ctx->pc = 0x3913B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3913B0u;
    // 0x3913b4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3913B0u, 0x3913B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3913B8u;
label_3913b8:
    // 0x3913b8: 0x8e06068c  lw          $a2, 0x68C($s0)
    ctx->pc = 0x3913b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1676)));
label_3913bc:
    // 0x3913bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3913bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3913c0:
    // 0x3913c0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3913c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3913c4:
    // 0x3913c4: 0x84440128  lh          $a0, 0x128($v0)
    ctx->pc = 0x3913c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 296)));
label_3913c8:
    // 0x3913c8: 0x8c43012c  lw          $v1, 0x12C($v0)
    ctx->pc = 0x3913c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
label_3913cc:
    // 0x3913cc: 0x60f809  jalr        $v1
label_3913d0:
    if (ctx->pc == 0x3913D0u) {
        ctx->pc = 0x3913D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3913CCu;
        // 0x3913d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3913D4u;
        goto label_3913d4;
    }
    ctx->pc = 0x3913CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3913D4u);
        ctx->pc = 0x3913D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3913CCu;
        // 0x3913d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3913CCu, 0x3913D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3913D4u;
label_3913d4:
    // 0x3913d4: 0x8e04068c  lw          $a0, 0x68C($s0)
    ctx->pc = 0x3913d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1676)));
label_3913d8:
    // 0x3913d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3913dc:
    if (ctx->pc == 0x3913DCu) {
        ctx->pc = 0x3913DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3913D8u;
        // 0x3913dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3913E0u;
        goto label_3913e0;
    }
    ctx->pc = 0x3913D8u;
    {
        const bool branch_taken_0x3913d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3913d8) {
            ctx->pc = 0x3913DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3913D8u;
            // 0x3913dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3913ECu;
            goto label_3913ec;
        }
    }
    ctx->pc = 0x3913E0u;
label_3913e0:
    // 0x3913e0: 0xc115d3c  jal         func_4574F0
label_3913e4:
    if (ctx->pc == 0x3913E4u) {
        ctx->pc = 0x3913E8u;
        goto label_3913e8;
    }
    ctx->pc = 0x3913E0u;
    SET_GPR_U32(ctx, 31, 0x3913E8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3913E0u, 0x3913E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3913E8u;
label_3913e8:
    // 0x3913e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3913e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3913ec:
    // 0x3913ec: 0xc0de44a  jal         func_379128
label_3913f0:
    if (ctx->pc == 0x3913F0u) {
        ctx->pc = 0x3913F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3913ECu;
        // 0x3913f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3913F4u;
        goto label_3913f4;
    }
    ctx->pc = 0x3913ECu;
    SET_GPR_U32(ctx, 31, 0x3913F4u);
    ctx->pc = 0x3913F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3913ECu;
    // 0x3913f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379128u, 0x3913ECu, 0x3913F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3913F4u;
label_3913f4:
    // 0x3913f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3913f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3913f8:
    // 0x3913f8: 0xc0e3ccc  jal         func_38F330
label_3913fc:
    if (ctx->pc == 0x3913FCu) {
        ctx->pc = 0x3913FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3913F8u;
        // 0x3913fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391400u;
        goto label_391400;
    }
    ctx->pc = 0x3913F8u;
    SET_GPR_U32(ctx, 31, 0x391400u);
    ctx->pc = 0x3913FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3913F8u;
    // 0x3913fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3913F8u, 0x391400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391400u;
label_391400:
    // 0x391400: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x391400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_391404:
    // 0x391404: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_391408:
    if (ctx->pc == 0x391408u) {
        ctx->pc = 0x391408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391404u;
        // 0x391408: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39140Cu;
        goto label_39140c;
    }
    ctx->pc = 0x391404u;
    {
        const bool branch_taken_0x391404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x391404) {
            ctx->pc = 0x391408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391404u;
            // 0x391408: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391418u;
            goto label_391418;
        }
    }
    ctx->pc = 0x39140Cu;
label_39140c:
    // 0x39140c: 0xc115cfa  jal         func_4573E8
label_391410:
    if (ctx->pc == 0x391410u) {
        ctx->pc = 0x391410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39140Cu;
        // 0x391410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391414u;
        goto label_391414;
    }
    ctx->pc = 0x39140Cu;
    SET_GPR_U32(ctx, 31, 0x391414u);
    ctx->pc = 0x391410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39140Cu;
    // 0x391410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x39140Cu, 0x391414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391414u;
label_391414:
    // 0x391414: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x391414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_391418:
    // 0x391418: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x391418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39141c:
    // 0x39141c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39141cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391420:
    // 0x391420: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x391420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_391424:
    // 0x391424: 0x3e00008  jr          $ra
label_391428:
    if (ctx->pc == 0x391428u) {
        ctx->pc = 0x391428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391424u;
        // 0x391428: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39142Cu;
        goto label_39142c;
    }
    ctx->pc = 0x391424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391424u;
        // 0x391428: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39142Cu;
label_39142c:
    // 0x39142c: 0x0  nop
    ctx->pc = 0x39142cu;
    // NOP
}
