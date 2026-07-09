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

// Function: FUN_0061af90
// Address: 0x61af90 - 0x61b128
void FUN_0061af90_0x61af90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061af90_0x61af90");
#endif

    switch (ctx->pc) {
        case 0x61afb0u: goto label_61afb0;
        case 0x61b0fcu: goto label_61b0fc;
        default: break;
    }

    ctx->pc = 0x61af90u;

    // 0x61af90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61af90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61af94: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x61af94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61af98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61af98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61af9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61af9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61afa0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x61afa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61afa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61afa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61afa8: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61AFA8u;
    SET_GPR_U32(ctx, 31, 0x61AFB0u);
    ctx->pc = 0x61AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AFA8u;
    // 0x61afac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61AFA8u, 0x61AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AFB0u;
label_61afb0:
    // 0x61afb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61afb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61afb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61afb8: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x61AFB8u;
    {
        const bool branch_taken_0x61afb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61afb8) {
            ctx->pc = 0x61B024u;
            goto label_61b024;
        }
    }
    ctx->pc = 0x61AFC0u;
    // 0x61afc0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61AFC0u;
    {
        const bool branch_taken_0x61afc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AFC0u;
        // 0x61afc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61afc0) {
            ctx->pc = 0x61AFE0u;
            goto label_61afe0;
        }
    }
    ctx->pc = 0x61AFC8u;
    // 0x61afc8: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x61AFC8u;
    {
        const bool branch_taken_0x61afc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AFC8u;
        // 0x61afcc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61afc8) {
            ctx->pc = 0x61B06Cu;
            goto label_61b06c;
        }
    }
    ctx->pc = 0x61AFD0u;
    // 0x61afd0: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x61AFD0u;
    {
        const bool branch_taken_0x61afd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61afd0) {
            ctx->pc = 0x61B0B4u;
            goto label_61b0b4;
        }
    }
    ctx->pc = 0x61AFD8u;
    // 0x61afd8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x61AFD8u;
    {
        const bool branch_taken_0x61afd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AFD8u;
        // 0x61afdc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61afd8) {
            ctx->pc = 0x61B104u;
            goto label_61b104;
        }
    }
    ctx->pc = 0x61AFE0u;
label_61afe0:
    // 0x61afe0: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61AFE0u;
    {
        const bool branch_taken_0x61afe0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x61AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AFE0u;
        // 0x61afe4: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61afe0) {
            ctx->pc = 0x61AFFCu;
            goto label_61affc;
        }
    }
    ctx->pc = 0x61AFE8u;
    // 0x61afe8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x61afe8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61afec: 0x0  nop
    ctx->pc = 0x61afecu;
    // NOP
    // 0x61aff0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61aff0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61aff4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61AFF4u;
    {
        const bool branch_taken_0x61aff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61aff4) {
            ctx->pc = 0x61B014u;
            goto label_61b014;
        }
    }
    ctx->pc = 0x61AFFCu;
label_61affc:
    // 0x61affc: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x61affcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x61b000: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61b000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61b004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61b004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b008: 0x0  nop
    ctx->pc = 0x61b008u;
    // NOP
    // 0x61b00c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b00cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b010: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61b010u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_61b014:
    // 0x61b014: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61b014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61b018: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61b018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61b01c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x61B01Cu;
    {
        const bool branch_taken_0x61b01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b01c) {
            ctx->pc = 0x61B0F4u;
            goto label_61b0f4;
        }
    }
    ctx->pc = 0x61B024u;
label_61b024:
    // 0x61b024: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61B024u;
    {
        const bool branch_taken_0x61b024 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x61B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B024u;
        // 0x61b028: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b024) {
            ctx->pc = 0x61B040u;
            goto label_61b040;
        }
    }
    ctx->pc = 0x61B02Cu;
    // 0x61b02c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x61b02cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b030: 0x0  nop
    ctx->pc = 0x61b030u;
    // NOP
    // 0x61b034: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b034u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b038: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61B038u;
    {
        const bool branch_taken_0x61b038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b038) {
            ctx->pc = 0x61B058u;
            goto label_61b058;
        }
    }
    ctx->pc = 0x61B040u;
