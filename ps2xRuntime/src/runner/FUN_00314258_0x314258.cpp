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

// Function: FUN_00314258
// Address: 0x314258 - 0x31449c
void FUN_00314258_0x314258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00314258_0x314258");
#endif

    switch (ctx->pc) {
        case 0x314258u: goto label_314258;
        case 0x31425cu: goto label_31425c;
        case 0x314260u: goto label_314260;
        case 0x314264u: goto label_314264;
        case 0x314268u: goto label_314268;
        case 0x31426cu: goto label_31426c;
        case 0x314270u: goto label_314270;
        case 0x314274u: goto label_314274;
        case 0x314278u: goto label_314278;
        case 0x31427cu: goto label_31427c;
        case 0x314280u: goto label_314280;
        case 0x314284u: goto label_314284;
        case 0x314288u: goto label_314288;
        case 0x31428cu: goto label_31428c;
        case 0x314290u: goto label_314290;
        case 0x314294u: goto label_314294;
        case 0x314298u: goto label_314298;
        case 0x31429cu: goto label_31429c;
        case 0x3142a0u: goto label_3142a0;
        case 0x3142a4u: goto label_3142a4;
        case 0x3142a8u: goto label_3142a8;
        case 0x3142acu: goto label_3142ac;
        case 0x3142b0u: goto label_3142b0;
        case 0x3142b4u: goto label_3142b4;
        case 0x3142b8u: goto label_3142b8;
        case 0x3142bcu: goto label_3142bc;
        case 0x3142c0u: goto label_3142c0;
        case 0x3142c4u: goto label_3142c4;
        case 0x3142c8u: goto label_3142c8;
        case 0x3142ccu: goto label_3142cc;
        case 0x3142d0u: goto label_3142d0;
        case 0x3142d4u: goto label_3142d4;
        case 0x3142d8u: goto label_3142d8;
        case 0x3142dcu: goto label_3142dc;
        case 0x3142e0u: goto label_3142e0;
        case 0x3142e4u: goto label_3142e4;
        case 0x3142e8u: goto label_3142e8;
        case 0x3142ecu: goto label_3142ec;
        case 0x3142f0u: goto label_3142f0;
        case 0x3142f4u: goto label_3142f4;
        case 0x3142f8u: goto label_3142f8;
        case 0x3142fcu: goto label_3142fc;
        case 0x314300u: goto label_314300;
        case 0x314304u: goto label_314304;
        case 0x314308u: goto label_314308;
        case 0x31430cu: goto label_31430c;
        case 0x314310u: goto label_314310;
        case 0x314314u: goto label_314314;
        case 0x314318u: goto label_314318;
        case 0x31431cu: goto label_31431c;
        case 0x314320u: goto label_314320;
        case 0x314324u: goto label_314324;
        case 0x314328u: goto label_314328;
        case 0x31432cu: goto label_31432c;
        case 0x314330u: goto label_314330;
        case 0x314334u: goto label_314334;
        case 0x314338u: goto label_314338;
        case 0x31433cu: goto label_31433c;
        case 0x314340u: goto label_314340;
        case 0x314344u: goto label_314344;
        case 0x314348u: goto label_314348;
        case 0x31434cu: goto label_31434c;
        case 0x314350u: goto label_314350;
        case 0x314354u: goto label_314354;
        case 0x314358u: goto label_314358;
        case 0x31435cu: goto label_31435c;
        case 0x314360u: goto label_314360;
        case 0x314364u: goto label_314364;
        case 0x314368u: goto label_314368;
        case 0x31436cu: goto label_31436c;
        case 0x314370u: goto label_314370;
        case 0x314374u: goto label_314374;
        case 0x314378u: goto label_314378;
        case 0x31437cu: goto label_31437c;
        case 0x314380u: goto label_314380;
        case 0x314384u: goto label_314384;
        case 0x314388u: goto label_314388;
        case 0x31438cu: goto label_31438c;
        case 0x314390u: goto label_314390;
        case 0x314394u: goto label_314394;
        case 0x314398u: goto label_314398;
        case 0x31439cu: goto label_31439c;
        case 0x3143a0u: goto label_3143a0;
        case 0x3143a4u: goto label_3143a4;
        case 0x3143a8u: goto label_3143a8;
        case 0x3143acu: goto label_3143ac;
        case 0x3143b0u: goto label_3143b0;
        case 0x3143b4u: goto label_3143b4;
        case 0x3143b8u: goto label_3143b8;
        case 0x3143bcu: goto label_3143bc;
        case 0x3143c0u: goto label_3143c0;
        case 0x3143c4u: goto label_3143c4;
        case 0x3143c8u: goto label_3143c8;
        case 0x3143ccu: goto label_3143cc;
        case 0x3143d0u: goto label_3143d0;
        case 0x3143d4u: goto label_3143d4;
        case 0x3143d8u: goto label_3143d8;
        case 0x3143dcu: goto label_3143dc;
        case 0x3143e0u: goto label_3143e0;
        case 0x3143e4u: goto label_3143e4;
        case 0x3143e8u: goto label_3143e8;
        case 0x3143ecu: goto label_3143ec;
        case 0x3143f0u: goto label_3143f0;
        case 0x3143f4u: goto label_3143f4;
        case 0x3143f8u: goto label_3143f8;
        case 0x3143fcu: goto label_3143fc;
        case 0x314400u: goto label_314400;
        case 0x314404u: goto label_314404;
        case 0x314408u: goto label_314408;
        case 0x31440cu: goto label_31440c;
        case 0x314410u: goto label_314410;
        case 0x314414u: goto label_314414;
        case 0x314418u: goto label_314418;
        case 0x31441cu: goto label_31441c;
        case 0x314420u: goto label_314420;
        case 0x314424u: goto label_314424;
        case 0x314428u: goto label_314428;
        case 0x31442cu: goto label_31442c;
        case 0x314430u: goto label_314430;
        case 0x314434u: goto label_314434;
        case 0x314438u: goto label_314438;
        case 0x31443cu: goto label_31443c;
        case 0x314440u: goto label_314440;
        case 0x314444u: goto label_314444;
        case 0x314448u: goto label_314448;
        case 0x31444cu: goto label_31444c;
        case 0x314450u: goto label_314450;
        case 0x314454u: goto label_314454;
        case 0x314458u: goto label_314458;
        case 0x31445cu: goto label_31445c;
        case 0x314460u: goto label_314460;
        case 0x314464u: goto label_314464;
        case 0x314468u: goto label_314468;
        case 0x31446cu: goto label_31446c;
        case 0x314470u: goto label_314470;
        case 0x314474u: goto label_314474;
        case 0x314478u: goto label_314478;
        case 0x31447cu: goto label_31447c;
        case 0x314480u: goto label_314480;
        case 0x314484u: goto label_314484;
        case 0x314488u: goto label_314488;
        case 0x31448cu: goto label_31448c;
        case 0x314490u: goto label_314490;
        case 0x314494u: goto label_314494;
        case 0x314498u: goto label_314498;
        default: break;
    }

    ctx->pc = 0x314258u;

