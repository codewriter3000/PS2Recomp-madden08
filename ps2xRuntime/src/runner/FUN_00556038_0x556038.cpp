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

// Function: FUN_00556038
// Address: 0x556038 - 0x556200
void FUN_00556038_0x556038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00556038_0x556038");
#endif

    switch (ctx->pc) {
        case 0x556078u: goto label_556078;
        case 0x556080u: goto label_556080;
        case 0x55608cu: goto label_55608c;
        case 0x5560ecu: goto label_5560ec;
        case 0x5560f4u: goto label_5560f4;
        case 0x55612cu: goto label_55612c;
        case 0x556160u: goto label_556160;
        case 0x556168u: goto label_556168;
        case 0x5561a0u: goto label_5561a0;
        case 0x5561c0u: goto label_5561c0;
        default: break;
    }

    ctx->pc = 0x556038u;

    // 0x556038: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x556038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x55603c: 0x8f828fb8  lw          $v0, -0x7048($gp)
    ctx->pc = 0x55603cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x556040: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x556040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x556044: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x556044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x556048: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x556048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55604c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x55604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x556050: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x556050u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556054: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x556054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x556058: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x556058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x55605c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x55605cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x556060: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x556060u;
    {
        const bool branch_taken_0x556060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556060u;
        // 0x556064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556060) {
            ctx->pc = 0x5561D8u;
            goto label_5561d8;
        }
    }
    ctx->pc = 0x556068u;
    // 0x556068: 0x1240005c  beqz        $s2, . + 4 + (0x5C << 2)
    ctx->pc = 0x556068u;
    {
        const bool branch_taken_0x556068 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x55606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556068u;
        // 0x55606c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556068) {
            ctx->pc = 0x5561DCu;
            goto label_5561dc;
        }
    }
    ctx->pc = 0x556070u;
    // 0x556070: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x556070u;
    SET_GPR_U32(ctx, 31, 0x556078u);
    ctx->pc = 0x556074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556070u;
    // 0x556074: 0x8f919e80  lw          $s1, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x556070u, 0x556078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556078u;
label_556078:
    // 0x556078: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x556078u;
    SET_GPR_U32(ctx, 31, 0x556080u);
    ctx->pc = 0x55607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556078u;
    // 0x55607c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x556078u, 0x556080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556080u;
label_556080:
    // 0x556080: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x556080u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x556084: 0xc187750  jal         func_61DD40
    ctx->pc = 0x556084u;
    SET_GPR_U32(ctx, 31, 0x55608Cu);
    ctx->pc = 0x556088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556084u;
    // 0x556088: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x556084u, 0x55608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55608Cu;
label_55608c:
    // 0x55608c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x55608cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x556090: 0x8f848fb8  lw          $a0, -0x7048($gp)
    ctx->pc = 0x556090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x556094: 0x2474c678  addiu       $s4, $v1, -0x3988
    ctx->pc = 0x556094u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x556098: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x556098u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55609c: 0x8085001a  lb          $a1, 0x1A($a0)
    ctx->pc = 0x55609cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x5560a0: 0x2e030001  sltiu       $v1, $s0, 0x1
    ctx->pc = 0x5560a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5560a4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x5560a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5560a8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x5560a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x5560ac: 0xc680071c  lwc1        $f0, 0x71C($s4)
    ctx->pc = 0x5560acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5560b0: 0x5102a  slt         $v0, $zero, $a1
    ctx->pc = 0x5560b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5560b4: 0x52fc2  srl         $a1, $a1, 31
    ctx->pc = 0x5560b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x5560b8: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5560B8u;
    {
        const bool branch_taken_0x5560b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5560BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5560B8u;
        // 0x5560bc: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5560b8) {
            ctx->pc = 0x556158u;
            goto label_556158;
        }
    }
    ctx->pc = 0x5560C0u;
    // 0x5560c0: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5560C0u;
    {
        const bool branch_taken_0x5560c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x5560c0) {
            ctx->pc = 0x5560E4u;
            goto label_5560e4;
        }
    }
    ctx->pc = 0x5560C8u;
    // 0x5560c8: 0x3c01c0d0  lui         $at, 0xC0D0
    ctx->pc = 0x5560c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49360 << 16));
    // 0x5560cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5560ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5560d0: 0x0  nop
    ctx->pc = 0x5560d0u;
    // NOP
    // 0x5560d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5560d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5560d8: 0x0  nop
    ctx->pc = 0x5560d8u;
    // NOP
    // 0x5560dc: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5560DCu;
    {
        const bool branch_taken_0x5560dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5560dc) {
            ctx->pc = 0x556134u;
            goto label_556134;
        }
    }
    ctx->pc = 0x5560E4u;
label_5560e4:
    // 0x5560e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5560E4u;
    SET_GPR_U32(ctx, 31, 0x5560ECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5560E4u, 0x5560ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5560ECu;
label_5560ec:
    // 0x5560ec: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5560ECu;
    SET_GPR_U32(ctx, 31, 0x5560F4u);
    ctx->pc = 0x5560F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5560ECu;
    // 0x5560f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5560ECu, 0x5560F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5560F4u;
label_5560f4:
    // 0x5560f4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5560f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5560f8: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5560F8u;
    {
        const bool branch_taken_0x5560f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5560f8) {
            ctx->pc = 0x556124u;
            goto label_556124;
        }
    }
    ctx->pc = 0x556100u;
    // 0x556100: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x556100u;
    {
        const bool branch_taken_0x556100 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x556100) {
            ctx->pc = 0x556104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x556100u;
            // 0x556104: 0x92830769  lbu         $v1, 0x769($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1897)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x556118u;
            goto label_556118;
        }
    }
    ctx->pc = 0x556108u;
    // 0x556108: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x556108u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x55610c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55610Cu;
    {
        const bool branch_taken_0x55610c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55610c) {
            ctx->pc = 0x556124u;
            goto label_556124;
        }
    }
    ctx->pc = 0x556114u;
    // 0x556114: 0x92830769  lbu         $v1, 0x769($s4)
    ctx->pc = 0x556114u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1897)));
