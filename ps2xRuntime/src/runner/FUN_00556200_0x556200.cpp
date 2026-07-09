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

// Function: FUN_00556200
// Address: 0x556200 - 0x5563c8
void FUN_00556200_0x556200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00556200_0x556200");
#endif

    switch (ctx->pc) {
        case 0x556240u: goto label_556240;
        case 0x556248u: goto label_556248;
        case 0x556254u: goto label_556254;
        case 0x5562b4u: goto label_5562b4;
        case 0x5562bcu: goto label_5562bc;
        case 0x5562f4u: goto label_5562f4;
        case 0x556328u: goto label_556328;
        case 0x556330u: goto label_556330;
        case 0x556368u: goto label_556368;
        case 0x556388u: goto label_556388;
        default: break;
    }

    ctx->pc = 0x556200u;

    // 0x556200: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x556200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x556204: 0x8f828fb8  lw          $v0, -0x7048($gp)
    ctx->pc = 0x556204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x556208: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x556208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x55620c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x55620cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x556210: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x556210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556214: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x556214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x556218: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x556218u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55621c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x55621cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x556220: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x556220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x556224: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x556224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x556228: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x556228u;
    {
        const bool branch_taken_0x556228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556228u;
        // 0x55622c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556228) {
            ctx->pc = 0x5563A0u;
            goto label_5563a0;
        }
    }
    ctx->pc = 0x556230u;
    // 0x556230: 0x1240005c  beqz        $s2, . + 4 + (0x5C << 2)
    ctx->pc = 0x556230u;
    {
        const bool branch_taken_0x556230 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x556234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556230u;
        // 0x556234: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556230) {
            ctx->pc = 0x5563A4u;
            goto label_5563a4;
        }
    }
    ctx->pc = 0x556238u;
    // 0x556238: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x556238u;
    SET_GPR_U32(ctx, 31, 0x556240u);
    ctx->pc = 0x55623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556238u;
    // 0x55623c: 0x8f919e80  lw          $s1, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x556238u, 0x556240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556240u;
label_556240:
    // 0x556240: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x556240u;
    SET_GPR_U32(ctx, 31, 0x556248u);
    ctx->pc = 0x556244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556240u;
    // 0x556244: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x556240u, 0x556248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556248u;
label_556248:
    // 0x556248: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x556248u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x55624c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x55624Cu;
    SET_GPR_U32(ctx, 31, 0x556254u);
    ctx->pc = 0x556250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55624Cu;
    // 0x556250: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x55624Cu, 0x556254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556254u;
label_556254:
    // 0x556254: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x556254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x556258: 0x8f848fb8  lw          $a0, -0x7048($gp)
    ctx->pc = 0x556258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x55625c: 0x2474c678  addiu       $s4, $v1, -0x3988
    ctx->pc = 0x55625cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x556260: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x556260u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556264: 0x8085001a  lb          $a1, 0x1A($a0)
    ctx->pc = 0x556264u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x556268: 0x2e030001  sltiu       $v1, $s0, 0x1
    ctx->pc = 0x556268u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55626c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x55626cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x556270: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x556270u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x556274: 0xc680071c  lwc1        $f0, 0x71C($s4)
    ctx->pc = 0x556274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x556278: 0x5102a  slt         $v0, $zero, $a1
    ctx->pc = 0x556278u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x55627c: 0x52fc2  srl         $a1, $a1, 31
    ctx->pc = 0x55627cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x556280: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x556280u;
    {
        const bool branch_taken_0x556280 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x556284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556280u;
        // 0x556284: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x556280) {
            ctx->pc = 0x556320u;
            goto label_556320;
        }
    }
    ctx->pc = 0x556288u;
    // 0x556288: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x556288u;
    {
        const bool branch_taken_0x556288 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x556288) {
            ctx->pc = 0x5562ACu;
            goto label_5562ac;
        }
    }
    ctx->pc = 0x556290u;
    // 0x556290: 0x3c01c0d0  lui         $at, 0xC0D0
    ctx->pc = 0x556290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49360 << 16));
    // 0x556294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x556294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x556298: 0x0  nop
    ctx->pc = 0x556298u;
    // NOP
    // 0x55629c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x55629cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5562a0: 0x0  nop
    ctx->pc = 0x5562a0u;
    // NOP
    // 0x5562a4: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5562A4u;
    {
        const bool branch_taken_0x5562a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5562a4) {
            ctx->pc = 0x5562FCu;
            goto label_5562fc;
        }
    }
    ctx->pc = 0x5562ACu;
label_5562ac:
    // 0x5562ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5562ACu;
    SET_GPR_U32(ctx, 31, 0x5562B4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5562ACu, 0x5562B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5562B4u;
label_5562b4:
    // 0x5562b4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5562B4u;
    SET_GPR_U32(ctx, 31, 0x5562BCu);
    ctx->pc = 0x5562B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5562B4u;
    // 0x5562b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5562B4u, 0x5562BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5562BCu;
label_5562bc:
    // 0x5562bc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5562bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5562c0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5562C0u;
    {
        const bool branch_taken_0x5562c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5562c0) {
            ctx->pc = 0x5562ECu;
            goto label_5562ec;
        }
    }
    ctx->pc = 0x5562C8u;
    // 0x5562c8: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5562C8u;
    {
        const bool branch_taken_0x5562c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5562c8) {
            ctx->pc = 0x5562CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5562C8u;
            // 0x5562cc: 0x92830769  lbu         $v1, 0x769($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1897)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5562E0u;
            goto label_5562e0;
        }
    }
    ctx->pc = 0x5562D0u;
    // 0x5562d0: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x5562d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5562d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5562D4u;
    {
        const bool branch_taken_0x5562d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5562d4) {
            ctx->pc = 0x5562ECu;
            goto label_5562ec;
        }
    }
    ctx->pc = 0x5562DCu;
    // 0x5562dc: 0x92830769  lbu         $v1, 0x769($s4)
    ctx->pc = 0x5562dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1897)));
