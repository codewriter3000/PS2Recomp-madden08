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

// Function: FUN_00327ec0
// Address: 0x327ec0 - 0x327f24
void FUN_00327ec0_0x327ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327ec0_0x327ec0");
#endif

    switch (ctx->pc) {
        case 0x327ec0u: goto label_327ec0;
        case 0x327ec4u: goto label_327ec4;
        case 0x327ec8u: goto label_327ec8;
        case 0x327eccu: goto label_327ecc;
        case 0x327ed0u: goto label_327ed0;
        case 0x327ed4u: goto label_327ed4;
        case 0x327ed8u: goto label_327ed8;
        case 0x327edcu: goto label_327edc;
        case 0x327ee0u: goto label_327ee0;
        case 0x327ee4u: goto label_327ee4;
        case 0x327ee8u: goto label_327ee8;
        case 0x327eecu: goto label_327eec;
        case 0x327ef0u: goto label_327ef0;
        case 0x327ef4u: goto label_327ef4;
        case 0x327ef8u: goto label_327ef8;
        case 0x327efcu: goto label_327efc;
        case 0x327f00u: goto label_327f00;
        case 0x327f04u: goto label_327f04;
        case 0x327f08u: goto label_327f08;
        case 0x327f0cu: goto label_327f0c;
        case 0x327f10u: goto label_327f10;
        case 0x327f14u: goto label_327f14;
        case 0x327f18u: goto label_327f18;
        case 0x327f1cu: goto label_327f1c;
        case 0x327f20u: goto label_327f20;
        default: break;
    }

    ctx->pc = 0x327ec0u;

label_327ec0:
    // 0x327ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327ec4:
    // 0x327ec4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327ec8:
    // 0x327ec8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327ecc:
    // 0x327ecc: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_327ed0:
    // 0x327ed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327ed4:
    // 0x327ed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327ed8:
    // 0x327ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327edc:
    // 0x327edc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x327edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_327ee0:
    // 0x327ee0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_327ee4:
    // 0x327ee4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_327ee8:
    if (ctx->pc == 0x327EE8u) {
        ctx->pc = 0x327EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EE4u;
        // 0x327ee8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327EECu;
        goto label_327eec;
    }
    ctx->pc = 0x327EE4u;
    {
        const bool branch_taken_0x327ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EE4u;
        // 0x327ee8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ee4) {
            ctx->pc = 0x327EF4u;
            goto label_327ef4;
        }
    }
    ctx->pc = 0x327EECu;
label_327eec:
    // 0x327eec: 0xc0c4480  jal         func_311200
label_327ef0:
    if (ctx->pc == 0x327EF0u) {
        ctx->pc = 0x327EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EECu;
        // 0x327ef0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327EF4u;
        goto label_327ef4;
    }
    ctx->pc = 0x327EECu;
    SET_GPR_U32(ctx, 31, 0x327EF4u);
    ctx->pc = 0x327EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327EECu;
    // 0x327ef0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327EECu, 0x327EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327EF4u;
label_327ef4:
    // 0x327ef4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_327ef8:
    // 0x327ef8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_327efc:
    if (ctx->pc == 0x327EFCu) {
        ctx->pc = 0x327EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EF8u;
        // 0x327efc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F00u;
        goto label_327f00;
    }
    ctx->pc = 0x327EF8u;
    {
        const bool branch_taken_0x327ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EF8u;
        // 0x327efc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ef8) {
            ctx->pc = 0x327F10u;
            goto label_327f10;
        }
    }
    ctx->pc = 0x327F00u;
label_327f00:
    // 0x327f00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327f04:
    // 0x327f04: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327f08:
    // 0x327f08: 0x60f809  jalr        $v1
label_327f0c:
    if (ctx->pc == 0x327F0Cu) {
        ctx->pc = 0x327F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F08u;
        // 0x327f0c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F10u;
        goto label_327f10;
    }
    ctx->pc = 0x327F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327F10u);
        ctx->pc = 0x327F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F08u;
        // 0x327f0c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F08u, 0x327F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327F10u;
label_327f10:
    // 0x327f10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327f14:
    // 0x327f14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327f18:
    // 0x327f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327f1c:
    // 0x327f1c: 0x3e00008  jr          $ra
label_327f20:
    if (ctx->pc == 0x327F20u) {
        ctx->pc = 0x327F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F1Cu;
        // 0x327f20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F24u;
        goto label_fallthrough_0x327f1c;
    }
    ctx->pc = 0x327F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F1Cu;
        // 0x327f20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327f1c:
    ctx->pc = 0x327F24u;
}
