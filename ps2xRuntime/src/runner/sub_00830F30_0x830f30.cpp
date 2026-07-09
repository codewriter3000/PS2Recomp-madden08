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

// Function: sub_00830F30
// Address: 0x830f30 - 0x830f88
void sub_00830F30_0x830f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00830F30_0x830f30");
#endif

    switch (ctx->pc) {
        case 0x830f40u: goto label_830f40;
        case 0x830f58u: goto label_830f58;
        default: break;
    }

    ctx->pc = 0x830f30u;

    // 0x830f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x830f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x830f34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x830f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x830f38: 0xc20c3a8  jal         func_830EA0
    ctx->pc = 0x830F38u;
    SET_GPR_U32(ctx, 31, 0x830F40u);
    ctx->pc = 0x830EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830EA0u, 0x830F38u, 0x830F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830F40u;
label_830f40:
    // 0x830f40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x830F40u;
    {
        const bool branch_taken_0x830f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x830F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830F40u;
        // 0x830f44: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830f40) {
            ctx->pc = 0x830F50u;
            goto label_830f50;
        }
    }
    ctx->pc = 0x830F48u;
    // 0x830f48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x830F48u;
    {
        const bool branch_taken_0x830f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x830F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830F48u;
        // 0x830f4c: 0x844215e0  lh          $v0, 0x15E0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 5600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830f48) {
            ctx->pc = 0x830F70u;
            goto label_830f70;
        }
    }
    ctx->pc = 0x830F50u;
label_830f50:
    // 0x830f50: 0xc207e14  jal         func_81F850
    ctx->pc = 0x830F50u;
    SET_GPR_U32(ctx, 31, 0x830F58u);
    ctx->pc = 0x830F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x830F50u;
    // 0x830f54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F850u, 0x830F50u, 0x830F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830F58u;
label_830f58:
    // 0x830f58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x830f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x830f5c: 0x2404021c  addiu       $a0, $zero, 0x21C
    ctx->pc = 0x830f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
    // 0x830f60: 0x21b42  srl         $v1, $v0, 13
    ctx->pc = 0x830f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x830f64: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x830f64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x830f68: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x830f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x830f6c: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x830f6cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_830f70:
    // 0x830f70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x830f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x830f74: 0x3e00008  jr          $ra
    ctx->pc = 0x830F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x830F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830F74u;
        // 0x830f78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x830F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x830F7Cu;
    // 0x830f7c: 0x0  nop
    ctx->pc = 0x830f7cu;
    // NOP
    // 0x830f80: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x830f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x830f84: 0x0  nop
    ctx->pc = 0x830f84u;
    // NOP
}
