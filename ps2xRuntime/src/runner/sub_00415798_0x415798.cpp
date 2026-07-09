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

// Function: sub_00415798
// Address: 0x415798 - 0x4157f8
void sub_00415798_0x415798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415798_0x415798");
#endif

    switch (ctx->pc) {
        case 0x415798u: goto label_415798;
        case 0x41579cu: goto label_41579c;
        case 0x4157a0u: goto label_4157a0;
        case 0x4157a4u: goto label_4157a4;
        case 0x4157a8u: goto label_4157a8;
        case 0x4157acu: goto label_4157ac;
        case 0x4157b0u: goto label_4157b0;
        case 0x4157b4u: goto label_4157b4;
        case 0x4157b8u: goto label_4157b8;
        case 0x4157bcu: goto label_4157bc;
        case 0x4157c0u: goto label_4157c0;
        case 0x4157c4u: goto label_4157c4;
        case 0x4157c8u: goto label_4157c8;
        case 0x4157ccu: goto label_4157cc;
        case 0x4157d0u: goto label_4157d0;
        case 0x4157d4u: goto label_4157d4;
        case 0x4157d8u: goto label_4157d8;
        case 0x4157dcu: goto label_4157dc;
        case 0x4157e0u: goto label_4157e0;
        case 0x4157e4u: goto label_4157e4;
        case 0x4157e8u: goto label_4157e8;
        case 0x4157ecu: goto label_4157ec;
        case 0x4157f0u: goto label_4157f0;
        case 0x4157f4u: goto label_4157f4;
        default: break;
    }

    ctx->pc = 0x415798u;

label_415798:
    // 0x415798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x415798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_41579c:
    // 0x41579c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x41579cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4157a0:
    // 0x4157a0: 0x90422fb4  lbu         $v0, 0x2FB4($v0)
    ctx->pc = 0x4157a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12212)));
label_4157a4:
    // 0x4157a4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_4157a8:
    if (ctx->pc == 0x4157A8u) {
        ctx->pc = 0x4157A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4157A4u;
        // 0x4157a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4157ACu;
        goto label_4157ac;
    }
    ctx->pc = 0x4157A4u;
    {
        const bool branch_taken_0x4157a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4157A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4157A4u;
        // 0x4157a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4157a4) {
            ctx->pc = 0x4157DCu;
            goto label_4157dc;
        }
    }
    ctx->pc = 0x4157ACu;
label_4157ac:
    // 0x4157ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4157acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_4157b0:
    // 0x4157b0: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x4157b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12216)));
label_4157b4:
    // 0x4157b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4157b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_4157b8:
    // 0x4157b8: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x4157b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
label_4157bc:
    // 0x4157bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4157bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_4157c0:
    // 0x4157c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4157c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4157c4:
    // 0x4157c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4157c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4157c8:
    // 0x4157c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x4157c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_4157cc:
    // 0x4157cc: 0x40f809  jalr        $v0
label_4157d0:
    if (ctx->pc == 0x4157D0u) {
        ctx->pc = 0x4157D4u;
        goto label_4157d4;
    }
    ctx->pc = 0x4157CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4157D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4157CCu, 0x4157D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4157D4u;
label_4157d4:
    // 0x4157d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4157d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_4157d8:
    // 0x4157d8: 0xac222fb0  sw          $v0, 0x2FB0($at)
    ctx->pc = 0x4157d8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 12208), GPR_U32(ctx, 2));
label_4157dc:
    // 0x4157dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4157dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4157e0:
    // 0x4157e0: 0x8c422fb0  lw          $v0, 0x2FB0($v0)
    ctx->pc = 0x4157e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12208)));
label_4157e4:
    // 0x4157e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4157e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4157e8:
    // 0x4157e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4157e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4157ec:
    // 0x4157ec: 0x3e00008  jr          $ra
label_4157f0:
    if (ctx->pc == 0x4157F0u) {
        ctx->pc = 0x4157F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4157ECu;
        // 0x4157f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4157F4u;
        goto label_4157f4;
    }
    ctx->pc = 0x4157ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4157F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4157ECu;
        // 0x4157f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4157ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4157F4u;
label_4157f4:
    // 0x4157f4: 0x0  nop
    ctx->pc = 0x4157f4u;
    // NOP
}
