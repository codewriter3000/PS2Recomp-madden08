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

// Function: sub_00441AA0
// Address: 0x441aa0 - 0x441b38
void sub_00441AA0_0x441aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441AA0_0x441aa0");
#endif

    switch (ctx->pc) {
        case 0x441af0u: goto label_441af0;
        case 0x441b00u: goto label_441b00;
        case 0x441b10u: goto label_441b10;
        case 0x441b20u: goto label_441b20;
        default: break;
    }

    ctx->pc = 0x441aa0u;

    // 0x441aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x441aa4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x441aa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441aa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x441aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x441aac: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x441AACu;
    {
        const bool branch_taken_0x441aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x441AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441AACu;
        // 0x441ab0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441aac) {
            ctx->pc = 0x441AF8u;
            goto label_441af8;
        }
    }
    ctx->pc = 0x441AB4u;
    // 0x441ab4: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x441ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x441ab8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x441AB8u;
    {
        const bool branch_taken_0x441ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x441ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441AB8u;
        // 0x441abc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ab8) {
            ctx->pc = 0x441AD0u;
            goto label_441ad0;
        }
    }
    ctx->pc = 0x441AC0u;
    // 0x441ac0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x441AC0u;
    {
        const bool branch_taken_0x441ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x441AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441AC0u;
        // 0x441ac4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ac0) {
            ctx->pc = 0x441AE8u;
            goto label_441ae8;
        }
    }
    ctx->pc = 0x441AC8u;
    // 0x441ac8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x441AC8u;
    {
        const bool branch_taken_0x441ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441AC8u;
        // 0x441acc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ac8) {
            ctx->pc = 0x441B2Cu;
            goto label_441b2c;
        }
    }
    ctx->pc = 0x441AD0u;
label_441ad0:
    // 0x441ad0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x441AD0u;
    {
        const bool branch_taken_0x441ad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x441AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441AD0u;
        // 0x441ad4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ad0) {
            ctx->pc = 0x441B08u;
            goto label_441b08;
        }
    }
    ctx->pc = 0x441AD8u;
    // 0x441ad8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x441AD8u;
    {
        const bool branch_taken_0x441ad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x441ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441AD8u;
        // 0x441adc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ad8) {
            ctx->pc = 0x441B18u;
            goto label_441b18;
        }
    }
    ctx->pc = 0x441AE0u;
    // 0x441ae0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x441AE0u;
    {
        const bool branch_taken_0x441ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441AE0u;
        // 0x441ae4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ae0) {
            ctx->pc = 0x441B2Cu;
            goto label_441b2c;
        }
    }
    ctx->pc = 0x441AE8u;
label_441ae8:
    // 0x441ae8: 0xc103bfa  jal         func_40EFE8
    ctx->pc = 0x441AE8u;
    SET_GPR_U32(ctx, 31, 0x441AF0u);
    ctx->pc = 0x40EFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EFE8u, 0x441AE8u, 0x441AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441AF0u;
label_441af0:
    // 0x441af0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x441AF0u;
    {
        const bool branch_taken_0x441af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441AF0u;
        // 0x441af4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441af0) {
            ctx->pc = 0x441B24u;
            goto label_441b24;
        }
    }
    ctx->pc = 0x441AF8u;
label_441af8:
    // 0x441af8: 0xc103c1e  jal         func_40F078
    ctx->pc = 0x441AF8u;
    SET_GPR_U32(ctx, 31, 0x441B00u);
    ctx->pc = 0x40F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F078u, 0x441AF8u, 0x441B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441B00u;
label_441b00:
    // 0x441b00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x441B00u;
    {
        const bool branch_taken_0x441b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441B00u;
        // 0x441b04: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441b00) {
            ctx->pc = 0x441B24u;
            goto label_441b24;
        }
    }
    ctx->pc = 0x441B08u;
label_441b08:
    // 0x441b08: 0xc103c38  jal         func_40F0E0
    ctx->pc = 0x441B08u;
    SET_GPR_U32(ctx, 31, 0x441B10u);
    ctx->pc = 0x40F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F0E0u, 0x441B08u, 0x441B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441B10u;
label_441b10:
    // 0x441b10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x441B10u;
    {
        const bool branch_taken_0x441b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441B10u;
        // 0x441b14: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441b10) {
            ctx->pc = 0x441B24u;
            goto label_441b24;
        }
    }
    ctx->pc = 0x441B18u;
label_441b18:
    // 0x441b18: 0xc1038b4  jal         func_40E2D0
    ctx->pc = 0x441B18u;
    SET_GPR_U32(ctx, 31, 0x441B20u);
    ctx->pc = 0x40E2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E2D0u, 0x441B18u, 0x441B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441B20u;
label_441b20:
    // 0x441b20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x441b20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_441b24:
    // 0x441b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441b28: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x441b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_441b2c:
    // 0x441b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x441B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441B2Cu;
        // 0x441b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441B34u;
    // 0x441b34: 0x0  nop
    ctx->pc = 0x441b34u;
    // NOP
}
