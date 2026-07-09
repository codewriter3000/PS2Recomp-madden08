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

// Function: sub_00288448
// Address: 0x288448 - 0x2884b0
void sub_00288448_0x288448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288448_0x288448");
#endif

    switch (ctx->pc) {
        case 0x288494u: goto label_288494;
        default: break;
    }

    ctx->pc = 0x288448u;

    // 0x288448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x288448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28844c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28844cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288450: 0x8f85f794  lw          $a1, -0x86C($gp)
    ctx->pc = 0x288450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965140)));
    // 0x288454: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x288454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x288458: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x288458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28845c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28845Cu;
    {
        const bool branch_taken_0x28845c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x288460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28845Cu;
        // 0x288460: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28845c) {
            ctx->pc = 0x288478u;
            goto label_288478;
        }
    }
    ctx->pc = 0x288464u;
    // 0x288464: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x288464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x288468: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x288468u;
    {
        const bool branch_taken_0x288468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x28846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288468u;
        // 0x28846c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288468) {
            ctx->pc = 0x288478u;
            goto label_288478;
        }
    }
    ctx->pc = 0x288470u;
    // 0x288470: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x288470u;
    {
        const bool branch_taken_0x288470 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x288474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288470u;
        // 0x288474: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288470) {
            ctx->pc = 0x2884A0u;
            goto label_2884a0;
        }
    }
    ctx->pc = 0x288478u;
label_288478:
    // 0x288478: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x288478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28847c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x28847cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288480: 0x24a55020  addiu       $a1, $a1, 0x5020
    ctx->pc = 0x288480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20512));
    // 0x288484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x288484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288488: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x288488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28848c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28848Cu;
    SET_GPR_U32(ctx, 31, 0x288494u);
    ctx->pc = 0x288490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28848Cu;
    // 0x288490: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28848Cu, 0x288494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288494u;
label_288494:
    // 0x288494: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x288494u;
    {
        const bool branch_taken_0x288494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x288494) {
            ctx->pc = 0x288498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288494u;
            // 0x288498: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28849Cu;
            goto label_28849c;
        }
    }
    ctx->pc = 0x28849Cu;
label_28849c:
    // 0x28849c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28849cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2884a0:
    // 0x2884a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2884a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2884a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2884A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2884A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2884A4u;
        // 0x2884a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2884A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2884ACu;
    // 0x2884ac: 0x0  nop
    ctx->pc = 0x2884acu;
    // NOP
}
