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

// Function: FUN_003b3f28
// Address: 0x3b3f28 - 0x3b3fdc
void FUN_003b3f28_0x3b3f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3f28_0x3b3f28");
#endif

    switch (ctx->pc) {
        case 0x3b3f28u: goto label_3b3f28;
        case 0x3b3f2cu: goto label_3b3f2c;
        case 0x3b3f30u: goto label_3b3f30;
        case 0x3b3f34u: goto label_3b3f34;
        case 0x3b3f38u: goto label_3b3f38;
        case 0x3b3f3cu: goto label_3b3f3c;
        case 0x3b3f40u: goto label_3b3f40;
        case 0x3b3f44u: goto label_3b3f44;
        case 0x3b3f48u: goto label_3b3f48;
        case 0x3b3f4cu: goto label_3b3f4c;
        case 0x3b3f50u: goto label_3b3f50;
        case 0x3b3f54u: goto label_3b3f54;
        case 0x3b3f58u: goto label_3b3f58;
        case 0x3b3f5cu: goto label_3b3f5c;
        case 0x3b3f60u: goto label_3b3f60;
        case 0x3b3f64u: goto label_3b3f64;
        case 0x3b3f68u: goto label_3b3f68;
        case 0x3b3f6cu: goto label_3b3f6c;
        case 0x3b3f70u: goto label_3b3f70;
        case 0x3b3f74u: goto label_3b3f74;
        case 0x3b3f78u: goto label_3b3f78;
        case 0x3b3f7cu: goto label_3b3f7c;
        case 0x3b3f80u: goto label_3b3f80;
        case 0x3b3f84u: goto label_3b3f84;
        case 0x3b3f88u: goto label_3b3f88;
        case 0x3b3f8cu: goto label_3b3f8c;
        case 0x3b3f90u: goto label_3b3f90;
        case 0x3b3f94u: goto label_3b3f94;
        case 0x3b3f98u: goto label_3b3f98;
        case 0x3b3f9cu: goto label_3b3f9c;
        case 0x3b3fa0u: goto label_3b3fa0;
        case 0x3b3fa4u: goto label_3b3fa4;
        case 0x3b3fa8u: goto label_3b3fa8;
        case 0x3b3facu: goto label_3b3fac;
        case 0x3b3fb0u: goto label_3b3fb0;
        case 0x3b3fb4u: goto label_3b3fb4;
        case 0x3b3fb8u: goto label_3b3fb8;
        case 0x3b3fbcu: goto label_3b3fbc;
        case 0x3b3fc0u: goto label_3b3fc0;
        case 0x3b3fc4u: goto label_3b3fc4;
        case 0x3b3fc8u: goto label_3b3fc8;
        case 0x3b3fccu: goto label_3b3fcc;
        case 0x3b3fd0u: goto label_3b3fd0;
        case 0x3b3fd4u: goto label_3b3fd4;
        case 0x3b3fd8u: goto label_3b3fd8;
        default: break;
    }

    ctx->pc = 0x3b3f28u;

label_3b3f28:
    // 0x3b3f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b3f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b3f2c:
    // 0x3b3f2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b3f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b3f30:
    // 0x3b3f30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b3f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b3f34:
    // 0x3b3f34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b3f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3f38:
    // 0x3b3f38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b3f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b3f3c:
    // 0x3b3f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3f40:
    // 0x3b3f40: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3b3f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3b3f44:
    // 0x3b3f44: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3b3f48:
    if (ctx->pc == 0x3B3F48u) {
        ctx->pc = 0x3B3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F44u;
        // 0x3b3f48: 0x8e320020  lw          $s2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F4Cu;
        goto label_3b3f4c;
    }
    ctx->pc = 0x3B3F44u;
    {
        const bool branch_taken_0x3b3f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F44u;
        // 0x3b3f48: 0x8e320020  lw          $s2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3f44) {
            ctx->pc = 0x3B3F74u;
            goto label_3b3f74;
        }
    }
    ctx->pc = 0x3B3F4Cu;
label_3b3f4c:
    // 0x3b3f4c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x3b3f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3b3f50:
    // 0x3b3f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b3f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3f54:
    // 0x3b3f54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3b3f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3f58:
    // 0x3b3f58: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b3f5c:
    // 0x3b3f5c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b3f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3f60:
    // 0x3b3f60: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3f64:
    // 0x3b3f64: 0x60f809  jalr        $v1
label_3b3f68:
    if (ctx->pc == 0x3B3F68u) {
        ctx->pc = 0x3B3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F64u;
        // 0x3b3f68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F6Cu;
        goto label_3b3f6c;
    }
    ctx->pc = 0x3B3F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3F6Cu);
        ctx->pc = 0x3B3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F64u;
        // 0x3b3f68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3F64u, 0x3B3F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3F6Cu;
label_3b3f6c:
    // 0x3b3f6c: 0x10000010  b           . + 4 + (0x10 << 2)
