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

// Function: sub_00418EB8
// Address: 0x418eb8 - 0x418f48
void sub_00418EB8_0x418eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00418EB8_0x418eb8");
#endif

    switch (ctx->pc) {
        case 0x418ed0u: goto label_418ed0;
        case 0x418ed8u: goto label_418ed8;
        case 0x418ee4u: goto label_418ee4;
        case 0x418f20u: goto label_418f20;
        case 0x418f30u: goto label_418f30;
        default: break;
    }

    ctx->pc = 0x418eb8u;

    // 0x418eb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x418eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x418ebc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x418ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x418ec0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x418ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x418ec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x418ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x418ec8: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x418EC8u;
    SET_GPR_U32(ctx, 31, 0x418ED0u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x418EC8u, 0x418ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418ED0u;
label_418ed0:
    // 0x418ed0: 0xc151454  jal         func_545150
    ctx->pc = 0x418ED0u;
    SET_GPR_U32(ctx, 31, 0x418ED8u);
    ctx->pc = 0x418ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418ED0u;
    // 0x418ed4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x418ED0u, 0x418ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418ED8u;
label_418ed8:
    // 0x418ed8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x418ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418edc: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x418EDCu;
    SET_GPR_U32(ctx, 31, 0x418EE4u);
    ctx->pc = 0x418EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418EDCu;
    // 0x418ee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x418EDCu, 0x418EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418EE4u;
label_418ee4:
    // 0x418ee4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x418ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418ee8: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x418EE8u;
    {
        const bool branch_taken_0x418ee8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x418EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418EE8u;
        // 0x418eec: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418ee8) {
            ctx->pc = 0x418F30u;
            goto label_418f30;
        }
    }
    ctx->pc = 0x418EF0u;
    // 0x418ef0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x418ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x418ef4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x418ef4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x418ef8: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x418EF8u;
    {
        const bool branch_taken_0x418ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x418EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418EF8u;
        // 0x418efc: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418ef8) {
            ctx->pc = 0x418F30u;
            goto label_418f30;
        }
    }
    ctx->pc = 0x418F00u;
    // 0x418f00: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x418F00u;
    {
        const bool branch_taken_0x418f00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x418F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418F00u;
        // 0x418f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418f00) {
            ctx->pc = 0x418F30u;
            goto label_418f30;
        }
    }
    ctx->pc = 0x418F08u;
    // 0x418f08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x418f08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x418f0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x418f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418f10: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x418f10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x418f14: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x418f14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x418f18: 0xc14755a  jal         func_51D568
    ctx->pc = 0x418F18u;
    SET_GPR_U32(ctx, 31, 0x418F20u);
    ctx->pc = 0x418F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418F18u;
    // 0x418f1c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x418F18u, 0x418F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418F20u;
label_418f20:
    // 0x418f20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x418f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418f24: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x418f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x418f28: 0xc147406  jal         func_51D018
    ctx->pc = 0x418F28u;
    SET_GPR_U32(ctx, 31, 0x418F30u);
    ctx->pc = 0x418F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418F28u;
    // 0x418f2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x418F28u, 0x418F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418F30u;
label_418f30:
    // 0x418f30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x418f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x418f34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x418f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x418f38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x418f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x418f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x418F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418F3Cu;
        // 0x418f40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418F44u;
    // 0x418f44: 0x0  nop
    ctx->pc = 0x418f44u;
    // NOP
}
