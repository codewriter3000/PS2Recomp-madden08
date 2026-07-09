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

// Function: FUN_00606aa0
// Address: 0x606aa0 - 0x606b28
void FUN_00606aa0_0x606aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00606aa0_0x606aa0");
#endif

    switch (ctx->pc) {
        case 0x606b04u: goto label_606b04;
        default: break;
    }

    ctx->pc = 0x606aa0u;

    // 0x606aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x606aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x606aa4: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x606aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x606aa8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x606aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x606aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x606aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x606ab0: 0x8c8201c8  lw          $v0, 0x1C8($a0)
    ctx->pc = 0x606ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x606ab4: 0x90870215  lbu         $a3, 0x215($a0)
    ctx->pc = 0x606ab4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 533)));
    // 0x606ab8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x606ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x606abc: 0x14e30007  bne         $a3, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x606ABCu;
    {
        const bool branch_taken_0x606abc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x606AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606ABCu;
        // 0x606ac0: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606abc) {
            ctx->pc = 0x606ADCu;
            goto label_606adc;
        }
    }
    ctx->pc = 0x606AC4u;
    // 0x606ac4: 0x3c02ffee  lui         $v0, 0xFFEE
    ctx->pc = 0x606ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65518 << 16));
    // 0x606ac8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x606ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x606acc: 0x344238e4  ori         $v0, $v0, 0x38E4
    ctx->pc = 0x606accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14564);
    // 0x606ad0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x606ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x606ad4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x606AD4u;
    {
        const bool branch_taken_0x606ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606AD4u;
        // 0x606ad8: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606ad4) {
            ctx->pc = 0x606B10u;
            goto label_606b10;
        }
    }
    ctx->pc = 0x606ADCu;
label_606adc:
    // 0x606adc: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x606adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x606ae0: 0x14e20006  bne         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x606AE0u;
    {
        const bool branch_taken_0x606ae0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x606AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606AE0u;
        // 0x606ae4: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606ae0) {
            ctx->pc = 0x606AFCu;
            goto label_606afc;
        }
    }
    ctx->pc = 0x606AE8u;
    // 0x606ae8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x606ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x606aec: 0x3442c71c  ori         $v0, $v0, 0xC71C
    ctx->pc = 0x606aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50972);
    // 0x606af0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x606af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x606af4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x606AF4u;
    {
        const bool branch_taken_0x606af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606AF4u;
        // 0x606af8: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606af4) {
            ctx->pc = 0x606B10u;
            goto label_606b10;
        }
    }
    ctx->pc = 0x606AFCu;
label_606afc:
    // 0x606afc: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x606AFCu;
    SET_GPR_U32(ctx, 31, 0x606B04u);
    ctx->pc = 0x606B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606AFCu;
    // 0x606b00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x606AFCu, 0x606B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606B04u;
label_606b04:
    // 0x606b04: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x606b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x606b08: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x606b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x606b0c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x606b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_606b10:
    // 0x606b10: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x606b10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x606b14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x606b14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x606b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x606b1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x606b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x606b20: 0x3e00008  jr          $ra
    ctx->pc = 0x606B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606B20u;
        // 0x606b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606B28u;
}
