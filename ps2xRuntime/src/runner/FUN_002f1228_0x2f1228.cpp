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

// Function: FUN_002f1228
// Address: 0x2f1228 - 0x2f1318
void FUN_002f1228_0x2f1228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f1228_0x2f1228");
#endif

    switch (ctx->pc) {
        case 0x2f1228u: goto label_2f1228;
        case 0x2f122cu: goto label_2f122c;
        case 0x2f1230u: goto label_2f1230;
        case 0x2f1234u: goto label_2f1234;
        case 0x2f1238u: goto label_2f1238;
        case 0x2f123cu: goto label_2f123c;
        case 0x2f1240u: goto label_2f1240;
        case 0x2f1244u: goto label_2f1244;
        case 0x2f1248u: goto label_2f1248;
        case 0x2f124cu: goto label_2f124c;
        case 0x2f1250u: goto label_2f1250;
        case 0x2f1254u: goto label_2f1254;
        case 0x2f1258u: goto label_2f1258;
        case 0x2f125cu: goto label_2f125c;
        case 0x2f1260u: goto label_2f1260;
        case 0x2f1264u: goto label_2f1264;
        case 0x2f1268u: goto label_2f1268;
        case 0x2f126cu: goto label_2f126c;
        case 0x2f1270u: goto label_2f1270;
        case 0x2f1274u: goto label_2f1274;
        case 0x2f1278u: goto label_2f1278;
        case 0x2f127cu: goto label_2f127c;
        case 0x2f1280u: goto label_2f1280;
        case 0x2f1284u: goto label_2f1284;
        case 0x2f1288u: goto label_2f1288;
        case 0x2f128cu: goto label_2f128c;
        case 0x2f1290u: goto label_2f1290;
        case 0x2f1294u: goto label_2f1294;
        case 0x2f1298u: goto label_2f1298;
        case 0x2f129cu: goto label_2f129c;
        case 0x2f12a0u: goto label_2f12a0;
        case 0x2f12a4u: goto label_2f12a4;
        case 0x2f12a8u: goto label_2f12a8;
        case 0x2f12acu: goto label_2f12ac;
        case 0x2f12b0u: goto label_2f12b0;
        case 0x2f12b4u: goto label_2f12b4;
        case 0x2f12b8u: goto label_2f12b8;
        case 0x2f12bcu: goto label_2f12bc;
        case 0x2f12c0u: goto label_2f12c0;
        case 0x2f12c4u: goto label_2f12c4;
        case 0x2f12c8u: goto label_2f12c8;
        case 0x2f12ccu: goto label_2f12cc;
        case 0x2f12d0u: goto label_2f12d0;
        case 0x2f12d4u: goto label_2f12d4;
        case 0x2f12d8u: goto label_2f12d8;
        case 0x2f12dcu: goto label_2f12dc;
        case 0x2f12e0u: goto label_2f12e0;
        case 0x2f12e4u: goto label_2f12e4;
        case 0x2f12e8u: goto label_2f12e8;
        case 0x2f12ecu: goto label_2f12ec;
        case 0x2f12f0u: goto label_2f12f0;
        case 0x2f12f4u: goto label_2f12f4;
        case 0x2f12f8u: goto label_2f12f8;
        case 0x2f12fcu: goto label_2f12fc;
        case 0x2f1300u: goto label_2f1300;
        case 0x2f1304u: goto label_2f1304;
        case 0x2f1308u: goto label_2f1308;
        case 0x2f130cu: goto label_2f130c;
        case 0x2f1310u: goto label_2f1310;
        case 0x2f1314u: goto label_2f1314;
        default: break;
    }

    ctx->pc = 0x2f1228u;

