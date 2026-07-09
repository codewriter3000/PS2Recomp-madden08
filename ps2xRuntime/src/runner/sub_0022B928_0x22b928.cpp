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

// Function: sub_0022B928
// Address: 0x22b928 - 0x22b998
void sub_0022B928_0x22b928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B928_0x22b928");
#endif

    switch (ctx->pc) {
        case 0x22b970u: goto label_22b970;
        default: break;
    }

    ctx->pc = 0x22b928u;

    // 0x22b928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22b928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22b92c: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x22b92cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x22b930: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22B930u;
    {
        const bool branch_taken_0x22b930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B930u;
        // 0x22b934: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b930) {
            ctx->pc = 0x22B970u;
            goto label_22b970;
        }
    }
    ctx->pc = 0x22B938u;
    // 0x22b938: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22b938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22b93c: 0x8c422e7c  lw          $v0, 0x2E7C($v0)
    ctx->pc = 0x22b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E7Cu));
    // 0x22b940: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22B940u;
    {
        const bool branch_taken_0x22b940 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x22B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B940u;
        // 0x22b944: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b940) {
            ctx->pc = 0x22B960u;
            goto label_22b960;
        }
    }
    ctx->pc = 0x22B948u;
    // 0x22b948: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x22b948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x22b94c: 0x8c632e80  lw          $v1, 0x2E80($v1)
    ctx->pc = 0x22b94cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b950: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22B950u;
    {
        const bool branch_taken_0x22b950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22b950) {
            ctx->pc = 0x22B954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B950u;
            // 0x22b954: 0xaf825710  sw          $v0, 0x5710($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 22288), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B968u;
            goto label_22b968;
        }
    }
    ctx->pc = 0x22B958u;
    // 0x22b958: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22B958u;
    {
        const bool branch_taken_0x22b958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B958u;
        // 0x22b95c: 0xaf805710  sw          $zero, 0x5710($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b958) {
            ctx->pc = 0x22B968u;
            goto label_22b968;
        }
    }
    ctx->pc = 0x22B960u;
label_22b960:
    // 0x22b960: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x22b960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x22b964: 0xac222e80  sw          $v0, 0x2E80($at)
    ctx->pc = 0x22b964u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E80u, _value); } while (0);
label_22b968:
    // 0x22b968: 0xc08adc6  jal         func_22B718
    ctx->pc = 0x22B968u;
    SET_GPR_U32(ctx, 31, 0x22B970u);
    ctx->pc = 0x22B96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B968u;
    // 0x22b96c: 0xaf84570c  sw          $a0, 0x570C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22284), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B718u, 0x22B968u, 0x22B970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B970u;
label_22b970:
    // 0x22b970: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x22b970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x22b974: 0x8c632e80  lw          $v1, 0x2E80($v1)
    ctx->pc = 0x22b974u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b978: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22b978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22b97c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22b97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b980: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22b980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22b984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22b984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b988: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x22b988u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x22b98c: 0x3e00008  jr          $ra
    ctx->pc = 0x22B98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B98Cu;
        // 0x22b990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B994u;
    // 0x22b994: 0x0  nop
    ctx->pc = 0x22b994u;
    // NOP
}