label_314258:
    // 0x314258: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x314258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_31425c:
    // 0x31425c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31425cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314260:
    // 0x314260: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x314260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_314264:
    // 0x314264: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x314264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_314268:
    // 0x314268: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x314268u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_31426c:
    // 0x31426c: 0x24452cc8  addiu       $a1, $v0, 0x2CC8
    ctx->pc = 0x31426cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_314270:
    // 0x314270: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x314270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_314274:
    // 0x314274: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x314274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_314278:
    // 0x314278: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x314278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_31427c:
    // 0x31427c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x31427cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_314280:
    // 0x314280: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x314280u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314284:
    // 0x314284: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x314284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_314288:
    // 0x314288: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x314288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31428c:
    // 0x31428c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x31428cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_314290:
    // 0x314290: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x314290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_314294:
    // 0x314294: 0xc0c5c68  jal         func_3171A0
label_314298:
    if (ctx->pc == 0x314298u) {
        ctx->pc = 0x314298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314294u;
        // 0x314298: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31429Cu;
        goto label_31429c;
    }
    ctx->pc = 0x314294u;
    SET_GPR_U32(ctx, 31, 0x31429Cu);
    ctx->pc = 0x314298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314294u;
    // 0x314298: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314294u, 0x31429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31429Cu;
label_31429c:
    // 0x31429c: 0x1640001b  bnez        $s2, . + 4 + (0x1B << 2)
label_3142a0:
    if (ctx->pc == 0x3142A0u) {
        ctx->pc = 0x3142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31429Cu;
        // 0x3142a0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3142A4u;
        goto label_3142a4;
    }
    ctx->pc = 0x31429Cu;
    {
        const bool branch_taken_0x31429c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31429Cu;
        // 0x3142a0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31429c) {
            ctx->pc = 0x31430Cu;
            goto label_31430c;
        }
    }
    ctx->pc = 0x3142A4u;