label_2f1228:
    // 0x2f1228: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2f1228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2f122c:
    // 0x2f122c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2f122cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2f1230:
    // 0x2f1230: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2f1230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2f1234:
    // 0x2f1234: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f1234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f1238:
    // 0x2f1238: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2f1238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2f123c:
    // 0x2f123c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2f123cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2f1240:
    // 0x2f1240: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2f1240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2f1244:
    // 0x2f1244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f1248:
    // 0x2f1248: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2f1248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2f124c:
    // 0x2f124c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x2f124cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2f1250:
    // 0x2f1250: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_2f1254:
    if (ctx->pc == 0x2F1254u) {
        ctx->pc = 0x2F1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1250u;
        // 0x2f1254: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1258u;
        goto label_2f1258;
    }
    ctx->pc = 0x2F1250u;
    {
        const bool branch_taken_0x2f1250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1250u;
        // 0x2f1254: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1250) {
            ctx->pc = 0x2F12F8u;
            goto label_2f12f8;
        }
    }
    ctx->pc = 0x2F1258u;
label_2f1258:
    // 0x2f1258: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2f1258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_2f125c:
    // 0x2f125c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_2f1260:
    if (ctx->pc == 0x2F1260u) {
        ctx->pc = 0x2F1260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F125Cu;
        // 0x2f1260: 0x3c060097  lui         $a2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1264u;
        goto label_2f1264;
    }
    ctx->pc = 0x2F125Cu;
    {
        const bool branch_taken_0x2f125c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F125Cu;
        // 0x2f1260: 0x3c060097  lui         $a2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f125c) {
            ctx->pc = 0x2F1284u;
            goto label_2f1284;
        }
    }
    ctx->pc = 0x2F1264u;
label_2f1264:
    // 0x2f1264: 0x0  nop
    ctx->pc = 0x2f1264u;
    // NOP
label_2f1268:
    // 0x2f1268: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x2f1268u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
label_2f126c:
    // 0x2f126c: 0x0  nop
    ctx->pc = 0x2f126cu;
    // NOP
label_2f1270:
    // 0x2f1270: 0x0  nop
    ctx->pc = 0x2f1270u;
    // NOP
label_2f1274:
    // 0x2f1274: 0x0  nop
    ctx->pc = 0x2f1274u;
    // NOP
label_2f1278:
    // 0x2f1278: 0x0  nop
    ctx->pc = 0x2f1278u;
    // NOP
label_2f127c:
    // 0x2f127c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
label_2f1280:
    if (ctx->pc == 0x2F1280u) {
        ctx->pc = 0x2F1280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F127Cu;
        // 0x2f1280: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1284u;
        goto label_2f1284;
    }
    ctx->pc = 0x2F127Cu;
    {
        const bool branch_taken_0x2f127c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F127Cu;
        // 0x2f1280: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f127c) {
            ctx->pc = 0x2F1268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f1268;
        }
    }
    ctx->pc = 0x2F1284u;
label_2f1284:
    // 0x2f1284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f1284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f1288:
    // 0x2f1288: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2f1288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f128c:
    // 0x2f128c: 0x2429004  sllv        $s2, $v0, $s2
    ctx->pc = 0x2f128cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
label_2f1290:
    // 0x2f1290: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2f1290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1294:
    // 0x2f1294: 0x72182a  slt         $v1, $v1, $s2
    ctx->pc = 0x2f1294u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f1298:
    // 0x2f1298: 0x8cc23058  lw          $v0, 0x3058($a2)
    ctx->pc = 0x2f1298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12376)));
label_2f129c:
    // 0x2f129c: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x2f129cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_2f12a0:
    // 0x2f12a0: 0x24d43058  addiu       $s4, $a2, 0x3058
    ctx->pc = 0x2f12a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 12376));
label_2f12a4:
    // 0x2f12a4: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x2f12a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_2f12a8:
    // 0x2f12a8: 0x40f809  jalr        $v0
label_2f12ac:
    if (ctx->pc == 0x2F12ACu) {
        ctx->pc = 0x2F12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F12A8u;
        // 0x2f12ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F12B0u;
        goto label_2f12b0;
    }
    ctx->pc = 0x2F12A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F12B0u);
        ctx->pc = 0x2F12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F12A8u;
        // 0x2f12ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F12A8u, 0x2F12B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F12B0u;
