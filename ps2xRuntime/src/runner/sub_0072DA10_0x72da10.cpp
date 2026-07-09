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

// Function: sub_0072DA10
// Address: 0x72da10 - 0x72dcd0
void sub_0072DA10_0x72da10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072DA10_0x72da10");
#endif

    switch (ctx->pc) {
        case 0x72da50u: goto label_72da50;
        case 0x72da64u: goto label_72da64;
        default: break;
    }

    ctx->pc = 0x72da10u;

    // 0x72da10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x72da10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x72da14: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x72da14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x72da18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x72da18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x72da1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x72da1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72da20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x72da20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x72da24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x72da24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72da28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72da28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72da2c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x72da2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72da30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x72da30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x72da34: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72da34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72da38: 0x96700b1e  lhu         $s0, 0xB1E($s3)
    ctx->pc = 0x72da38u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2846)));
    // 0x72da3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72da3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72da40: 0x24a59288  addiu       $a1, $a1, -0x6D78
    ctx->pc = 0x72da40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939272));
    // 0x72da44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72da44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72da48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72DA48u;
    SET_GPR_U32(ctx, 31, 0x72DA50u);
    ctx->pc = 0x72DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72DA48u;
    // 0x72da4c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72DA48u, 0x72DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DA50u;
label_72da50:
    // 0x72da50: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x72da50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x72da54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72da54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72da58: 0x34a57573  ori         $a1, $a1, 0x7573
    ctx->pc = 0x72da58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30067);
    // 0x72da5c: 0xc1ca812  jal         func_72A048
    ctx->pc = 0x72DA5Cu;
    SET_GPR_U32(ctx, 31, 0x72DA64u);
    ctx->pc = 0x72DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72DA5Cu;
    // 0x72da60: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A048u, 0x72DA5Cu, 0x72DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DA64u;
