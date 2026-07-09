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

// Function: FUN_00685ef8
// Address: 0x685ef8 - 0x685f98
void FUN_00685ef8_0x685ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685ef8_0x685ef8");
#endif

    switch (ctx->pc) {
        case 0x685f1cu: goto label_685f1c;
        case 0x685f5cu: goto label_685f5c;
        case 0x685f84u: goto label_685f84;
        default: break;
    }

    ctx->pc = 0x685ef8u;

    // 0x685ef8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x685ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x685efc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x685efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x685f00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x685f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x685f04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x685f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685f08: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x685f08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x685f0c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x685f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685f10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x685f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x685f14: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x685F14u;
    SET_GPR_U32(ctx, 31, 0x685F1Cu);
    ctx->pc = 0x685F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685F14u;
    // 0x685f18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x685F14u, 0x685F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685F1Cu;
label_685f1c:
    // 0x685f1c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x685F1Cu;
    {
        const bool branch_taken_0x685f1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x685F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685F1Cu;
        // 0x685f20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685f1c) {
            ctx->pc = 0x685F38u;
            goto label_685f38;
        }
    }
    ctx->pc = 0x685F24u;
    // 0x685f24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x685f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685f28: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x685F28u;
    {
        const bool branch_taken_0x685f28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x685F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685F28u;
        // 0x685f2c: 0x3c025044  lui         $v0, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685f28) {
            ctx->pc = 0x685F64u;
            goto label_685f64;
        }
    }
    ctx->pc = 0x685F30u;
    // 0x685f30: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x685F30u;
    {
        const bool branch_taken_0x685f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685F30u;
        // 0x685f34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685f30) {
            ctx->pc = 0x685F88u;
            goto label_685f88;
        }
    }
    ctx->pc = 0x685F38u;
label_685f38:
    // 0x685f38: 0x3c025044  lui         $v0, 0x5044
    ctx->pc = 0x685f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
    // 0x685f3c: 0x3c064950  lui         $a2, 0x4950
    ctx->pc = 0x685f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18768 << 16));
    // 0x685f40: 0x34424847  ori         $v0, $v0, 0x4847
    ctx->pc = 0x685f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18503);
    // 0x685f44: 0x34c64847  ori         $a2, $a2, 0x4847
    ctx->pc = 0x685f44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18503);
    // 0x685f48: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x685f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685f4c: 0x50300a  movz        $a2, $v0, $s0
    ctx->pc = 0x685f4cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x685f50: 0x24a5b990  addiu       $a1, $a1, -0x4670
    ctx->pc = 0x685f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949264));
    // 0x685f54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685F54u;
    SET_GPR_U32(ctx, 31, 0x685F5Cu);
    ctx->pc = 0x685F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685F54u;
    // 0x685f58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685F54u, 0x685F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685F5Cu;
label_685f5c:
    // 0x685f5c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x685F5Cu;
    {
        const bool branch_taken_0x685f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685F5Cu;
        // 0x685f60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685f5c) {
            ctx->pc = 0x685F88u;
            goto label_685f88;
        }
    }
    ctx->pc = 0x685F64u;
label_685f64:
    // 0x685f64: 0x3c064950  lui         $a2, 0x4950
    ctx->pc = 0x685f64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18768 << 16));
    // 0x685f68: 0x34424147  ori         $v0, $v0, 0x4147
    ctx->pc = 0x685f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16711);
    // 0x685f6c: 0x34c64147  ori         $a2, $a2, 0x4147
    ctx->pc = 0x685f6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16711);
    // 0x685f70: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x685f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685f74: 0x50300a  movz        $a2, $v0, $s0
    ctx->pc = 0x685f74u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x685f78: 0x24a5b990  addiu       $a1, $a1, -0x4670
    ctx->pc = 0x685f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949264));
    // 0x685f7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685F7Cu;
    SET_GPR_U32(ctx, 31, 0x685F84u);
    ctx->pc = 0x685F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685F7Cu;
    // 0x685f80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685F7Cu, 0x685F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685F84u;
label_685f84:
    // 0x685f84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x685f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_685f88:
    // 0x685f88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x685f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x685f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685f90: 0x3e00008  jr          $ra
    ctx->pc = 0x685F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685F90u;
        // 0x685f94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685F98u;
}
