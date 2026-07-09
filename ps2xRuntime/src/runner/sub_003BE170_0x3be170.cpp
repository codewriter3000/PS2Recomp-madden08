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

// Function: sub_003BE170
// Address: 0x3be170 - 0x3be1a8
void sub_003BE170_0x3be170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BE170_0x3be170");
#endif

    switch (ctx->pc) {
        case 0x3be170u: goto label_3be170;
        case 0x3be174u: goto label_3be174;
        case 0x3be178u: goto label_3be178;
        case 0x3be17cu: goto label_3be17c;
        case 0x3be180u: goto label_3be180;
        case 0x3be184u: goto label_3be184;
        case 0x3be188u: goto label_3be188;
        case 0x3be18cu: goto label_3be18c;
        case 0x3be190u: goto label_3be190;
        case 0x3be194u: goto label_3be194;
        case 0x3be198u: goto label_3be198;
        case 0x3be19cu: goto label_3be19c;
        case 0x3be1a0u: goto label_3be1a0;
        case 0x3be1a4u: goto label_3be1a4;
        default: break;
    }

    ctx->pc = 0x3be170u;

label_3be170:
    // 0x3be170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3be170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3be174:
    // 0x3be174: 0x8f86494c  lw          $a2, 0x494C($gp)
    ctx->pc = 0x3be174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3be178:
    // 0x3be178: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3be17c:
    if (ctx->pc == 0x3BE17Cu) {
        ctx->pc = 0x3BE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE178u;
        // 0x3be17c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE180u;
        goto label_3be180;
    }
    ctx->pc = 0x3BE178u;
    {
        const bool branch_taken_0x3be178 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE178u;
        // 0x3be17c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be178) {
            ctx->pc = 0x3BE198u;
            goto label_3be198;
        }
    }
    ctx->pc = 0x3BE180u;
label_3be180:
    // 0x3be180: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3be180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3be184:
    // 0x3be184: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3be184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3be188:
    // 0x3be188: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3be188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3be18c:
    // 0x3be18c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3be18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3be190:
    // 0x3be190: 0x60f809  jalr        $v1
label_3be194:
    if (ctx->pc == 0x3BE194u) {
        ctx->pc = 0x3BE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE190u;
        // 0x3be194: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE198u;
        goto label_3be198;
    }
    ctx->pc = 0x3BE190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE198u);
        ctx->pc = 0x3BE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE190u;
        // 0x3be194: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE190u, 0x3BE198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE198u;
label_3be198:
    // 0x3be198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be19c:
    // 0x3be19c: 0x3e00008  jr          $ra
label_3be1a0:
    if (ctx->pc == 0x3BE1A0u) {
        ctx->pc = 0x3BE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE19Cu;
        // 0x3be1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE1A4u;
        goto label_3be1a4;
    }
    ctx->pc = 0x3BE19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE19Cu;
        // 0x3be1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE1A4u;
label_3be1a4:
    // 0x3be1a4: 0x0  nop
    ctx->pc = 0x3be1a4u;
    // NOP
}