label_72da64:
    // 0x72da64: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72da64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72da68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x72da68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72da6c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72da6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72da70: 0x712023  subu        $a0, $v1, $s1
    ctx->pc = 0x72da70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x72da74: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x72da74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x72da78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x72da78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x72da7c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x72da7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72da80: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x72da80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x72da84: 0x4a0008a  bltz        $a1, . + 4 + (0x8A << 2)
    ctx->pc = 0x72DA84u;
    {
        const bool branch_taken_0x72da84 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x72DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DA84u;
        // 0x72da88: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72da84) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DA8Cu;
    // 0x72da8c: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x72da8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x72da90: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x72DA90u;
    {
        const bool branch_taken_0x72da90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DA90u;
        // 0x72da94: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72da90) {
            ctx->pc = 0x72DB80u;
            goto label_72db80;
        }
    }
    ctx->pc = 0x72DA98u;
    // 0x72da98: 0x28a2012c  slti        $v0, $a1, 0x12C
    ctx->pc = 0x72da98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72da9c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72DA9Cu;
    {
        const bool branch_taken_0x72da9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DA9Cu;
        // 0x72daa0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72da9c) {
            ctx->pc = 0x72DABCu;
            goto label_72dabc;
        }
    }
    ctx->pc = 0x72DAA4u;
    // 0x72daa4: 0x2882012c  slti        $v0, $a0, 0x12C
    ctx->pc = 0x72daa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72daa8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DAA8u;
    {
        const bool branch_taken_0x72daa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DAA8u;
        // 0x72daac: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72daa8) {
            ctx->pc = 0x72DAB8u;
            goto label_72dab8;
        }
    }
    ctx->pc = 0x72DAB0u;
    // 0x72dab0: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x72DAB0u;
    {
        const bool branch_taken_0x72dab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DAB0u;
        // 0x72dab4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dab0) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DAB8u;
label_72dab8:
    // 0x72dab8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72dab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_72dabc:
    // 0x72dabc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72dabcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dac0: 0x284200fa  slti        $v0, $v0, 0xFA
    ctx->pc = 0x72dac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72dac4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72DAC4u;
    {
        const bool branch_taken_0x72dac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DAC4u;
        // 0x72dac8: 0x286200c8  slti        $v0, $v1, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dac4) {
            ctx->pc = 0x72DAE4u;
            goto label_72dae4;
        }
    }
    ctx->pc = 0x72DACCu;
    // 0x72dacc: 0x288200fa  slti        $v0, $a0, 0xFA
    ctx->pc = 0x72daccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72dad0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DAD0u;
    {
        const bool branch_taken_0x72dad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DAD0u;
        // 0x72dad4: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dad0) {
            ctx->pc = 0x72DAE0u;
            goto label_72dae0;
        }
    }
    ctx->pc = 0x72DAD8u;
    // 0x72dad8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x72DAD8u;
    {
        const bool branch_taken_0x72dad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DAD8u;
        // 0x72dadc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dad8) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DAE0u;
label_72dae0:
    // 0x72dae0: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x72dae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
label_72dae4:
    // 0x72dae4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72DAE4u;
    {
        const bool branch_taken_0x72dae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DAE4u;
        // 0x72dae8: 0x28620096  slti        $v0, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dae4) {
            ctx->pc = 0x72DB04u;
            goto label_72db04;
        }
    }
    ctx->pc = 0x72DAECu;
    // 0x72daec: 0x288200c8  slti        $v0, $a0, 0xC8
    ctx->pc = 0x72daecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x72daf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DAF0u;
    {
        const bool branch_taken_0x72daf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DAF0u;
        // 0x72daf4: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72daf0) {
            ctx->pc = 0x72DB00u;
            goto label_72db00;
        }
    }
    ctx->pc = 0x72DAF8u;
    // 0x72daf8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x72DAF8u;
    {
        const bool branch_taken_0x72daf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DAF8u;
        // 0x72dafc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72daf8) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DB00u;
label_72db00:
    // 0x72db00: 0x28620096  slti        $v0, $v1, 0x96
    ctx->pc = 0x72db00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
label_72db04:
    // 0x72db04: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72DB04u;
    {
        const bool branch_taken_0x72db04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB04u;
        // 0x72db08: 0x2862007d  slti        $v0, $v1, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)125) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db04) {
            ctx->pc = 0x72DB24u;
            goto label_72db24;
        }
    }
    ctx->pc = 0x72DB0Cu;
    // 0x72db0c: 0x28820096  slti        $v0, $a0, 0x96
    ctx->pc = 0x72db0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x72db10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DB10u;
    {
        const bool branch_taken_0x72db10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB10u;
        // 0x72db14: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db10) {
            ctx->pc = 0x72DB20u;
            goto label_72db20;
        }
    }
    ctx->pc = 0x72DB18u;
    // 0x72db18: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x72DB18u;
    {
        const bool branch_taken_0x72db18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB18u;
        // 0x72db1c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db18) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DB20u;
label_72db20:
    // 0x72db20: 0x2862007d  slti        $v0, $v1, 0x7D
    ctx->pc = 0x72db20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)125) ? 1 : 0);
