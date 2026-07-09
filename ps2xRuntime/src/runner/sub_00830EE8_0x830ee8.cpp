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

// Function: sub_00830EE8
// Address: 0x830ee8 - 0x830f30
void sub_00830EE8_0x830ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00830EE8_0x830ee8");
#endif

    switch (ctx->pc) {
        case 0x830ef8u: goto label_830ef8;
        case 0x830f10u: goto label_830f10;
        default: break;
    }

    ctx->pc = 0x830ee8u;

    // 0x830ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x830ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x830eec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x830eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x830ef0: 0xc20c3a8  jal         func_830EA0
    ctx->pc = 0x830EF0u;
    SET_GPR_U32(ctx, 31, 0x830EF8u);
    ctx->pc = 0x830EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830EA0u, 0x830EF0u, 0x830EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830EF8u;
label_830ef8:
    // 0x830ef8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x830EF8u;
    {
        const bool branch_taken_0x830ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x830EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830EF8u;
        // 0x830efc: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830ef8) {
            ctx->pc = 0x830F08u;
            goto label_830f08;
        }
    }
    ctx->pc = 0x830F00u;
    // 0x830f00: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x830F00u;
    {
        const bool branch_taken_0x830f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x830F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830F00u;
        // 0x830f04: 0x906215e2  lbu         $v0, 0x15E2($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5602)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830f00) {
            ctx->pc = 0x830F1Cu;
            goto label_830f1c;
        }
    }
    ctx->pc = 0x830F08u;
label_830f08:
    // 0x830f08: 0xc207e14  jal         func_81F850
    ctx->pc = 0x830F08u;
    SET_GPR_U32(ctx, 31, 0x830F10u);
    ctx->pc = 0x830F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x830F08u;
    // 0x830f0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F850u, 0x830F08u, 0x830F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830F10u;
label_830f10:
    // 0x830f10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x830f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x830f14: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x830f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x830f18: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x830f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_830f1c:
    // 0x830f1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x830f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x830f20: 0x3e00008  jr          $ra
    ctx->pc = 0x830F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x830F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830F20u;
        // 0x830f24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x830F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x830F28u;
    // 0x830f28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x830f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x830f2c: 0x0  nop
    ctx->pc = 0x830f2cu;
    // NOP
}
