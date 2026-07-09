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

// Function: sub_0023FBF8
// Address: 0x23fbf8 - 0x23fcd0
void sub_0023FBF8_0x23fbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FBF8_0x23fbf8");
#endif

    switch (ctx->pc) {
        case 0x23fc18u: goto label_23fc18;
        case 0x23fc28u: goto label_23fc28;
        case 0x23fc3cu: goto label_23fc3c;
        case 0x23fc44u: goto label_23fc44;
        case 0x23fc58u: goto label_23fc58;
        case 0x23fc70u: goto label_23fc70;
        default: break;
    }

    ctx->pc = 0x23fbf8u;

    // 0x23fbf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23fbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23fbfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23fbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23fc00: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23fc00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x23fc04: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23fc08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23fc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23fc0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23fc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23fc10: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x23FC10u;
    SET_GPR_U32(ctx, 31, 0x23FC18u);
    ctx->pc = 0x23FC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC10u;
    // 0x23fc14: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x23FC10u, 0x23FC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC18u;
label_23fc18:
    // 0x23fc18: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23FC18u;
    {
        const bool branch_taken_0x23fc18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x23FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC18u;
        // 0x23fc1c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fc18) {
            ctx->pc = 0x23FC2Cu;
            goto label_23fc2c;
        }
    }
    ctx->pc = 0x23FC20u;
    // 0x23fc20: 0xc18d48c  jal         func_635230
    ctx->pc = 0x23FC20u;
    SET_GPR_U32(ctx, 31, 0x23FC28u);
    ctx->pc = 0x635230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635230u, 0x23FC20u, 0x23FC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC28u;
label_23fc28:
    // 0x23fc28: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_23fc2c:
    // 0x23fc2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc30: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x23fc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x23fc34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23FC34u;
    SET_GPR_U32(ctx, 31, 0x23FC3Cu);
    ctx->pc = 0x23FC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC34u;
    // 0x23fc38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23FC34u, 0x23FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC3Cu;
label_23fc3c:
    // 0x23fc3c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x23FC3Cu;
    SET_GPR_U32(ctx, 31, 0x23FC44u);
    ctx->pc = 0x23FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC3Cu;
    // 0x23fc40: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x23FC3Cu, 0x23FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC44u;
label_23fc44:
    // 0x23fc44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23fc44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc48: 0x16110012  bne         $s0, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x23FC48u;
    {
        const bool branch_taken_0x23fc48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x23FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC48u;
        // 0x23fc4c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fc48) {
            ctx->pc = 0x23FC94u;
            goto label_23fc94;
        }
    }
    ctx->pc = 0x23FC50u;
    // 0x23fc50: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x23FC50u;
    SET_GPR_U32(ctx, 31, 0x23FC58u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x23FC50u, 0x23FC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC58u;
label_23fc58:
    // 0x23fc58: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fc58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23fc5c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23fc5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc60: 0x24a5d400  addiu       $a1, $a1, -0x2C00
    ctx->pc = 0x23fc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956032));
    // 0x23fc64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23FC68u;
    SET_GPR_U32(ctx, 31, 0x23FC70u);
    ctx->pc = 0x23FC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC68u;
    // 0x23fc6c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23FC68u, 0x23FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC70u;
label_23fc70:
    // 0x23fc70: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23fc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23fc74: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x23fc74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x23fc78: 0x14700005  bne         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23FC78u;
    {
        const bool branch_taken_0x23fc78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x23FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC78u;
        // 0x23fc7c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fc78) {
            ctx->pc = 0x23FC90u;
            goto label_23fc90;
        }
    }
    ctx->pc = 0x23FC80u;
    // 0x23fc80: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fc84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23fc84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23FC88u;
    {
        const bool branch_taken_0x23fc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC88u;
        // 0x23fc8c: 0x2444fff3  addiu       $a0, $v0, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fc88) {
            ctx->pc = 0x23FCA8u;
            goto label_23fca8;
        }
    }
    ctx->pc = 0x23FC90u;
label_23fc90:
    // 0x23fc90: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x23fc90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23fc94:
    // 0x23fc94: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x23fc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x23fc98: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x23fc98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x23fc9c: 0x24a4fff2  addiu       $a0, $a1, -0xE
    ctx->pc = 0x23fc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967282));
    // 0x23fca0: 0x24a3fff3  addiu       $v1, $a1, -0xD
    ctx->pc = 0x23fca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967283));
    // 0x23fca4: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x23fca4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_23fca8:
    // 0x23fca8: 0x2ca30015  sltiu       $v1, $a1, 0x15
    ctx->pc = 0x23fca8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x23fcac: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x23fcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x23fcb0: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x23fcb0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x23fcb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23fcb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23fcb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23fcb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fcbc: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x23fcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x23fcc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23fcc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23fcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x23FCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FCC4u;
        // 0x23fcc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FCCCu;
    // 0x23fccc: 0x0  nop
    ctx->pc = 0x23fcccu;
    // NOP
}