label_556118:
    // 0x556118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x556118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55611c: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x55611Cu;
    {
        const bool branch_taken_0x55611c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x55611c) {
            ctx->pc = 0x5561A4u;
            goto label_5561a4;
        }
    }
    ctx->pc = 0x556124u;
label_556124:
    // 0x556124: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x556124u;
    SET_GPR_U32(ctx, 31, 0x55612Cu);
    ctx->pc = 0x556128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556124u;
    // 0x556128: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x556124u, 0x55612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55612Cu;
label_55612c:
    // 0x55612c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x55612Cu;
    {
        const bool branch_taken_0x55612c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55612Cu;
        // 0x556130: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55612c) {
            ctx->pc = 0x5561A4u;
            goto label_5561a4;
        }
    }
    ctx->pc = 0x556134u;
label_556134:
    // 0x556134: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x556134u;
    {
        const bool branch_taken_0x556134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x556134) {
            ctx->pc = 0x556158u;
            goto label_556158;
        }
    }
    ctx->pc = 0x55613Cu;
    // 0x55613c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x55613cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x556140: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x556140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x556144: 0x0  nop
    ctx->pc = 0x556144u;
    // NOP
    // 0x556148: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x556148u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55614c: 0x0  nop
    ctx->pc = 0x55614cu;
    // NOP
    // 0x556150: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x556150u;
    {
        const bool branch_taken_0x556150 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x556150) {
            ctx->pc = 0x5561A4u;
            goto label_5561a4;
        }
    }
    ctx->pc = 0x556158u;
label_556158:
    // 0x556158: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x556158u;
    SET_GPR_U32(ctx, 31, 0x556160u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x556158u, 0x556160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556160u;
label_556160:
    // 0x556160: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x556160u;
    SET_GPR_U32(ctx, 31, 0x556168u);
    ctx->pc = 0x556164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556160u;
    // 0x556164: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x556160u, 0x556168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556168u;
label_556168:
    // 0x556168: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x556168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x55616c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x55616Cu;
    {
        const bool branch_taken_0x55616c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x55616c) {
            ctx->pc = 0x556198u;
            goto label_556198;
        }
    }
    ctx->pc = 0x556174u;
    // 0x556174: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x556174u;
    {
        const bool branch_taken_0x556174 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x556178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556174u;
        // 0x556178: 0x26a2c678  addiu       $v0, $s5, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556174) {
            ctx->pc = 0x556188u;
            goto label_556188;
        }
    }
    ctx->pc = 0x55617Cu;
    // 0x55617c: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x55617cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x556180: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x556180u;
    {
        const bool branch_taken_0x556180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x556184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556180u;
        // 0x556184: 0x26a2c678  addiu       $v0, $s5, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556180) {
            ctx->pc = 0x556198u;
            goto label_556198;
        }
    }
    ctx->pc = 0x556188u;
label_556188:
    // 0x556188: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x556188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55618c: 0x90430769  lbu         $v1, 0x769($v0)
    ctx->pc = 0x55618cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1897)));
    // 0x556190: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x556190u;
    {
        const bool branch_taken_0x556190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x556190) {
            ctx->pc = 0x5561A4u;
            goto label_5561a4;
        }
    }
    ctx->pc = 0x556198u;
label_556198:
    // 0x556198: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x556198u;
    SET_GPR_U32(ctx, 31, 0x5561A0u);
    ctx->pc = 0x55619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556198u;
    // 0x55619c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x556198u, 0x5561A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5561A0u;
label_5561a0:
    // 0x5561a0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x5561a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_5561a4:
    // 0x5561a4: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x5561A4u;
    {
        const bool branch_taken_0x5561a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5561A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5561A4u;
        // 0x5561a8: 0x26b0c678  addiu       $s0, $s5, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5561a4) {
            ctx->pc = 0x5561D8u;
            goto label_5561d8;
        }
    }
    ctx->pc = 0x5561ACu;
    // 0x5561ac: 0x92020769  lbu         $v0, 0x769($s0)
    ctx->pc = 0x5561acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1897)));
    // 0x5561b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5561B0u;
    {
        const bool branch_taken_0x5561b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5561B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5561B0u;
        // 0x5561b4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5561b0) {
            ctx->pc = 0x5561DCu;
            goto label_5561dc;
        }
    }
    ctx->pc = 0x5561B8u;
    // 0x5561b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5561B8u;
    SET_GPR_U32(ctx, 31, 0x5561C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5561B8u, 0x5561C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5561C0u;
label_5561c0:
    // 0x5561c0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x5561c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5561c4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5561C4u;
    {
        const bool branch_taken_0x5561c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5561C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5561C4u;
        // 0x5561c8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5561c4) {
            ctx->pc = 0x5561DCu;
            goto label_5561dc;
        }
    }
    ctx->pc = 0x5561CCu;
    // 0x5561cc: 0x9202075b  lbu         $v0, 0x75B($s0)
    ctx->pc = 0x5561ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1883)));
    // 0x5561d0: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x5561d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x5561d4: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x5561d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_5561d8:
    // 0x5561d8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5561d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5561dc:
    // 0x5561dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5561dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5561e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5561e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5561e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5561e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5561e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5561e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5561ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5561ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5561f0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5561f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5561f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5561f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5561f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5561F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5561FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5561F8u;
        // 0x5561fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5561F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556200u;
}