label_3142a4:
    // 0x3142a4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3142a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3142a8:
    // 0x3142a8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3142a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3142ac:
    // 0x3142ac: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x3142acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_3142b0:
    // 0x3142b0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x3142b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3142b4:
    // 0x3142b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3142b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3142b8:
    // 0x3142b8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x3142b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_3142bc:
    // 0x3142bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3142c0:
    if (ctx->pc == 0x3142C0u) {
        ctx->pc = 0x3142C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142BCu;
        // 0x3142c0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3142C4u;
        goto label_3142c4;
    }
    ctx->pc = 0x3142BCu;
    {
        const bool branch_taken_0x3142bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3142C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142BCu;
        // 0x3142c0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3142bc) {
            ctx->pc = 0x3142D8u;
            goto label_3142d8;
        }
    }
    ctx->pc = 0x3142C4u;
label_3142c4:
    // 0x3142c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3142c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3142c8:
    // 0x3142c8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3142c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3142cc:
    // 0x3142cc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3142ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3142d0:
    // 0x3142d0: 0xa0f809  jalr        $a1
label_3142d4:
    if (ctx->pc == 0x3142D4u) {
        ctx->pc = 0x3142D8u;
        goto label_3142d8;
    }
    ctx->pc = 0x3142D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3142D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3142D0u, 0x3142D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3142D8u;
label_3142d8:
    // 0x3142d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3142d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3142dc:
    // 0x3142dc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3142dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3142e0:
    // 0x3142e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3142e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3142e4:
    // 0x3142e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3142e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3142e8:
    // 0x3142e8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3142ec:
    if (ctx->pc == 0x3142ECu) {
        ctx->pc = 0x3142ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142E8u;
        // 0x3142ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3142F0u;
        goto label_3142f0;
    }
    ctx->pc = 0x3142E8u;
    {
        const bool branch_taken_0x3142e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3142ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142E8u;
        // 0x3142ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3142e8) {
            ctx->pc = 0x314304u;
            goto label_314304;
        }
    }
    ctx->pc = 0x3142F0u;
label_3142f0:
    // 0x3142f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3142f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3142f4:
    // 0x3142f4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3142f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3142f8:
    // 0x3142f8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3142f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3142fc:
    // 0x3142fc: 0xa0f809  jalr        $a1
label_314300:
    if (ctx->pc == 0x314300u) {
        ctx->pc = 0x314304u;
        goto label_314304;
    }
    ctx->pc = 0x3142FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314304u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3142FCu, 0x314304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314304u;
label_314304:
    // 0x314304: 0x1000005e  b           . + 4 + (0x5E << 2)
label_314308:
    if (ctx->pc == 0x314308u) {
        ctx->pc = 0x314308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314304u;
        // 0x314308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31430Cu;
        goto label_31430c;
    }
    ctx->pc = 0x314304u;
    {
        const bool branch_taken_0x314304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314304u;
        // 0x314308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314304) {
            ctx->pc = 0x314480u;
            goto label_314480;
        }
    }
    ctx->pc = 0x31430Cu;
label_31430c:
    // 0x31430c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x31430cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_314310:
    // 0x314310: 0x8e023148  lw          $v0, 0x3148($s0)
    ctx->pc = 0x314310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_314314:
    // 0x314314: 0x26113148  addiu       $s1, $s0, 0x3148
    ctx->pc = 0x314314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12616));
label_314318:
    // 0x314318: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x314318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_31431c:
    // 0x31431c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31431cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_314320:
    // 0x314320: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x314320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_314324:
    // 0x314324: 0xc0c5c68  jal         func_3171A0
label_314328:
    if (ctx->pc == 0x314328u) {
        ctx->pc = 0x314328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314324u;
        // 0x314328: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31432Cu;
        goto label_31432c;
    }
    ctx->pc = 0x314324u;
    SET_GPR_U32(ctx, 31, 0x31432Cu);
    ctx->pc = 0x314328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314324u;
    // 0x314328: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314324u, 0x31432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31432Cu;
label_31432c:
    // 0x31432c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31432cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_314330:
    // 0x314330: 0x5642000d  bnel        $s2, $v0, . + 4 + (0xD << 2)
label_314334:
    if (ctx->pc == 0x314334u) {
        ctx->pc = 0x314334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314330u;
        // 0x314334: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314338u;
        goto label_314338;
    }
    ctx->pc = 0x314330u;
    {
        const bool branch_taken_0x314330 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x314330) {
            ctx->pc = 0x314334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314330u;
            // 0x314334: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314368u;
            goto label_314368;
        }
    }
    ctx->pc = 0x314338u;
