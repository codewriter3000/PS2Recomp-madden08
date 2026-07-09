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

// Function: FUN_00829ff0
// Address: 0x829ff0 - 0x82a1b0
void FUN_00829ff0_0x829ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00829ff0_0x829ff0");
#endif

    switch (ctx->pc) {
        case 0x82a060u: goto label_82a060;
        case 0x82a090u: goto label_82a090;
        case 0x82a0acu: goto label_82a0ac;
        case 0x82a0b4u: goto label_82a0b4;
        case 0x82a0fcu: goto label_82a0fc;
        case 0x82a124u: goto label_82a124;
        case 0x82a130u: goto label_82a130;
        case 0x82a160u: goto label_82a160;
        case 0x82a168u: goto label_82a168;
        case 0x82a18cu: goto label_82a18c;
        case 0x82a198u: goto label_82a198;
        default: break;
    }

    ctx->pc = 0x829ff0u;

    // 0x829ff0: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x829ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x829ff4: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x829ff4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x829ff8: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x829ff8u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x829ffc: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x829ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x82a000: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x82a000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x82a004: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x82a004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a008: 0x3442fc00  ori         $v0, $v0, 0xFC00
    ctx->pc = 0x82a008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64512);
    // 0x82a00c: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x82a00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x82a010: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x82a010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x82a014: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82a014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82a018: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x82a018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x82a01c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x82a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x82a020: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x82a020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x82a024: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x82a024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x82a028: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x82A028u;
    {
        const bool branch_taken_0x82a028 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x82a028) {
            ctx->pc = 0x82A02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82A028u;
            // 0x82a02c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x82A030u;
            goto label_82a030;
        }
    }
    ctx->pc = 0x82A030u;
label_82a030:
    // 0x82a030: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a034: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x82a034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x82a038: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82a038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a03c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x82a03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x82a040: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x82a040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x82a044: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x82a044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x82a048: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x82a04c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x82a04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x82a050: 0x4012  mflo        $t0
    ctx->pc = 0x82a050u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x82a054: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x82a054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x82a058: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x82a058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x82a05c: 0x0  nop
    ctx->pc = 0x82a05cu;
    // NOP
label_82a060:
    // 0x82a060: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x82a064: 0x0  nop
    ctx->pc = 0x82a064u;
    // NOP
    // 0x82a068: 0x0  nop
    ctx->pc = 0x82a068u;
    // NOP
    // 0x82a06c: 0x0  nop
    ctx->pc = 0x82a06cu;
    // NOP
    // 0x82a070: 0x0  nop
    ctx->pc = 0x82a070u;
    // NOP
    // 0x82a074: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A074u;
    {
        const bool branch_taken_0x82a074 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x82a074) {
            ctx->pc = 0x82A060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a060;
        }
    }
    ctx->pc = 0x82A07Cu;
    // 0x82a07c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x82a07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x82a080: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x82a080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82a084: 0x24a5a688  addiu       $a1, $a1, -0x5978
    ctx->pc = 0x82a084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944392));
    // 0x82a088: 0xc207d30  jal         func_81F4C0
    ctx->pc = 0x82A088u;
    SET_GPR_U32(ctx, 31, 0x82A090u);
    ctx->pc = 0x82A08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A088u;
    // 0x82a08c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4C0u, 0x82A088u, 0x82A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A090u;
label_82a090:
    // 0x82a090: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x82a090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a094: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x82a094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82a098: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a09c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x82a09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82a0a0: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x82a0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x82a0a4: 0xc2080a6  jal         func_820298
    ctx->pc = 0x82A0A4u;
    SET_GPR_U32(ctx, 31, 0x82A0ACu);
    ctx->pc = 0x82A0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A0A4u;
    // 0x82a0a8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820298u, 0x82A0A4u, 0x82A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A0ACu;