label_72db24:
    // 0x72db24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72DB24u;
    {
        const bool branch_taken_0x72db24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB24u;
        // 0x72db28: 0x28620064  slti        $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db24) {
            ctx->pc = 0x72DB44u;
            goto label_72db44;
        }
    }
    ctx->pc = 0x72DB2Cu;
    // 0x72db2c: 0x2882007d  slti        $v0, $a0, 0x7D
    ctx->pc = 0x72db2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)125) ? 1 : 0);
    // 0x72db30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DB30u;
    {
        const bool branch_taken_0x72db30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB30u;
        // 0x72db34: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db30) {
            ctx->pc = 0x72DB40u;
            goto label_72db40;
        }
    }
    ctx->pc = 0x72DB38u;
    // 0x72db38: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x72DB38u;
    {
        const bool branch_taken_0x72db38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB38u;
        // 0x72db3c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db38) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DB40u;
label_72db40:
    // 0x72db40: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x72db40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_72db44:
    // 0x72db44: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72DB44u;
    {
        const bool branch_taken_0x72db44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB44u;
        // 0x72db48: 0x28620046  slti        $v0, $v1, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db44) {
            ctx->pc = 0x72DB64u;
            goto label_72db64;
        }
    }
    ctx->pc = 0x72DB4Cu;
    // 0x72db4c: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x72db4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72db50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DB50u;
    {
        const bool branch_taken_0x72db50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB50u;
        // 0x72db54: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db50) {
            ctx->pc = 0x72DB60u;
            goto label_72db60;
        }
    }
    ctx->pc = 0x72DB58u;
    // 0x72db58: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x72DB58u;
    {
        const bool branch_taken_0x72db58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB58u;
        // 0x72db5c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db58) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DB60u;
label_72db60:
    // 0x72db60: 0x28620046  slti        $v0, $v1, 0x46
    ctx->pc = 0x72db60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
label_72db64:
    // 0x72db64: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x72DB64u;
    {
        const bool branch_taken_0x72db64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB64u;
        // 0x72db68: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db64) {
            ctx->pc = 0x72DCB4u;
            goto label_72dcb4;
        }
    }
    ctx->pc = 0x72DB6Cu;
    // 0x72db6c: 0x28820046  slti        $v0, $a0, 0x46
    ctx->pc = 0x72db6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x72db70: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x72DB70u;
    {
        const bool branch_taken_0x72db70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB70u;
        // 0x72db74: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db70) {
            ctx->pc = 0x72DCB4u;
            goto label_72dcb4;
        }
    }
    ctx->pc = 0x72DB78u;
    // 0x72db78: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x72DB78u;
    {
        const bool branch_taken_0x72db78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB78u;
        // 0x72db7c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db78) {
            ctx->pc = 0x72DCB4u;
            goto label_72dcb4;
        }
    }
    ctx->pc = 0x72DB80u;
label_72db80:
    // 0x72db80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x72db80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x72db84: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x72db84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x72db88: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x72DB88u;
    {
        const bool branch_taken_0x72db88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB88u;
        // 0x72db8c: 0x2862012c  slti        $v0, $v1, 0x12C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)300) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db88) {
            ctx->pc = 0x72DCACu;
            goto label_72dcac;
        }
    }
    ctx->pc = 0x72DB90u;
    // 0x72db90: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72DB90u;
    {
        const bool branch_taken_0x72db90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB90u;
        // 0x72db94: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db90) {
            ctx->pc = 0x72DBA8u;
            goto label_72dba8;
        }
    }
    ctx->pc = 0x72DB98u;
    // 0x72db98: 0x2882012c  slti        $v0, $a0, 0x12C
    ctx->pc = 0x72db98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72db9c: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x72DB9Cu;
    {
        const bool branch_taken_0x72db9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DB9Cu;
        // 0x72dba0: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72db9c) {
            ctx->pc = 0x72DC38u;
            goto label_72dc38;
        }
    }
    ctx->pc = 0x72DBA4u;
    // 0x72dba4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_72dba8:
    // 0x72dba8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72dba8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dbac: 0x284200fa  slti        $v0, $v0, 0xFA
    ctx->pc = 0x72dbacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72dbb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72DBB0u;
    {
        const bool branch_taken_0x72dbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DBB0u;
        // 0x72dbb4: 0x286200c8  slti        $v0, $v1, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dbb0) {
            ctx->pc = 0x72DBC8u;
            goto label_72dbc8;
        }
    }
    ctx->pc = 0x72DBB8u;
    // 0x72dbb8: 0x288200fa  slti        $v0, $a0, 0xFA
    ctx->pc = 0x72dbb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72dbbc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x72DBBCu;
    {
        const bool branch_taken_0x72dbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DBBCu;
        // 0x72dbc0: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dbbc) {
            ctx->pc = 0x72DC38u;
            goto label_72dc38;
        }
    }
    ctx->pc = 0x72DBC4u;
    // 0x72dbc4: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x72dbc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
