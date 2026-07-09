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

// Function: FUN_00216a50
// Address: 0x216a50 - 0x216b84
void FUN_00216a50_0x216a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00216a50_0x216a50");
#endif

    switch (ctx->pc) {
        case 0x216a94u: goto label_216a94;
        case 0x216aacu: goto label_216aac;
        case 0x216adcu: goto label_216adc;
        case 0x216afcu: goto label_216afc;
        case 0x216b58u: goto label_216b58;
        default: break;
    }

    ctx->pc = 0x216a50u;

    // 0x216a50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x216a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x216a54: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x216a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x216a58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x216a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x216a5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a60: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x216a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x216a64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x216a64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a68: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x216a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x216a6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x216a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a70: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x216a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x216a74: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x216a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a78: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216a78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216a7c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216a80: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x216a80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x216a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x216a88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x216a8c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x216A8Cu;
    SET_GPR_U32(ctx, 31, 0x216A94u);
    ctx->pc = 0x216A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216A8Cu;
    // 0x216a90: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x216A8Cu, 0x216A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216A94u;
label_216a94:
    // 0x216a94: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216a98: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216a9c: 0x24a5b708  addiu       $a1, $a1, -0x48F8
    ctx->pc = 0x216a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948616));
    // 0x216aa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216aa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216AA4u;
    SET_GPR_U32(ctx, 31, 0x216AACu);
    ctx->pc = 0x216AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216AA4u;
    // 0x216aa8: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216AA4u, 0x216AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216AACu;
label_216aac:
    // 0x216aac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216AACu;
    {
        const bool branch_taken_0x216aac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216AACu;
        // 0x216ab0: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216aac) {
            ctx->pc = 0x216AC4u;
            goto label_216ac4;
        }
    }
    ctx->pc = 0x216AB4u;
    // 0x216ab4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216ab8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x216ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216abc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x216ABCu;
    {
        const bool branch_taken_0x216abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216ABCu;
        // 0x216ac0: 0x24a5b738  addiu       $a1, $a1, -0x48C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216abc) {
            ctx->pc = 0x216AD0u;
            goto label_216ad0;
        }
    }
    ctx->pc = 0x216AC4u;
label_216ac4:
    // 0x216ac4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216ac8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x216ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216acc: 0x24a5b808  addiu       $a1, $a1, -0x47F8
    ctx->pc = 0x216accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948872));
label_216ad0:
    // 0x216ad0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x216ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216AD4u;
    SET_GPR_U32(ctx, 31, 0x216ADCu);
    ctx->pc = 0x216AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216AD4u;
    // 0x216ad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216AD4u, 0x216ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216ADCu;
label_216adc:
    // 0x216adc: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x216ADCu;
    {
        const bool branch_taken_0x216adc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x216AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216ADCu;
        // 0x216ae0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216adc) {
            ctx->pc = 0x216AFCu;
            goto label_216afc;
        }
    }
    ctx->pc = 0x216AE4u;
    // 0x216ae4: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x216ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x216ae8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216af0: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216af4: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216AF4u;
    SET_GPR_U32(ctx, 31, 0x216AFCu);
    ctx->pc = 0x216AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216AF4u;
    // 0x216af8: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216AF4u, 0x216AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216AFCu;
label_216afc:
    // 0x216afc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216AFCu;
    {
        const bool branch_taken_0x216afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216AFCu;
        // 0x216b00: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216afc) {
            ctx->pc = 0x216B1Cu;
            goto label_216b1c;
        }
    }
    ctx->pc = 0x216B04u;
    // 0x216b04: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216B04u;
    {
        const bool branch_taken_0x216b04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B04u;
        // 0x216b08: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b04) {
            ctx->pc = 0x216B1Cu;
            goto label_216b1c;
        }
    }
    ctx->pc = 0x216B0Cu;
    // 0x216b0c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216B0Cu;
    {
        const bool branch_taken_0x216b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B0Cu;
        // 0x216b10: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b0c) {
            ctx->pc = 0x216B1Cu;
            goto label_216b1c;
        }
    }
    ctx->pc = 0x216B14u;
    // 0x216b14: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216B14u;
    {
        const bool branch_taken_0x216b14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B14u;
        // 0x216b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b14) {
            ctx->pc = 0x216B20u;
            goto label_216b20;
        }
    }
    ctx->pc = 0x216B1Cu;
label_216b1c:
    // 0x216b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216b20:
    // 0x216b20: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216B20u;
    {
        const bool branch_taken_0x216b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B20u;
        // 0x216b24: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b20) {
            ctx->pc = 0x216B5Cu;
            goto label_216b5c;
        }
    }
    ctx->pc = 0x216B28u;
    // 0x216b28: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x216b28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216b2c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x216b2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x216b30: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x216b30u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x216b34: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x216b34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216b38: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x216b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x216b3c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x216b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b40: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x216b40u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x216b44: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x216b44u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x216b48: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x216b48u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x216b4c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x216b4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216B50u;
    SET_GPR_U32(ctx, 31, 0x216B58u);
    ctx->pc = 0x216B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216B50u;
    // 0x216b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216B50u, 0x216B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B58u;
label_216b58:
    // 0x216b58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_216b5c:
    // 0x216b5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216b5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b60: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x216b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x216b64: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x216b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x216b68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x216b68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216b6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x216b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x216b70: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x216b70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216b74: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x216b74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216b78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x216b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x216B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B7Cu;
        // 0x216b80: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216B84u;
}
