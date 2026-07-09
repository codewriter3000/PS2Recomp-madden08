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

// Function: FUN_00580df8
// Address: 0x580df8 - 0x580ef8
void FUN_00580df8_0x580df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00580df8_0x580df8");
#endif

    switch (ctx->pc) {
        case 0x580e38u: goto label_580e38;
        case 0x580e94u: goto label_580e94;
        case 0x580ec0u: goto label_580ec0;
        case 0x580ed4u: goto label_580ed4;
        default: break;
    }

    ctx->pc = 0x580df8u;

    // 0x580df8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x580df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x580dfc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x580dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x580e00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x580e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x580e04: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x580e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x580e08: 0x24500ab8  addiu       $s0, $v0, 0xAB8
    ctx->pc = 0x580e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2744));
    // 0x580e0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x580e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x580e10: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x580e10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580e14: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x580e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x580e18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x580e18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580e1c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x580e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x580e20: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x580e20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x580e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x580e28: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x580e28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x580e2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x580e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x580e30: 0x8e910030  lw          $s1, 0x30($s4)
    ctx->pc = 0x580e30u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x580e34: 0x0  nop
    ctx->pc = 0x580e34u;
    // NOP
label_580e38:
    // 0x580e38: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x580e38u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x580e3c: 0x50c00016  beql        $a2, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x580E3Cu;
    {
        const bool branch_taken_0x580e3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x580e3c) {
            ctx->pc = 0x580E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x580E3Cu;
            // 0x580e40: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x580E98u;
            goto label_580e98;
        }
    }
    ctx->pc = 0x580E44u;
    // 0x580e44: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x580e44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x580e48: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x580e48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x580e4c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x580e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x580e50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x580e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x580e54: 0x32183  sra         $a0, $v1, 6
    ctx->pc = 0x580e54u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 6));
    // 0x580e58: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x580E58u;
    {
        const bool branch_taken_0x580e58 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x580E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580E58u;
        // 0x580e5c: 0xd51004  sllv        $v0, $s5, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 6) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580e58) {
            ctx->pc = 0x580E74u;
            goto label_580e74;
        }
    }
    ctx->pc = 0x580E60u;
    // 0x580e60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x580e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x580e64: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x580e64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x580e68: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x580e68u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x580e6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x580E6Cu;
    {
        const bool branch_taken_0x580e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x580E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580E6Cu;
        // 0x580e70: 0x22980  sll         $a1, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580e6c) {
            ctx->pc = 0x580E78u;
            goto label_580e78;
        }
    }
    ctx->pc = 0x580E74u;
label_580e74:
    // 0x580e74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x580e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_580e78:
    // 0x580e78: 0xd51004  sllv        $v0, $s5, $a2
    ctx->pc = 0x580e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 6) & 0x1F));
    // 0x580e7c: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x580e7cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x580e80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x580e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x580e84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x580e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580e88: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x580e88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x580e8c: 0xc1d2590  jal         func_749640
    ctx->pc = 0x580E8Cu;
    SET_GPR_U32(ctx, 31, 0x580E94u);
    ctx->pc = 0x580E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580E8Cu;
    // 0x580e90: 0xa0282d  daddu       $a1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x580E8Cu, 0x580E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580E94u;
label_580e94:
    // 0x580e94: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x580e94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_580e98:
    // 0x580e98: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x580e98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x580e9c: 0x2e62004b  sltiu       $v0, $s3, 0x4B
    ctx->pc = 0x580e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x580ea0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x580EA0u;
    {
        const bool branch_taken_0x580ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x580EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580EA0u;
        // 0x580ea4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580ea0) {
            ctx->pc = 0x580E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580e38;
        }
    }
    ctx->pc = 0x580EA8u;
    // 0x580ea8: 0x3c014500  lui         $at, 0x4500
    ctx->pc = 0x580ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17664 << 16));
    // 0x580eac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x580eacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x580eb0: 0x26850008  addiu       $a1, $s4, 0x8
    ctx->pc = 0x580eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x580eb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x580eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580eb8: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x580EB8u;
    SET_GPR_U32(ctx, 31, 0x580EC0u);
    ctx->pc = 0x580EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580EB8u;
    // 0x580ebc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x580EB8u, 0x580EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580EC0u;
label_580ec0:
    // 0x580ec0: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x580ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x580ec4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x580ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580ec8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x580ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x580ecc: 0xc1d2590  jal         func_749640
    ctx->pc = 0x580ECCu;
    SET_GPR_U32(ctx, 31, 0x580ED4u);
    ctx->pc = 0x580ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580ECCu;
    // 0x580ed0: 0x52a3b  dsra        $a1, $a1, 8 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> 8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x580ECCu, 0x580ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580ED4u;
label_580ed4:
    // 0x580ed4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x580ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x580ed8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x580ed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x580edc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x580edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x580ee0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x580ee0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580ee4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x580ee4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580ee8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x580ee8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x580EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580EF0u;
        // 0x580ef4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580EF8u;
}
