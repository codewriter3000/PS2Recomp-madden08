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

// Function: sub_00273910
// Address: 0x273910 - 0x273958
void sub_00273910_0x273910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00273910_0x273910");
#endif

    switch (ctx->pc) {
        case 0x27392cu: goto label_27392c;
        default: break;
    }

    ctx->pc = 0x273910u;

    // 0x273910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x273910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x273914: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x273918: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x273918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27391c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27391cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273920: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x273920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x273924: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x273924u;
    SET_GPR_U32(ctx, 31, 0x27392Cu);
    ctx->pc = 0x273928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273924u;
    // 0x273928: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x273924u, 0x27392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27392Cu;
label_27392c:
    // 0x27392c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x27392cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273930: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x273930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x273934: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x273934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x273938: 0x8c842ef0  lw          $a0, 0x2EF0($a0)
    ctx->pc = 0x273938u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912EF0u));
    // 0x27393c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x27393cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x273940: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x273940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x273944: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x273944u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x273948: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x273948u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x27394c: 0x3e00008  jr          $ra
    ctx->pc = 0x27394Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27394Cu;
        // 0x273950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27394Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273954u;
    // 0x273954: 0x0  nop
    ctx->pc = 0x273954u;
    // NOP
}