label_314338:
    // 0x314338: 0x8e023148  lw          $v0, 0x3148($s0)
    ctx->pc = 0x314338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_31433c:
    // 0x31433c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x31433cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314340:
    // 0x314340: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x314340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_314344:
    // 0x314344: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314348:
    // 0x314348: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x314348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_31434c:
    // 0x31434c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31434cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_314350:
    // 0x314350: 0xc0c5b7a  jal         func_316DE8
label_314354:
    if (ctx->pc == 0x314354u) {
        ctx->pc = 0x314354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314350u;
        // 0x314354: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314358u;
        goto label_314358;
    }
    ctx->pc = 0x314350u;
    SET_GPR_U32(ctx, 31, 0x314358u);
    ctx->pc = 0x314354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314350u;
    // 0x314354: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x314350u, 0x314358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314358u;
label_314358:
    // 0x314358: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x314358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_31435c:
    // 0x31435c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x31435cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314360:
    // 0x314360: 0x43980b  movn        $s3, $v0, $v1
    ctx->pc = 0x314360u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_314364:
    // 0x314364: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x314364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314368:
    // 0x314368: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x314368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31436c:
    // 0x31436c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31436cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_314370:
    // 0x314370: 0xc0c7ff6  jal         func_31FFD8
label_314374:
    if (ctx->pc == 0x314374u) {
        ctx->pc = 0x314374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314370u;
        // 0x314374: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314378u;
        goto label_314378;
    }
    ctx->pc = 0x314370u;
    SET_GPR_U32(ctx, 31, 0x314378u);
    ctx->pc = 0x314374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314370u;
    // 0x314374: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FFD8u, 0x314370u, 0x314378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314378u;
label_314378:
    // 0x314378: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x314378u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31437c:
    // 0x31437c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31437cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_314380:
    // 0x314380: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_314384:
    if (ctx->pc == 0x314384u) {
        ctx->pc = 0x314384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314380u;
        // 0x314384: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314388u;
        goto label_314388;
    }
    ctx->pc = 0x314380u;
    {
        const bool branch_taken_0x314380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314380u;
        // 0x314384: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314380) {
            ctx->pc = 0x3143F0u;
            goto label_3143f0;
        }
    }
    ctx->pc = 0x314388u;
label_314388:
    // 0x314388: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x314388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31438c:
    // 0x31438c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31438cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314390:
    // 0x314390: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x314390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_314394:
    // 0x314394: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x314394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_314398:
    // 0x314398: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x314398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31439c:
    // 0x31439c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31439cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3143a0:
    // 0x3143a0: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x3143a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_3143a4:
    // 0x3143a4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3143a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3143a8:
    // 0x3143a8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3143a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3143ac:
    // 0x3143ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3143acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3143b0:
    // 0x3143b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3143b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3143b4:
    // 0x3143b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3143b8:
    if (ctx->pc == 0x3143B8u) {
        ctx->pc = 0x3143B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143B4u;
        // 0x3143b8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3143BCu;
        goto label_3143bc;
    }
    ctx->pc = 0x3143B4u;
    {
        const bool branch_taken_0x3143b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3143b4) {
            ctx->pc = 0x3143B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3143B4u;
            // 0x3143b8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3143D0u;
            goto label_3143d0;
        }
    }
    ctx->pc = 0x3143BCu;
label_3143bc:
    // 0x3143bc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3143bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3143c0:
    // 0x3143c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3143c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3143c4:
    // 0x3143c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3143c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3143c8:
    // 0x3143c8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3143cc:
    if (ctx->pc == 0x3143CCu) {
        ctx->pc = 0x3143CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143C8u;
        // 0x3143cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3143D0u;
        goto label_3143d0;
    }
    ctx->pc = 0x3143C8u;
    {
        const bool branch_taken_0x3143c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3143CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143C8u;
        // 0x3143cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3143c8) {
            ctx->pc = 0x3143E4u;
            goto label_3143e4;
        }
    }
    ctx->pc = 0x3143D0u;
label_3143d0:
    // 0x3143d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3143d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3143d4:
    // 0x3143d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3143d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3143d8:
    // 0x3143d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3143d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3143dc:
    // 0x3143dc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3143dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3143e0:
    // 0x3143e0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3143e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3143e4:
    // 0x3143e4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3143e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_3143e8:
    // 0x3143e8: 0x1000000e  b           . + 4 + (0xE << 2)
