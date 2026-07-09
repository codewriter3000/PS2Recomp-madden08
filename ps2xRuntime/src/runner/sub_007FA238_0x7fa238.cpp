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

// Function: sub_007FA238
// Address: 0x7fa238 - 0x7fa368
void sub_007FA238_0x7fa238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA238_0x7fa238");
#endif

    switch (ctx->pc) {
        case 0x7fa26cu: goto label_7fa26c;
        case 0x7fa2d8u: goto label_7fa2d8;
        case 0x7fa2e8u: goto label_7fa2e8;
        case 0x7fa300u: goto label_7fa300;
        case 0x7fa310u: goto label_7fa310;
        case 0x7fa320u: goto label_7fa320;
        case 0x7fa33cu: goto label_7fa33c;
        default: break;
    }

    ctx->pc = 0x7fa238u;

    // 0x7fa238: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x7fa238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x7fa23c: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x7fa23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x7fa240: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x7fa240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x7fa244: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7fa244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa248: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x7fa248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x7fa24c: 0x27b20144  addiu       $s2, $sp, 0x144
    ctx->pc = 0x7fa24cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x7fa250: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7fa250u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa254: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x7fa254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x7fa258: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x7fa258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x7fa25c: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x7fa25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x7fa260: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x7fa260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x7fa264: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA264u;
    SET_GPR_U32(ctx, 31, 0x7FA26Cu);
    ctx->pc = 0x7FA268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA264u;
    // 0x7fa268: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA264u, 0x7FA26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA26Cu;
label_7fa26c:
    // 0x7fa26c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fa26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa270: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x7FA270u;
    {
        const bool branch_taken_0x7fa270 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA270u;
        // 0x7fa274: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa270) {
            ctx->pc = 0x7FA344u;
            goto label_7fa344;
        }
    }
    ctx->pc = 0x7FA278u;
    // 0x7fa278: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FA278u;
    {
        const bool branch_taken_0x7fa278 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA278u;
        // 0x7fa27c: 0x8fa20144  lw          $v0, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa278) {
            ctx->pc = 0x7FA294u;
            goto label_7fa294;
        }
    }
    ctx->pc = 0x7FA280u;
    // 0x7fa280: 0x94440046  lhu         $a0, 0x46($v0)
    ctx->pc = 0x7fa280u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x7fa284: 0x94430044  lhu         $v1, 0x44($v0)
    ctx->pc = 0x7fa284u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x7fa288: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x7fa288u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7fa28c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7FA28Cu;
    {
        const bool branch_taken_0x7fa28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA28Cu;
        // 0x7fa290: 0x3073ffff  andi        $s3, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa28c) {
            ctx->pc = 0x7FA33Cu;
            goto label_7fa33c;
        }
    }
    ctx->pc = 0x7FA294u;
label_7fa294:
    // 0x7fa294: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fa294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fa298: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7fa298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7fa29c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x7fa29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x7fa2a0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x7fa2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7fa2a4: 0xafa3010c  sw          $v1, 0x10C($sp)
    ctx->pc = 0x7fa2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 3));
    // 0x7fa2a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7fa2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7fa2ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fa2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa2b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7fa2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa2b4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x7fa2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x7fa2b8: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x7fa2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x7fa2bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7fa2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fa2c0: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x7fa2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x7fa2c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7fa2c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa2c8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x7fa2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x7fa2cc: 0xa7a000f8  sh          $zero, 0xF8($sp)
    ctx->pc = 0x7fa2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 248), (uint16_t)GPR_U32(ctx, 0));
    // 0x7fa2d0: 0xc201894  jal         func_806250
    ctx->pc = 0x7FA2D0u;
    SET_GPR_U32(ctx, 31, 0x7FA2D8u);
    ctx->pc = 0x7FA2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA2D0u;
    // 0x7fa2d4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806250u, 0x7FA2D0u, 0x7FA2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA2D8u;
label_7fa2d8:
    // 0x7fa2d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fa2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa2dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7fa2dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa2e0: 0xc2024f2  jal         func_8093C8
    ctx->pc = 0x7FA2E0u;
    SET_GPR_U32(ctx, 31, 0x7FA2E8u);
    ctx->pc = 0x7FA2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA2E0u;
    // 0x7fa2e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x7FA2E0u, 0x7FA2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA2E8u;
label_7fa2e8:
    // 0x7fa2e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fa2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa2ec: 0x56000014  bnel        $s0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7FA2ECu;
    {
        const bool branch_taken_0x7fa2ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa2ec) {
            ctx->pc = 0x7FA2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA2ECu;
            // 0x7fa2f0: 0xa6930000  sh          $s3, 0x0($s4) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA340u;
            goto label_7fa340;
        }
    }
    ctx->pc = 0x7FA2F4u;
    // 0x7fa2f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fa2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa2f8: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x7FA2F8u;
    SET_GPR_U32(ctx, 31, 0x7FA300u);
    ctx->pc = 0x7FA2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA2F8u;
    // 0x7fa2fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x7FA2F8u, 0x7FA300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA300u;
label_7fa300:
    // 0x7fa300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fa300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa304: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7FA304u;
    {
        const bool branch_taken_0x7fa304 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA304u;
        // 0x7fa308: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa304) {
            ctx->pc = 0x7FA330u;
            goto label_7fa330;
        }
    }
    ctx->pc = 0x7FA30Cu;
    // 0x7fa30c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x7fa30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7fa310:
    // 0x7fa310: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fa310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa314: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x7fa314u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7fa318: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x7FA318u;
    SET_GPR_U32(ctx, 31, 0x7FA320u);
    ctx->pc = 0x7FA31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA318u;
    // 0x7fa31c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x7FA318u, 0x7FA320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA320u;
label_7fa320:
    // 0x7fa320: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fa320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa324: 0x1200fffa  beqz        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7FA324u;
    {
        const bool branch_taken_0x7fa324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA324u;
        // 0x7fa328: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa324) {
            ctx->pc = 0x7FA310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa310;
        }
    }
    ctx->pc = 0x7FA32Cu;
    // 0x7fa32c: 0x3a020017  xori        $v0, $s0, 0x17
    ctx->pc = 0x7fa32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
label_7fa330:
    // 0x7fa330: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7fa330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fa334: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x7FA334u;
    SET_GPR_U32(ctx, 31, 0x7FA33Cu);
    ctx->pc = 0x7FA338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA334u;
    // 0x7fa338: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x7FA334u, 0x7FA33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA33Cu;
label_7fa33c:
    // 0x7fa33c: 0xa6930000  sh          $s3, 0x0($s4)
    ctx->pc = 0x7fa33cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 19));
label_7fa340:
    // 0x7fa340: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7fa340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fa344:
    // 0x7fa344: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x7fa344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x7fa348: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x7fa348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7fa34c: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x7fa34cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7fa350: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x7fa350u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7fa354: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x7fa354u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7fa358: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x7fa358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7fa35c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA35Cu;
        // 0x7fa360: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA364u;
    // 0x7fa364: 0x0  nop
    ctx->pc = 0x7fa364u;
    // NOP
}
