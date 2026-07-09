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

// Function: FUN_00523f38
// Address: 0x523f38 - 0x523ff0
void FUN_00523f38_0x523f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00523f38_0x523f38");
#endif

    switch (ctx->pc) {
        case 0x523f4cu: goto label_523f4c;
        default: break;
    }

    ctx->pc = 0x523f38u;

    // 0x523f38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x523f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x523f3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x523f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x523f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523f44: 0xc147480  jal         func_51D200
    ctx->pc = 0x523F44u;
    SET_GPR_U32(ctx, 31, 0x523F4Cu);
    ctx->pc = 0x523F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523F44u;
    // 0x523f48: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x523F44u, 0x523F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523F4Cu;
label_523f4c:
    // 0x523f4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x523f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523f50: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x523F50u;
    {
        const bool branch_taken_0x523f50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x523F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523F50u;
        // 0x523f54: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523f50) {
            ctx->pc = 0x523FDCu;
            goto label_523fdc;
        }
    }
    ctx->pc = 0x523F58u;
    // 0x523f58: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x523f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x523f5c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x523f5cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x523f60: 0x14a3001f  bne         $a1, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x523F60u;
    {
        const bool branch_taken_0x523f60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x523F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523F60u;
        // 0x523f64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523f60) {
            ctx->pc = 0x523FE0u;
            goto label_523fe0;
        }
    }
    ctx->pc = 0x523F68u;
    // 0x523f68: 0x24820150  addiu       $v0, $a0, 0x150
    ctx->pc = 0x523f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x523f6c: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x523F6Cu;
    {
        const bool branch_taken_0x523f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x523f6c) {
            ctx->pc = 0x523F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x523F6Cu;
            // 0x523f70: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x523FE0u;
            goto label_523fe0;
        }
    }
    ctx->pc = 0x523F74u;
    // 0x523f74: 0x9446000e  lhu         $a2, 0xE($v0)
    ctx->pc = 0x523f74u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x523f78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x523f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x523f7c: 0x14c20018  bne         $a2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x523F7Cu;
    {
        const bool branch_taken_0x523f7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x523F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523F7Cu;
        // 0x523f80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523f7c) {
            ctx->pc = 0x523FE0u;
            goto label_523fe0;
        }
    }
    ctx->pc = 0x523F84u;
    // 0x523f84: 0x908203fe  lbu         $v0, 0x3FE($a0)
    ctx->pc = 0x523f84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1022)));
    // 0x523f88: 0x14450015  bne         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x523F88u;
    {
        const bool branch_taken_0x523f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x523F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523F88u;
        // 0x523f8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523f88) {
            ctx->pc = 0x523FE0u;
            goto label_523fe0;
        }
    }
    ctx->pc = 0x523F90u;
    // 0x523f90: 0x908303fd  lbu         $v1, 0x3FD($a0)
    ctx->pc = 0x523f90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1021)));
    // 0x523f94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x523f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x523f98: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x523F98u;
    {
        const bool branch_taken_0x523f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x523F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523F98u;
        // 0x523f9c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x523f98) {
            ctx->pc = 0x523FD0u;
            goto label_523fd0;
        }
    }
    ctx->pc = 0x523FA0u;
    // 0x523fa0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x523FA0u;
    {
        const bool branch_taken_0x523fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x523FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523FA0u;
        // 0x523fa4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523fa0) {
            ctx->pc = 0x523FB8u;
            goto label_523fb8;
        }
    }
    ctx->pc = 0x523FA8u;
    // 0x523fa8: 0x10660007  beq         $v1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x523FA8u;
    {
        const bool branch_taken_0x523fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x523FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523FA8u;
        // 0x523fac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523fa8) {
            ctx->pc = 0x523FC8u;
            goto label_523fc8;
        }
    }
    ctx->pc = 0x523FB0u;
    // 0x523fb0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x523FB0u;
    {
        const bool branch_taken_0x523fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523FB0u;
        // 0x523fb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523fb0) {
            ctx->pc = 0x523FE4u;
            goto label_523fe4;
        }
    }
    ctx->pc = 0x523FB8u;
label_523fb8:
    // 0x523fb8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x523FB8u;
    {
        const bool branch_taken_0x523fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x523FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523FB8u;
        // 0x523fbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523fb8) {
            ctx->pc = 0x523FD8u;
            goto label_523fd8;
        }
    }
    ctx->pc = 0x523FC0u;
    // 0x523fc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x523FC0u;
    {
        const bool branch_taken_0x523fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523FC0u;
        // 0x523fc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523fc0) {
            ctx->pc = 0x523FE4u;
            goto label_523fe4;
        }
    }
    ctx->pc = 0x523FC8u;
label_523fc8:
    // 0x523fc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x523FC8u;
    {
        const bool branch_taken_0x523fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523FC8u;
        // 0x523fcc: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523fc8) {
            ctx->pc = 0x523FDCu;
            goto label_523fdc;
        }
    }
    ctx->pc = 0x523FD0u;
label_523fd0:
    // 0x523fd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x523FD0u;
    {
        const bool branch_taken_0x523fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523FD0u;
        // 0x523fd4: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523fd0) {
            ctx->pc = 0x523FDCu;
            goto label_523fdc;
        }
    }
    ctx->pc = 0x523FD8u;
label_523fd8:
    // 0x523fd8: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x523fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_523fdc:
    // 0x523fdc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x523fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_523fe0:
    // 0x523fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_523fe4:
    // 0x523fe4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x523fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x523FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523FE8u;
        // 0x523fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523FF0u;
}