label_3143ec:
    if (ctx->pc == 0x3143ECu) {
        ctx->pc = 0x3143ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143E8u;
        // 0x3143ec: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3143F0u;
        goto label_3143f0;
    }
    ctx->pc = 0x3143E8u;
    {
        const bool branch_taken_0x3143e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3143ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143E8u;
        // 0x3143ec: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3143e8) {
            ctx->pc = 0x314424u;
            goto label_314424;
        }
    }
    ctx->pc = 0x3143F0u;
label_3143f0:
    // 0x3143f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3143f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3143f4:
    // 0x3143f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3143f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3143f8:
    // 0x3143f8: 0x40f809  jalr        $v0
label_3143fc:
    if (ctx->pc == 0x3143FCu) {
        ctx->pc = 0x3143FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143F8u;
        // 0x3143fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314400u;
        goto label_314400;
    }
    ctx->pc = 0x3143F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314400u);
        ctx->pc = 0x3143FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143F8u;
        // 0x3143fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3143F8u, 0x314400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314400u;
label_314400:
    // 0x314400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314404:
    // 0x314404: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x314404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_314408:
    // 0x314408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x314408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31440c:
    // 0x31440c: 0xc0ca318  jal         func_328C60
label_314410:
    if (ctx->pc == 0x314410u) {
        ctx->pc = 0x314410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31440Cu;
        // 0x314410: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314414u;
        goto label_314414;
    }
    ctx->pc = 0x31440Cu;
    SET_GPR_U32(ctx, 31, 0x314414u);
    ctx->pc = 0x314410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31440Cu;
    // 0x314410: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31440Cu, 0x314414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314414u;
label_314414:
    // 0x314414: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x314414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_314418:
    // 0x314418: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x314418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31441c:
    // 0x31441c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31441cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_314420:
    // 0x314420: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x314420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_314424:
    // 0x314424: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x314424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314428:
    // 0x314428: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314428u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31442c:
    // 0x31442c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31442cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314430:
    // 0x314430: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314434:
    // 0x314434: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314438:
    if (ctx->pc == 0x314438u) {
        ctx->pc = 0x314438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314434u;
        // 0x314438: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31443Cu;
        goto label_31443c;
    }
    ctx->pc = 0x314434u;
    {
        const bool branch_taken_0x314434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314434u;
        // 0x314438: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314434) {
            ctx->pc = 0x314450u;
            goto label_314450;
        }
    }
    ctx->pc = 0x31443Cu;
label_31443c:
    // 0x31443c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31443cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314440:
    // 0x314440: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314444:
    // 0x314444: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314448:
    // 0x314448: 0xa0f809  jalr        $a1
label_31444c:
    if (ctx->pc == 0x31444Cu) {
        ctx->pc = 0x314450u;
        goto label_314450;
    }
    ctx->pc = 0x314448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314450u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314448u, 0x314450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314450u;
label_314450:
    // 0x314450: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x314450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_314454:
    // 0x314454: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314454u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314458:
    // 0x314458: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31445c:
    // 0x31445c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31445cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314460:
    // 0x314460: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314464:
    if (ctx->pc == 0x314464u) {
        ctx->pc = 0x314464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314460u;
        // 0x314464: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314468u;
        goto label_314468;
    }
    ctx->pc = 0x314460u;
    {
        const bool branch_taken_0x314460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314460u;
        // 0x314464: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314460) {
            ctx->pc = 0x31447Cu;
            goto label_31447c;
        }
    }
    ctx->pc = 0x314468u;
label_314468:
    // 0x314468: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31446c:
    // 0x31446c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31446cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314470:
    // 0x314470: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314474:
    // 0x314474: 0xa0f809  jalr        $a1
label_314478:
    if (ctx->pc == 0x314478u) {
        ctx->pc = 0x31447Cu;
        goto label_31447c;
    }
    ctx->pc = 0x314474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31447Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314474u, 0x31447Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31447Cu;
label_31447c:
    // 0x31447c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31447cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314480:
    // 0x314480: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x314480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_314484:
    // 0x314484: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x314484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_314488:
    // 0x314488: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x314488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31448c:
    // 0x31448c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31448cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_314490:
    // 0x314490: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x314490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_314494:
    // 0x314494: 0x3e00008  jr          $ra
label_314498:
    if (ctx->pc == 0x314498u) {
        ctx->pc = 0x314498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314494u;
        // 0x314498: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31449Cu;
        goto label_fallthrough_0x314494;
    }
    ctx->pc = 0x314494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314494u;
        // 0x314498: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x314494:
    ctx->pc = 0x31449Cu;
}