label_61b040:
    // 0x61b040: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x61b040u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x61b044: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61b044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61b048: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61b048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b04c: 0x0  nop
    ctx->pc = 0x61b04cu;
    // NOP
    // 0x61b050: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b050u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b054: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61b054u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_61b058:
    // 0x61b058: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x61b058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x61b05c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61b05cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61b060: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61b060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61b064: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x61B064u;
    {
        const bool branch_taken_0x61b064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b064) {
            ctx->pc = 0x61B0F4u;
            goto label_61b0f4;
        }
    }
    ctx->pc = 0x61B06Cu;
label_61b06c:
    // 0x61b06c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61B06Cu;
    {
        const bool branch_taken_0x61b06c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x61B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B06Cu;
        // 0x61b070: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b06c) {
            ctx->pc = 0x61B088u;
            goto label_61b088;
        }
    }
    ctx->pc = 0x61B074u;
    // 0x61b074: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x61b074u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b078: 0x0  nop
    ctx->pc = 0x61b078u;
    // NOP
    // 0x61b07c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b07cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b080: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61B080u;
    {
        const bool branch_taken_0x61b080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b080) {
            ctx->pc = 0x61B0A0u;
            goto label_61b0a0;
        }
    }
    ctx->pc = 0x61B088u;
label_61b088:
    // 0x61b088: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x61b088u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x61b08c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61b08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61b090: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61b090u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b094: 0x0  nop
    ctx->pc = 0x61b094u;
    // NOP
    // 0x61b098: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b098u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b09c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61b09cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_61b0a0:
    // 0x61b0a0: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x61b0a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x61b0a4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61b0a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61b0a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61b0a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61b0ac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x61B0ACu;
    {
        const bool branch_taken_0x61b0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b0ac) {
            ctx->pc = 0x61B0F4u;
            goto label_61b0f4;
        }
    }
    ctx->pc = 0x61B0B4u;
label_61b0b4:
    // 0x61b0b4: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61B0B4u;
    {
        const bool branch_taken_0x61b0b4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x61B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B0B4u;
        // 0x61b0b8: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b0b4) {
            ctx->pc = 0x61B0D0u;
            goto label_61b0d0;
        }
    }
    ctx->pc = 0x61B0BCu;
    // 0x61b0bc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x61b0bcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b0c0: 0x0  nop
    ctx->pc = 0x61b0c0u;
    // NOP
    // 0x61b0c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b0c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b0c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61B0C8u;
    {
        const bool branch_taken_0x61b0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b0c8) {
            ctx->pc = 0x61B0E8u;
            goto label_61b0e8;
        }
    }
    ctx->pc = 0x61B0D0u;
label_61b0d0:
    // 0x61b0d0: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x61b0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x61b0d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61b0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61b0d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61b0d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b0dc: 0x0  nop
    ctx->pc = 0x61b0dcu;
    // NOP
    // 0x61b0e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b0e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b0e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61b0e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_61b0e8:
    // 0x61b0e8: 0x3c01c123  lui         $at, 0xC123
    ctx->pc = 0x61b0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49443 << 16));
    // 0x61b0ec: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61b0ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61b0f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61b0f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_61b0f4:
    // 0x61b0f4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x61B0F4u;
    SET_GPR_U32(ctx, 31, 0x61B0FCu);
    ctx->pc = 0x61B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B0F4u;
    // 0x61b0f8: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x61B0F4u, 0x61B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B0FCu;
label_61b0fc:
    // 0x61b0fc: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x61b0fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x61b100: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x61b100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_61b104:
    // 0x61b104: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x61b104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x61b108: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x61b108u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x61b10c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x61b10cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b110: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x61b110u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x61b114: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61b114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61b118: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61b118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61b11c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61b11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61b120: 0x3e00008  jr          $ra
    ctx->pc = 0x61B120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B120u;
        // 0x61b124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B128u;
}