label_5562e0:
    // 0x5562e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5562e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5562e4: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5562E4u;
    {
        const bool branch_taken_0x5562e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5562e4) {
            ctx->pc = 0x55636Cu;
            goto label_55636c;
        }
    }
    ctx->pc = 0x5562ECu;
label_5562ec:
    // 0x5562ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5562ECu;
    SET_GPR_U32(ctx, 31, 0x5562F4u);
    ctx->pc = 0x5562F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5562ECu;
    // 0x5562f0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5562ECu, 0x5562F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5562F4u;
label_5562f4:
    // 0x5562f4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5562F4u;
    {
        const bool branch_taken_0x5562f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5562F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5562F4u;
        // 0x5562f8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5562f4) {
            ctx->pc = 0x55636Cu;
            goto label_55636c;
        }
    }
    ctx->pc = 0x5562FCu;
label_5562fc:
    // 0x5562fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5562FCu;
    {
        const bool branch_taken_0x5562fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5562fc) {
            ctx->pc = 0x556320u;
            goto label_556320;
        }
    }
    ctx->pc = 0x556304u;
    // 0x556304: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x556304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x556308: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x556308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55630c: 0x0  nop
    ctx->pc = 0x55630cu;
    // NOP
    // 0x556310: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x556310u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x556314: 0x0  nop
    ctx->pc = 0x556314u;
    // NOP
    // 0x556318: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x556318u;
    {
        const bool branch_taken_0x556318 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x556318) {
            ctx->pc = 0x55636Cu;
            goto label_55636c;
        }
    }
    ctx->pc = 0x556320u;
label_556320:
    // 0x556320: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x556320u;
    SET_GPR_U32(ctx, 31, 0x556328u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x556320u, 0x556328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556328u;
label_556328:
    // 0x556328: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x556328u;
    SET_GPR_U32(ctx, 31, 0x556330u);
    ctx->pc = 0x55632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556328u;
    // 0x55632c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x556328u, 0x556330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556330u;
label_556330:
    // 0x556330: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x556330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x556334: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x556334u;
    {
        const bool branch_taken_0x556334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x556334) {
            ctx->pc = 0x556360u;
            goto label_556360;
        }
    }
    ctx->pc = 0x55633Cu;
    // 0x55633c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x55633Cu;
    {
        const bool branch_taken_0x55633c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x556340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55633Cu;
        // 0x556340: 0x26a2c678  addiu       $v0, $s5, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55633c) {
            ctx->pc = 0x556350u;
            goto label_556350;
        }
    }
    ctx->pc = 0x556344u;
    // 0x556344: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x556344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x556348: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x556348u;
    {
        const bool branch_taken_0x556348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556348u;
        // 0x55634c: 0x26a2c678  addiu       $v0, $s5, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556348) {
            ctx->pc = 0x556360u;
            goto label_556360;
        }
    }
    ctx->pc = 0x556350u;
label_556350:
    // 0x556350: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x556350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556354: 0x90430769  lbu         $v1, 0x769($v0)
    ctx->pc = 0x556354u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1897)));
    // 0x556358: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x556358u;
    {
        const bool branch_taken_0x556358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x556358) {
            ctx->pc = 0x55636Cu;
            goto label_55636c;
        }
    }
    ctx->pc = 0x556360u;
label_556360:
    // 0x556360: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x556360u;
    SET_GPR_U32(ctx, 31, 0x556368u);
    ctx->pc = 0x556364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556360u;
    // 0x556364: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x556360u, 0x556368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556368u;
label_556368:
    // 0x556368: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x556368u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_55636c:
    // 0x55636c: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x55636Cu;
    {
        const bool branch_taken_0x55636c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x556370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55636Cu;
        // 0x556370: 0x26b0c678  addiu       $s0, $s5, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55636c) {
            ctx->pc = 0x5563A0u;
            goto label_5563a0;
        }
    }
    ctx->pc = 0x556374u;
    // 0x556374: 0x92020769  lbu         $v0, 0x769($s0)
    ctx->pc = 0x556374u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1897)));
    // 0x556378: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x556378u;
    {
        const bool branch_taken_0x556378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556378u;
        // 0x55637c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556378) {
            ctx->pc = 0x5563A4u;
            goto label_5563a4;
        }
    }
    ctx->pc = 0x556380u;
    // 0x556380: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x556380u;
    SET_GPR_U32(ctx, 31, 0x556388u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x556380u, 0x556388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556388u;
label_556388:
    // 0x556388: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x556388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x55638c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55638Cu;
    {
        const bool branch_taken_0x55638c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x556390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55638Cu;
        // 0x556390: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55638c) {
            ctx->pc = 0x5563A4u;
            goto label_5563a4;
        }
    }
    ctx->pc = 0x556394u;
    // 0x556394: 0x9202075b  lbu         $v0, 0x75B($s0)
    ctx->pc = 0x556394u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1883)));
    // 0x556398: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x556398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x55639c: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x55639cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_5563a0:
    // 0x5563a0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5563a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5563a4:
    // 0x5563a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5563a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5563a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5563a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5563ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5563acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5563b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5563b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5563b4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5563b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5563b8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5563b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5563bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5563bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5563c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5563C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5563C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5563C0u;
        // 0x5563c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5563C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5563C8u;
}