label_2f12b0:
    // 0x2f12b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f12b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f12b4:
    // 0x2f12b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f12b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f12b8:
    // 0x2f12b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2f12b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f12bc:
    // 0x2f12bc: 0xc1eb53a  jal         func_7AD4E8
label_2f12c0:
    if (ctx->pc == 0x2F12C0u) {
        ctx->pc = 0x2F12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F12BCu;
        // 0x2f12c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F12C4u;
        goto label_2f12c4;
    }
    ctx->pc = 0x2F12BCu;
    SET_GPR_U32(ctx, 31, 0x2F12C4u);
    ctx->pc = 0x2F12C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F12BCu;
    // 0x2f12c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2F12BCu, 0x2F12C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F12C4u;
label_2f12c4:
    // 0x2f12c4: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x2f12c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f12c8:
    // 0x2f12c8: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
label_2f12cc:
    if (ctx->pc == 0x2F12CCu) {
        ctx->pc = 0x2F12CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F12C8u;
        // 0x2f12cc: 0xae320020  sw          $s2, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F12D0u;
        goto label_2f12d0;
    }
    ctx->pc = 0x2F12C8u;
    {
        const bool branch_taken_0x2f12c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f12c8) {
            ctx->pc = 0x2F12CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F12C8u;
            // 0x2f12cc: 0xae320020  sw          $s2, 0x20($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F12F4u;
            goto label_2f12f4;
        }
    }
    ctx->pc = 0x2F12D0u;
label_2f12d0:
    // 0x2f12d0: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x2f12d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2f12d4:
    // 0x2f12d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f12d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f12d8:
    // 0x2f12d8: 0xc1eb55c  jal         func_7AD570
label_2f12dc:
    if (ctx->pc == 0x2F12DCu) {
        ctx->pc = 0x2F12DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F12D8u;
        // 0x2f12dc: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F12E0u;
        goto label_2f12e0;
    }
    ctx->pc = 0x2F12D8u;
    SET_GPR_U32(ctx, 31, 0x2F12E0u);
    ctx->pc = 0x2F12DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F12D8u;
    // 0x2f12dc: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x2F12D8u, 0x2F12E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F12E0u;
label_2f12e0:
    // 0x2f12e0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x2f12e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2f12e4:
    // 0x2f12e4: 0x60f809  jalr        $v1
label_2f12e8:
    if (ctx->pc == 0x2F12E8u) {
        ctx->pc = 0x2F12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F12E4u;
        // 0x2f12e8: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F12ECu;
        goto label_2f12ec;
    }
    ctx->pc = 0x2F12E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F12ECu);
        ctx->pc = 0x2F12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F12E4u;
        // 0x2f12e8: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F12E4u, 0x2F12ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F12ECu;
label_2f12ec:
    // 0x2f12ec: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x2f12ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_2f12f0:
    // 0x2f12f0: 0xae320020  sw          $s2, 0x20($s1)
    ctx->pc = 0x2f12f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 18));
label_2f12f4:
    // 0x2f12f4: 0xae33001c  sw          $s3, 0x1C($s1)
    ctx->pc = 0x2f12f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 19));
label_2f12f8:
    // 0x2f12f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2f12f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f12fc:
    // 0x2f12fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2f12fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f1300:
    // 0x2f1300: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2f1300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f1304:
    // 0x2f1304: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2f1304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f1308:
    // 0x2f1308: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2f1308u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f130c:
    // 0x2f130c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f130cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1310:
    // 0x2f1310: 0x3e00008  jr          $ra
label_2f1314:
    if (ctx->pc == 0x2F1314u) {
        ctx->pc = 0x2F1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1310u;
        // 0x2f1314: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1318u;
        goto label_fallthrough_0x2f1310;
    }
    ctx->pc = 0x2F1310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1310u;
        // 0x2f1314: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f1310:
    ctx->pc = 0x2F1318u;
}