label_72dbc8:
    // 0x72dbc8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72DBC8u;
    {
        const bool branch_taken_0x72dbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DBC8u;
        // 0x72dbcc: 0x28620096  slti        $v0, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dbc8) {
            ctx->pc = 0x72DBE0u;
            goto label_72dbe0;
        }
    }
    ctx->pc = 0x72DBD0u;
    // 0x72dbd0: 0x288200c8  slti        $v0, $a0, 0xC8
    ctx->pc = 0x72dbd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x72dbd4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x72DBD4u;
    {
        const bool branch_taken_0x72dbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DBD4u;
        // 0x72dbd8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dbd4) {
            ctx->pc = 0x72DC38u;
            goto label_72dc38;
        }
    }
    ctx->pc = 0x72DBDCu;
    // 0x72dbdc: 0x28620096  slti        $v0, $v1, 0x96
    ctx->pc = 0x72dbdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
label_72dbe0:
    // 0x72dbe0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72DBE0u;
    {
        const bool branch_taken_0x72dbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DBE0u;
        // 0x72dbe4: 0x2862007d  slti        $v0, $v1, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)125) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dbe0) {
            ctx->pc = 0x72DBF8u;
            goto label_72dbf8;
        }
    }
    ctx->pc = 0x72DBE8u;
    // 0x72dbe8: 0x28820096  slti        $v0, $a0, 0x96
    ctx->pc = 0x72dbe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x72dbec: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x72DBECu;
    {
        const bool branch_taken_0x72dbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DBECu;
        // 0x72dbf0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dbec) {
            ctx->pc = 0x72DC38u;
            goto label_72dc38;
        }
    }
    ctx->pc = 0x72DBF4u;
    // 0x72dbf4: 0x2862007d  slti        $v0, $v1, 0x7D
    ctx->pc = 0x72dbf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)125) ? 1 : 0);
label_72dbf8:
    // 0x72dbf8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72DBF8u;
    {
        const bool branch_taken_0x72dbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DBF8u;
        // 0x72dbfc: 0x28620064  slti        $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dbf8) {
            ctx->pc = 0x72DC10u;
            goto label_72dc10;
        }
    }
    ctx->pc = 0x72DC00u;
    // 0x72dc00: 0x2882007d  slti        $v0, $a0, 0x7D
    ctx->pc = 0x72dc00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)125) ? 1 : 0);
    // 0x72dc04: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72DC04u;
    {
        const bool branch_taken_0x72dc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC04u;
        // 0x72dc08: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc04) {
            ctx->pc = 0x72DC38u;
            goto label_72dc38;
        }
    }
    ctx->pc = 0x72DC0Cu;
    // 0x72dc0c: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x72dc0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_72dc10:
    // 0x72dc10: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72DC10u;
    {
        const bool branch_taken_0x72dc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC10u;
        // 0x72dc14: 0x28620046  slti        $v0, $v1, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc10) {
            ctx->pc = 0x72DC28u;
            goto label_72dc28;
        }
    }
    ctx->pc = 0x72DC18u;
    // 0x72dc18: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x72dc18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72dc1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72DC1Cu;
    {
        const bool branch_taken_0x72dc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC1Cu;
        // 0x72dc20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc1c) {
            ctx->pc = 0x72DC38u;
            goto label_72dc38;
        }
    }
    ctx->pc = 0x72DC24u;
    // 0x72dc24: 0x28620046  slti        $v0, $v1, 0x46
    ctx->pc = 0x72dc24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
label_72dc28:
    // 0x72dc28: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72DC28u;
    {
        const bool branch_taken_0x72dc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC28u;
        // 0x72dc2c: 0x28820046  slti        $v0, $a0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc28) {
            ctx->pc = 0x72DC3Cu;
            goto label_72dc3c;
        }
    }
    ctx->pc = 0x72DC30u;
    // 0x72dc30: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72DC30u;
    {
        const bool branch_taken_0x72dc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC30u;
        // 0x72dc34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc30) {
            ctx->pc = 0x72DC3Cu;
            goto label_72dc3c;
        }
    }
    ctx->pc = 0x72DC38u;
