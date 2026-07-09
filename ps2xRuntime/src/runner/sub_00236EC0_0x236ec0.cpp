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

// Function: sub_00236EC0
// Address: 0x236ec0 - 0x236f70
void sub_00236EC0_0x236ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236EC0_0x236ec0");
#endif

    switch (ctx->pc) {
        case 0x236ee8u: goto label_236ee8;
        case 0x236ef4u: goto label_236ef4;
        case 0x236f10u: goto label_236f10;
        case 0x236f3cu: goto label_236f3c;
        default: break;
    }

    ctx->pc = 0x236ec0u;

    // 0x236ec0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x236ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x236ec4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x236ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x236ec8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x236ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x236ecc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x236eccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236ed0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x236ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x236ed4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x236ed4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236ed8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x236ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x236edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236ee0: 0xc11c358  jal         func_470D60
    ctx->pc = 0x236EE0u;
    SET_GPR_U32(ctx, 31, 0x236EE8u);
    ctx->pc = 0x236EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236EE0u;
    // 0x236ee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x236EE0u, 0x236EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EE8u;
label_236ee8:
    // 0x236ee8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x236ee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236eec: 0xc11c358  jal         func_470D60
    ctx->pc = 0x236EECu;
    SET_GPR_U32(ctx, 31, 0x236EF4u);
    ctx->pc = 0x236EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236EECu;
    // 0x236ef0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x236EECu, 0x236EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EF4u;
label_236ef4:
    // 0x236ef4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x236ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236ef8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x236ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x236efc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x236efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x236f00: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x236F00u;
    {
        const bool branch_taken_0x236f00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x236F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F00u;
        // 0x236f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f00) {
            ctx->pc = 0x236F18u;
            goto label_236f18;
        }
    }
    ctx->pc = 0x236F08u;
    // 0x236f08: 0xc11bf1e  jal         func_46FC78
    ctx->pc = 0x236F08u;
    SET_GPR_U32(ctx, 31, 0x236F10u);
    ctx->pc = 0x236F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F08u;
    // 0x236f0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC78u, 0x236F08u, 0x236F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F10u;
label_236f10:
    // 0x236f10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x236F10u;
    {
        const bool branch_taken_0x236f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236f10) {
            ctx->pc = 0x236F24u;
            goto label_236f24;
        }
    }
    ctx->pc = 0x236F18u;
label_236f18:
    // 0x236f18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x236f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x236f1c: 0x9043b470  lbu         $v1, -0x4B90($v0)
    ctx->pc = 0x236f1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B470u));
    // 0x236f20: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x236f20u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
label_236f24:
    // 0x236f24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x236f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x236f28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x236f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x236f2c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x236F2Cu;
    {
        const bool branch_taken_0x236f2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x236F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F2Cu;
        // 0x236f30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f2c) {
            ctx->pc = 0x236F44u;
            goto label_236f44;
        }
    }
    ctx->pc = 0x236F34u;
    // 0x236f34: 0xc11bf1e  jal         func_46FC78
    ctx->pc = 0x236F34u;
    SET_GPR_U32(ctx, 31, 0x236F3Cu);
    ctx->pc = 0x236F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F34u;
    // 0x236f38: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC78u, 0x236F34u, 0x236F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F3Cu;
label_236f3c:
    // 0x236f3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x236F3Cu;
    {
        const bool branch_taken_0x236f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F3Cu;
        // 0x236f40: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f3c) {
            ctx->pc = 0x236F54u;
            goto label_236f54;
        }
    }
    ctx->pc = 0x236F44u;
label_236f44:
    // 0x236f44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x236f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x236f48: 0x9043b470  lbu         $v1, -0x4B90($v0)
    ctx->pc = 0x236f48u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B470u));
    // 0x236f4c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x236f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x236f50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x236f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_236f54:
    // 0x236f54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x236f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236f58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x236f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236f5c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x236f5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236f64: 0x3e00008  jr          $ra
    ctx->pc = 0x236F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F64u;
        // 0x236f68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236F6Cu;
    // 0x236f6c: 0x0  nop
    ctx->pc = 0x236f6cu;
    // NOP
}
