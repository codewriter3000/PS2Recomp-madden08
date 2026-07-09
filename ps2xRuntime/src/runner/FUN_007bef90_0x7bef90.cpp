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

// Function: FUN_007bef90
// Address: 0x7bef90 - 0x7bf0d0
void FUN_007bef90_0x7bef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bef90_0x7bef90");
#endif

    switch (ctx->pc) {
        case 0x7befacu: goto label_7befac;
        case 0x7befc4u: goto label_7befc4;
        case 0x7befccu: goto label_7befcc;
        case 0x7befdcu: goto label_7befdc;
        case 0x7bf040u: goto label_7bf040;
        case 0x7bf074u: goto label_7bf074;
        default: break;
    }

    ctx->pc = 0x7bef90u;

    // 0x7bef90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bef94: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bef94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bef98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bef9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7befa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7befa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7befa4: 0xc1efeac  jal         func_7BFAB0
    ctx->pc = 0x7BEFA4u;
    SET_GPR_U32(ctx, 31, 0x7BEFACu);
    ctx->pc = 0x7BEFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEFA4u;
    // 0x7befa8: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFAB0u, 0x7BEFA4u, 0x7BEFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEFACu;
label_7befac:
    // 0x7befac: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x7befacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7befb0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7befb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7befb4: 0x448018  mult        $s0, $v0, $a0
    ctx->pc = 0x7befb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7befb8: 0x24637e60  addiu       $v1, $v1, 0x7E60
    ctx->pc = 0x7befb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32352));
    // 0x7befbc: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x7BEFBCu;
    SET_GPR_U32(ctx, 31, 0x7BEFC4u);
    ctx->pc = 0x7BEFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEFBCu;
    // 0x7befc0: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x7BEFBCu, 0x7BEFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEFC4u;
label_7befc4:
    // 0x7befc4: 0xc1eff9c  jal         func_7BFE70
    ctx->pc = 0x7BEFC4u;
    SET_GPR_U32(ctx, 31, 0x7BEFCCu);
    ctx->pc = 0x7BEFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEFC4u;
    // 0x7befc8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFE70u, 0x7BEFC4u, 0x7BEFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEFCCu;
label_7befcc:
    // 0x7befcc: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x7befccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7befd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7befd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7befd4: 0xc1efe72  jal         func_7BF9C8
    ctx->pc = 0x7BEFD4u;
    SET_GPR_U32(ctx, 31, 0x7BEFDCu);
    ctx->pc = 0x7BEFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEFD4u;
    // 0x7befd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF9C8u, 0x7BEFD4u, 0x7BEFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEFDCu;
label_7befdc:
    // 0x7befdc: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7befdcu;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x7befe0: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x7befe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x7befe4: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x7befe4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x7befe8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7befe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7befec: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x7befecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7beff0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x7beff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7beff4: 0x7393a  dsrl        $a3, $a3, 4
    ctx->pc = 0x7beff4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 4);
    // 0x7beff8: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x7beff8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7beffc: 0xde050008  ld          $a1, 0x8($s0)
    ctx->pc = 0x7beffcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7bf000: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7bf000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7bf004: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7bf004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7bf008: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x7bf008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7bf00c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7bf00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7bf010: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x7bf010u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x7bf014: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x7bf014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x7bf018: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x7bf018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bf01c: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x7bf01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x7bf020: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x7bf020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7bf024: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7bf024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7bf028: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x7bf028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x7bf02c: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x7bf02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x7bf030: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x7bf030u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
    // 0x7bf034: 0xfe030018  sd          $v1, 0x18($s0)
    ctx->pc = 0x7bf034u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 3));
    // 0x7bf038: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x7BF038u;
    SET_GPR_U32(ctx, 31, 0x7BF040u);
    ctx->pc = 0x7BF03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF038u;
    // 0x7bf03c: 0xfe020000  sd          $v0, 0x0($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x7BF038u, 0x7BF040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF040u;
label_7bf040:
    // 0x7bf040: 0x242202a  slt         $a0, $s2, $v0
    ctx->pc = 0x7bf040u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7bf044: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x7bf044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x7bf048: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x7bf048u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x7bf04c: 0x118942  srl         $s1, $s1, 5
    ctx->pc = 0x7bf04cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), 5));
    // 0x7bf050: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x7bf050u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x7bf054: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x7bf054u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x7bf058: 0x11883e  dsrl32      $s1, $s1, 0
    ctx->pc = 0x7bf058u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x7bf05c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7bf05cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7bf060: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x7bf060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x7bf064: 0x2231825  or          $v1, $s1, $v1
    ctx->pc = 0x7bf064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x7bf068: 0xfe020038  sd          $v0, 0x38($s0)
    ctx->pc = 0x7bf068u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 2));
    // 0x7bf06c: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x7BF06Cu;
    SET_GPR_U32(ctx, 31, 0x7BF074u);
    ctx->pc = 0x7BF070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF06Cu;
    // 0x7bf070: 0xfe030010  sd          $v1, 0x10($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x7BF06Cu, 0x7BF074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF074u;
label_7bf074:
    // 0x7bf074: 0x242902a  slt         $s2, $s2, $v0
    ctx->pc = 0x7bf074u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7bf078: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x7bf078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x7bf07c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7bf07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7bf080: 0x52180b  movn        $v1, $v0, $s2
    ctx->pc = 0x7bf080u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x7bf084: 0x9fa20000  lwu         $v0, 0x0($sp)
    ctx->pc = 0x7bf084u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf088: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x7bf088u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x7bf08c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7bf08cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7bf090: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7bf090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7bf094: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7bf094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7bf098: 0x2238825  or          $s1, $s1, $v1
    ctx->pc = 0x7bf098u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x7bf09c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x7bf09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7bf0a0: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x7bf0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7bf0a4: 0xfe110030  sd          $s1, 0x30($s0)
    ctx->pc = 0x7bf0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 17));
    // 0x7bf0a8: 0xfe020040  sd          $v0, 0x40($s0)
    ctx->pc = 0x7bf0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2));
    // 0x7bf0ac: 0xfe050028  sd          $a1, 0x28($s0)
    ctx->pc = 0x7bf0acu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 5));
    // 0x7bf0b0: 0xfe040048  sd          $a0, 0x48($s0)
    ctx->pc = 0x7bf0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 4));
    // 0x7bf0b4: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x7bf0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x7bf0b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bf0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bf0bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bf0bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bf0c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bf0c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bf0c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7bf0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bf0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF0C8u;
        // 0x7bf0cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF0D0u;
}