label_82a0ac:
    // 0x82a0ac: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82A0ACu;
    SET_GPR_U32(ctx, 31, 0x82A0B4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82A0ACu, 0x82A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A0B4u;
label_82a0b4:
    // 0x82a0b4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x82a0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x82a0b8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a0bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82a0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82a0c0: 0x3484b010  ori         $a0, $a0, 0xB010
    ctx->pc = 0x82a0c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45072);
    // 0x82a0c4: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x82a0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x82a0c8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x82a0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x82a0cc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x82a0ccu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a0d0: 0x34a5b020  ori         $a1, $a1, 0xB020
    ctx->pc = 0x82a0d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45088);
    // 0x82a0d4: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x82a0d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x82a0d8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a0dc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x82a0dcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a0e0: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x82a0e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x82a0e4: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x82a0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x82a0e8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x82a0e8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a0ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82A0ECu;
    {
        const bool branch_taken_0x82a0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A0ECu;
        // 0x82a0f0: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a0ec) {
            ctx->pc = 0x82A100u;
            goto label_82a100;
        }
    }
    ctx->pc = 0x82A0F4u;
    // 0x82a0f4: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82A0F4u;
    SET_GPR_U32(ctx, 31, 0x82A0FCu);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82A0F4u, 0x82A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A0FCu;
label_82a0fc:
    // 0x82a0fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_82a100:
    // 0x82a100: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x82a100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x82a104: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82a104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82a108: 0x346303ff  ori         $v1, $v1, 0x3FF
    ctx->pc = 0x82a108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1023);
    // 0x82a10c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82a10cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a110: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x82a110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82a114: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x82a114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x82a118: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x82a118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a11c: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82A11Cu;
    SET_GPR_U32(ctx, 31, 0x82A124u);
    ctx->pc = 0x82A120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A11Cu;
    // 0x82a120: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82A11Cu, 0x82A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A124u;
label_82a124:
    // 0x82a124: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x82a124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x82a128: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x82a128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82a12c: 0x0  nop
    ctx->pc = 0x82a12cu;
    // NOP
label_82a130:
    // 0x82a130: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x82a130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82a134: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x82a134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x82a138: 0x0  nop
    ctx->pc = 0x82a138u;
    // NOP
    // 0x82a13c: 0x0  nop
    ctx->pc = 0x82a13cu;
    // NOP
    // 0x82a140: 0x0  nop
    ctx->pc = 0x82a140u;
    // NOP
    // 0x82a144: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A144u;
    {
        const bool branch_taken_0x82a144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82a144) {
            ctx->pc = 0x82A130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a130;
        }
    }
    ctx->pc = 0x82A14Cu;
    // 0x82a14c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82A14Cu;
    {
        const bool branch_taken_0x82a14c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A14Cu;
        // 0x82a150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a14c) {
            ctx->pc = 0x82A160u;
            goto label_82a160;
        }
    }
    ctx->pc = 0x82A154u;
    // 0x82a154: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82a154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82a158: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82A158u;
    SET_GPR_U32(ctx, 31, 0x82A160u);
    ctx->pc = 0x82A15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A158u;
    // 0x82a15c: 0x24a52d78  addiu       $a1, $a1, 0x2D78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82A158u, 0x82A160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A160u;
label_82a160:
    // 0x82a160: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a164: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
label_82a168:
    // 0x82a168: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a168u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a16c: 0x0  nop
    ctx->pc = 0x82a16cu;
    // NOP
    // 0x82a170: 0x0  nop
    ctx->pc = 0x82a170u;
    // NOP
    // 0x82a174: 0x0  nop
    ctx->pc = 0x82a174u;
    // NOP
    // 0x82a178: 0x0  nop
    ctx->pc = 0x82a178u;
    // NOP
    // 0x82a17c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A17Cu;
    {
        const bool branch_taken_0x82a17c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x82a17c) {
            ctx->pc = 0x82A168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a168;
        }
    }
    ctx->pc = 0x82A184u;
    // 0x82a184: 0xc20808c  jal         func_820230
    ctx->pc = 0x82A184u;
    SET_GPR_U32(ctx, 31, 0x82A18Cu);
    ctx->pc = 0x82A188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A184u;
    // 0x82a188: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820230u, 0x82A184u, 0x82A18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A18Cu;
label_82a18c:
    // 0x82a18c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x82a18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a190: 0xc207d34  jal         func_81F4D0
    ctx->pc = 0x82A190u;
    SET_GPR_U32(ctx, 31, 0x82A198u);
    ctx->pc = 0x82A194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A190u;
    // 0x82a194: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4D0u, 0x82A190u, 0x82A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A198u;
label_82a198:
    // 0x82a198: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x82a198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82a19c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x82a19cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82a1a0: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x82a1a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82a1a4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x82a1a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82a1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x82A1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A1A8u;
        // 0x82a1ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82A1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82A1B0u;
}
