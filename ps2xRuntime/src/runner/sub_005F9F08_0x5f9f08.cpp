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

// Function: sub_005F9F08
// Address: 0x5f9f08 - 0x5f9fb0
void sub_005F9F08_0x5f9f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F9F08_0x5f9f08");
#endif

    switch (ctx->pc) {
        case 0x5f9f24u: goto label_5f9f24;
        case 0x5f9f34u: goto label_5f9f34;
        case 0x5f9f44u: goto label_5f9f44;
        case 0x5f9f7cu: goto label_5f9f7c;
        case 0x5f9f8cu: goto label_5f9f8c;
        default: break;
    }

    ctx->pc = 0x5f9f08u;

    // 0x5f9f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f9f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5f9f0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5f9f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5f9f10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5f9f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5f9f14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f9f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9f1c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5F9F1Cu;
    SET_GPR_U32(ctx, 31, 0x5F9F24u);
    ctx->pc = 0x5F9F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9F1Cu;
    // 0x5f9f20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5F9F1Cu, 0x5F9F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9F24u;
label_5f9f24:
    // 0x5f9f24: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5F9F24u;
    {
        const bool branch_taken_0x5f9f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f9f24) {
            ctx->pc = 0x5F9F54u;
            goto label_5f9f54;
        }
    }
    ctx->pc = 0x5F9F2Cu;
    // 0x5f9f2c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5F9F2Cu;
    SET_GPR_U32(ctx, 31, 0x5F9F34u);
    ctx->pc = 0x5F9F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9F2Cu;
    // 0x5f9f30: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5F9F2Cu, 0x5F9F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9F34u;
label_5f9f34:
    // 0x5f9f34: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F9F34u;
    {
        const bool branch_taken_0x5f9f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f9f34) {
            ctx->pc = 0x5F9F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9F34u;
            // 0x5f9f38: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9F94u;
            goto label_5f9f94;
        }
    }
    ctx->pc = 0x5F9F3Cu;
    // 0x5f9f3c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5F9F3Cu;
    SET_GPR_U32(ctx, 31, 0x5F9F44u);
    ctx->pc = 0x5F9F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9F3Cu;
    // 0x5f9f40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5F9F3Cu, 0x5F9F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9F44u;
label_5f9f44:
    // 0x5f9f44: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F9F44u;
    {
        const bool branch_taken_0x5f9f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9F44u;
        // 0x5f9f48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9f44) {
            ctx->pc = 0x5F9F98u;
            goto label_5f9f98;
        }
    }
    ctx->pc = 0x5F9F4Cu;
    // 0x5f9f4c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F9F4Cu;
    {
        const bool branch_taken_0x5f9f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9F4Cu;
        // 0x5f9f50: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9f4c) {
            ctx->pc = 0x5F9F94u;
            goto label_5f9f94;
        }
    }
    ctx->pc = 0x5F9F54u;
label_5f9f54:
    // 0x5f9f54: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5F9F54u;
    {
        const bool branch_taken_0x5f9f54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9f54) {
            ctx->pc = 0x5F9F84u;
            goto label_5f9f84;
        }
    }
    ctx->pc = 0x5F9F5Cu;
    // 0x5f9f5c: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5f9f5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5f9f60: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F9F60u;
    {
        const bool branch_taken_0x5f9f60 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x5f9f60) {
            ctx->pc = 0x5F9F74u;
            goto label_5f9f74;
        }
    }
    ctx->pc = 0x5F9F68u;
    // 0x5f9f68: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x5f9f68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x5f9f6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F9F6Cu;
    {
        const bool branch_taken_0x5f9f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f9f6c) {
            ctx->pc = 0x5F9F84u;
            goto label_5f9f84;
        }
    }
    ctx->pc = 0x5F9F74u;
label_5f9f74:
    // 0x5f9f74: 0xc181624  jal         func_605890
    ctx->pc = 0x5F9F74u;
    SET_GPR_U32(ctx, 31, 0x5F9F7Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5F9F74u, 0x5F9F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9F7Cu;
label_5f9f7c:
    // 0x5f9f7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5F9F7Cu;
    {
        const bool branch_taken_0x5f9f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9F7Cu;
        // 0x5f9f80: 0x2c420079  sltiu       $v0, $v0, 0x79 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9f7c) {
            ctx->pc = 0x5F9F90u;
            goto label_5f9f90;
        }
    }
    ctx->pc = 0x5F9F84u;
label_5f9f84:
    // 0x5f9f84: 0xc181624  jal         func_605890
    ctx->pc = 0x5F9F84u;
    SET_GPR_U32(ctx, 31, 0x5F9F8Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5F9F84u, 0x5F9F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9F8Cu;
label_5f9f8c:
    // 0x5f9f8c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x5f9f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_5f9f90:
    // 0x5f9f90: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x5f9f90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_5f9f94:
    // 0x5f9f94: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5f9f94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5f9f98:
    // 0x5f9f98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5f9f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f9f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5f9f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f9fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9FA4u;
        // 0x5f9fa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9FACu;
    // 0x5f9fac: 0x0  nop
    ctx->pc = 0x5f9facu;
    // NOP
}
