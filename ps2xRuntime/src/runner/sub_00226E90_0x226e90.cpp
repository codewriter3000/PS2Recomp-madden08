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

// Function: sub_00226E90
// Address: 0x226e90 - 0x226f00
void sub_00226E90_0x226e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226E90_0x226e90");
#endif

    switch (ctx->pc) {
        case 0x226eb4u: goto label_226eb4;
        default: break;
    }

    ctx->pc = 0x226e90u;

    // 0x226e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x226e94: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x226e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226e98: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x226E98u;
    {
        const bool branch_taken_0x226e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E98u;
        // 0x226e9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e98) {
            ctx->pc = 0x226EECu;
            goto label_226eec;
        }
    }
    ctx->pc = 0x226EA0u;
    // 0x226ea0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x226ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x226ea4: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x226ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x226ea8: 0x24a5b138  addiu       $a1, $a1, -0x4EC8
    ctx->pc = 0x226ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947128));
    // 0x226eac: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x226EACu;
    SET_GPR_U32(ctx, 31, 0x226EB4u);
    ctx->pc = 0x226EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226EACu;
    // 0x226eb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x226EACu, 0x226EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226EB4u;
label_226eb4:
    // 0x226eb4: 0xaf82d9c0  sw          $v0, -0x2640($gp)
    ctx->pc = 0x226eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957504), GPR_U32(ctx, 2));
    // 0x226eb8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x226eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x226ebc: 0xa040002f  sb          $zero, 0x2F($v0)
    ctx->pc = 0x226ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x226ec0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x226ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x226ec4: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x226ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    // 0x226ec8: 0x8f84d9c0  lw          $a0, -0x2640($gp)
    ctx->pc = 0x226ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226ecc: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x226eccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x226ed0: 0xa4400034  sh          $zero, 0x34($v0)
    ctx->pc = 0x226ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x226ed4: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x226ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x226ed8: 0xa080002d  sb          $zero, 0x2D($a0)
    ctx->pc = 0x226ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x226edc: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x226edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226ee0: 0xa040002e  sb          $zero, 0x2E($v0)
    ctx->pc = 0x226ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x226ee4: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226ee8: 0xac600050  sw          $zero, 0x50($v1)
    ctx->pc = 0x226ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 0));
label_226eec:
    // 0x226eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226ef0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x226ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x226EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EF4u;
        // 0x226ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226EFCu;
    // 0x226efc: 0x0  nop
    ctx->pc = 0x226efcu;
    // NOP
}
