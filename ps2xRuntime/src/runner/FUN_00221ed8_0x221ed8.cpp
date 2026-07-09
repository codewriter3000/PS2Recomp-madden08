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

// Function: FUN_00221ed8
// Address: 0x221ed8 - 0x221fc8
void FUN_00221ed8_0x221ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00221ed8_0x221ed8");
#endif

    switch (ctx->pc) {
        case 0x221f14u: goto label_221f14;
        case 0x221f2cu: goto label_221f2c;
        case 0x221f34u: goto label_221f34;
        case 0x221f54u: goto label_221f54;
        case 0x221f78u: goto label_221f78;
        case 0x221f94u: goto label_221f94;
        case 0x221fa8u: goto label_221fa8;
        default: break;
    }

    ctx->pc = 0x221ed8u;

    // 0x221ed8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x221ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x221edc: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x221edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x221ee0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x221ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x221ee4: 0x34a54150  ori         $a1, $a1, 0x4150
    ctx->pc = 0x221ee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    // 0x221ee8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x221ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x221eec: 0x2411007f  addiu       $s1, $zero, 0x7F
    ctx->pc = 0x221eecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x221ef0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x221ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x221ef4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x221ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ef8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x221ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x221efc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x221efcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221f00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x221f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x221f04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221f08: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x221f08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x221f0c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x221F0Cu;
    SET_GPR_U32(ctx, 31, 0x221F14u);
    ctx->pc = 0x221F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221F0Cu;
    // 0x221f10: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x221F0Cu, 0x221F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221F14u;
label_221f14:
    // 0x221f14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x221F14u;
    {
        const bool branch_taken_0x221f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x221F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F14u;
        // 0x221f18: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f14) {
            ctx->pc = 0x221F2Cu;
            goto label_221f2c;
        }
    }
    ctx->pc = 0x221F1Cu;
    // 0x221f1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221f20: 0x34a54150  ori         $a1, $a1, 0x4150
    ctx->pc = 0x221f20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    // 0x221f24: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x221F24u;
    SET_GPR_U32(ctx, 31, 0x221F2Cu);
    ctx->pc = 0x221F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221F24u;
    // 0x221f28: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x221F24u, 0x221F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221F2Cu;
label_221f2c:
    // 0x221f2c: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x221F2Cu;
    SET_GPR_U32(ctx, 31, 0x221F34u);
    ctx->pc = 0x221F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221F2Cu;
    // 0x221f30: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x221F2Cu, 0x221F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221F34u;
label_221f34:
    // 0x221f34: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x221f34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x221f38: 0x10f10007  beq         $a3, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x221F38u;
    {
        const bool branch_taken_0x221f38 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 17));
        ctx->pc = 0x221F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F38u;
        // 0x221f3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f38) {
            ctx->pc = 0x221F58u;
            goto label_221f58;
        }
    }
    ctx->pc = 0x221F40u;
    // 0x221f40: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221f44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221f48: 0x24a52740  addiu       $a1, $a1, 0x2740
    ctx->pc = 0x221f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10048));
    // 0x221f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221F4Cu;
    SET_GPR_U32(ctx, 31, 0x221F54u);
    ctx->pc = 0x221F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221F4Cu;
    // 0x221f50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221F4Cu, 0x221F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221F54u;
label_221f54:
    // 0x221f54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x221f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221f58:
    // 0x221f58: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x221F58u;
    {
        const bool branch_taken_0x221f58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x221F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F58u;
        // 0x221f5c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f58) {
            ctx->pc = 0x221F64u;
            goto label_221f64;
        }
    }
    ctx->pc = 0x221F60u;
    // 0x221f60: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x221f60u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_221f64:
    // 0x221f64: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x221F64u;
    {
        const bool branch_taken_0x221f64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x221F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F64u;
        // 0x221f68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f64) {
            ctx->pc = 0x221FA8u;
            goto label_221fa8;
        }
    }
    ctx->pc = 0x221F6Cu;
    // 0x221f6c: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x221f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x221f70: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x221F70u;
    SET_GPR_U32(ctx, 31, 0x221F78u);
    ctx->pc = 0x221F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221F70u;
    // 0x221f74: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x221F70u, 0x221F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221F78u;
label_221f78:
    // 0x221f78: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x221F78u;
    {
        const bool branch_taken_0x221f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F78u;
        // 0x221f7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f78) {
            ctx->pc = 0x221FACu;
            goto label_221fac;
        }
    }
    ctx->pc = 0x221F80u;
    // 0x221f80: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x221F80u;
    {
        const bool branch_taken_0x221f80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x221F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F80u;
        // 0x221f84: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f80) {
            ctx->pc = 0x221F9Cu;
            goto label_221f9c;
        }
    }
    ctx->pc = 0x221F88u;
    // 0x221f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221f8c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x221F8Cu;
    SET_GPR_U32(ctx, 31, 0x221F94u);
    ctx->pc = 0x221F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221F8Cu;
    // 0x221f90: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x221F8Cu, 0x221F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221F94u;
label_221f94:
    // 0x221f94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x221F94u;
    {
        const bool branch_taken_0x221f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221F94u;
        // 0x221f98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221f94) {
            ctx->pc = 0x221FA8u;
            goto label_221fa8;
        }
    }
    ctx->pc = 0x221F9Cu;
label_221f9c:
    // 0x221f9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221fa0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x221FA0u;
    SET_GPR_U32(ctx, 31, 0x221FA8u);
    ctx->pc = 0x221FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221FA0u;
    // 0x221fa4: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x221FA0u, 0x221FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221FA8u;
label_221fa8:
    // 0x221fa8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x221fa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_221fac:
    // 0x221fac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x221facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x221fb0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x221fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x221fb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x221fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x221fb8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x221fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221fbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x221fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x221FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221FC0u;
        // 0x221fc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221FC8u;
}