label_72dc38:
    // 0x72dc38: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x72dc38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_72dc3c:
    // 0x72dc3c: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x72DC3Cu;
    {
        const bool branch_taken_0x72dc3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC3Cu;
        // 0x72dc40: 0x28c207d0  slti        $v0, $a2, 0x7D0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2000) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc3c) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DC44u;
    // 0x72dc44: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72DC44u;
    {
        const bool branch_taken_0x72dc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC44u;
        // 0x72dc48: 0x28c205dc  slti        $v0, $a2, 0x5DC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1500) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc44) {
            ctx->pc = 0x72DC68u;
            goto label_72dc68;
        }
    }
    ctx->pc = 0x72DC4Cu;
    // 0x72dc4c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72dc50: 0x284207d0  slti        $v0, $v0, 0x7D0
    ctx->pc = 0x72dc50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2000) ? 1 : 0);
    // 0x72dc54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DC54u;
    {
        const bool branch_taken_0x72dc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC54u;
        // 0x72dc58: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc54) {
            ctx->pc = 0x72DC64u;
            goto label_72dc64;
        }
    }
    ctx->pc = 0x72DC5Cu;
    // 0x72dc5c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x72DC5Cu;
    {
        const bool branch_taken_0x72dc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC5Cu;
        // 0x72dc60: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc5c) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DC64u;
label_72dc64:
    // 0x72dc64: 0x28c205dc  slti        $v0, $a2, 0x5DC
    ctx->pc = 0x72dc64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1500) ? 1 : 0);
label_72dc68:
    // 0x72dc68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72DC68u;
    {
        const bool branch_taken_0x72dc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC68u;
        // 0x72dc6c: 0x28c203e8  slti        $v0, $a2, 0x3E8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1000) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc68) {
            ctx->pc = 0x72DC8Cu;
            goto label_72dc8c;
        }
    }
    ctx->pc = 0x72DC70u;
    // 0x72dc70: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72dc74: 0x284205dc  slti        $v0, $v0, 0x5DC
    ctx->pc = 0x72dc74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1500) ? 1 : 0);
    // 0x72dc78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DC78u;
    {
        const bool branch_taken_0x72dc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC78u;
        // 0x72dc7c: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc78) {
            ctx->pc = 0x72DC88u;
            goto label_72dc88;
        }
    }
    ctx->pc = 0x72DC80u;
    // 0x72dc80: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72DC80u;
    {
        const bool branch_taken_0x72dc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC80u;
        // 0x72dc84: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc80) {
            ctx->pc = 0x72DCB0u;
            goto label_72dcb0;
        }
    }
    ctx->pc = 0x72DC88u;
label_72dc88:
    // 0x72dc88: 0x28c203e8  slti        $v0, $a2, 0x3E8
    ctx->pc = 0x72dc88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1000) ? 1 : 0);
label_72dc8c:
    // 0x72dc8c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72DC8Cu;
    {
        const bool branch_taken_0x72dc8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC8Cu;
        // 0x72dc90: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc8c) {
            ctx->pc = 0x72DCB4u;
            goto label_72dcb4;
        }
    }
    ctx->pc = 0x72DC94u;
    // 0x72dc94: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72dc98: 0x284203e8  slti        $v0, $v0, 0x3E8
    ctx->pc = 0x72dc98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1000) ? 1 : 0);
    // 0x72dc9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72DC9Cu;
    {
        const bool branch_taken_0x72dc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DC9Cu;
        // 0x72dca0: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dc9c) {
            ctx->pc = 0x72DCB4u;
            goto label_72dcb4;
        }
    }
    ctx->pc = 0x72DCA4u;
    // 0x72dca4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72DCA4u;
    {
        const bool branch_taken_0x72dca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DCA4u;
        // 0x72dca8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dca4) {
            ctx->pc = 0x72DCB4u;
            goto label_72dcb4;
        }
    }
    ctx->pc = 0x72DCACu;
label_72dcac:
    // 0x72dcac: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x72dcacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_72dcb0:
    // 0x72dcb0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x72dcb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_72dcb4:
    // 0x72dcb4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x72dcb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72dcb8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x72dcb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72dcbc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x72dcbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72dcc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72dcc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72dcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x72DCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DCC4u;
        // 0x72dcc8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72DCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72DCCCu;
    // 0x72dccc: 0x0  nop
    ctx->pc = 0x72dcccu;
    // NOP
}