label_3b3f70:
    if (ctx->pc == 0x3B3F70u) {
        ctx->pc = 0x3B3F74u;
        goto label_3b3f74;
    }
    ctx->pc = 0x3B3F6Cu;
    {
        const bool branch_taken_0x3b3f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3f6c) {
            ctx->pc = 0x3B3FB0u;
            goto label_3b3fb0;
        }
    }
    ctx->pc = 0x3B3F74u;
label_3b3f74:
    // 0x3b3f74: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x3b3f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3b3f78:
    // 0x3b3f78: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3b3f7c:
    if (ctx->pc == 0x3B3F7Cu) {
        ctx->pc = 0x3B3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F78u;
        // 0x3b3f7c: 0x2628000c  addiu       $t0, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F80u;
        goto label_3b3f80;
    }
    ctx->pc = 0x3B3F78u;
    {
        const bool branch_taken_0x3b3f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F78u;
        // 0x3b3f7c: 0x2628000c  addiu       $t0, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3f78) {
            ctx->pc = 0x3B3FB0u;
            goto label_3b3fb0;
        }
    }
    ctx->pc = 0x3B3F80u;
label_3b3f80:
    // 0x3b3f80: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3b3f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3b3f84:
    // 0x3b3f84: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x3b3f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3b3f88:
    // 0x3b3f88: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3b3f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3b3f8c:
    // 0x3b3f8c: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x3b3f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3b3f90:
    // 0x3b3f90: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3b3f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b3f94:
    // 0x3b3f94: 0xc0ed6d0  jal         func_3B5B40
label_3b3f98:
    if (ctx->pc == 0x3B3F98u) {
        ctx->pc = 0x3B3F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F94u;
        // 0x3b3f98: 0x8e27002c  lw          $a3, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F9Cu;
        goto label_3b3f9c;
    }
    ctx->pc = 0x3B3F94u;
    SET_GPR_U32(ctx, 31, 0x3B3F9Cu);
    ctx->pc = 0x3B3F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3F94u;
    // 0x3b3f98: 0x8e27002c  lw          $a3, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5B40u, 0x3B3F94u, 0x3B3F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3F9Cu;
label_3b3f9c:
    // 0x3b3f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b3f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3fa0:
    // 0x3b3fa0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3b3fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3b3fa4:
    // 0x3b3fa4: 0xc115d5a  jal         func_457568
label_3b3fa8:
    if (ctx->pc == 0x3B3FA8u) {
        ctx->pc = 0x3B3FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FA4u;
        // 0x3b3fa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FACu;
        goto label_3b3fac;
    }
    ctx->pc = 0x3B3FA4u;
    SET_GPR_U32(ctx, 31, 0x3B3FACu);
    ctx->pc = 0x3B3FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3FA4u;
    // 0x3b3fa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B3FA4u, 0x3B3FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3FACu;
label_3b3fac:
    // 0x3b3fac: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x3b3facu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_3b3fb0:
    // 0x3b3fb0: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
label_3b3fb4:
    if (ctx->pc == 0x3B3FB4u) {
        ctx->pc = 0x3B3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FB0u;
        // 0x3b3fb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FB8u;
        goto label_3b3fb8;
    }
    ctx->pc = 0x3B3FB0u;
    {
        const bool branch_taken_0x3b3fb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FB0u;
        // 0x3b3fb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3fb0) {
            ctx->pc = 0x3B3FC4u;
            goto label_3b3fc4;
        }
    }
    ctx->pc = 0x3B3FB8u;
label_3b3fb8:
    // 0x3b3fb8: 0xc115d3c  jal         func_4574F0
label_3b3fbc:
    if (ctx->pc == 0x3B3FBCu) {
        ctx->pc = 0x3B3FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FB8u;
        // 0x3b3fbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FC0u;
        goto label_3b3fc0;
    }
    ctx->pc = 0x3B3FB8u;
    SET_GPR_U32(ctx, 31, 0x3B3FC0u);
    ctx->pc = 0x3B3FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3FB8u;
    // 0x3b3fbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B3FB8u, 0x3B3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3FC0u;
label_3b3fc0:
    // 0x3b3fc0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3b3fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b3fc4:
    // 0x3b3fc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b3fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b3fc8:
    // 0x3b3fc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b3fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3fcc:
    // 0x3b3fcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b3fccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3fd0:
    // 0x3b3fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3fd4:
    // 0x3b3fd4: 0x3e00008  jr          $ra
label_3b3fd8:
    if (ctx->pc == 0x3B3FD8u) {
        ctx->pc = 0x3B3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FD4u;
        // 0x3b3fd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FDCu;
        goto label_fallthrough_0x3b3fd4;
    }
    ctx->pc = 0x3B3FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FD4u;
        // 0x3b3fd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b3fd4:
    ctx->pc = 0x3B3FDCu;
}
