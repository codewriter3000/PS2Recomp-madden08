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

// Function: FUN_00373950
// Address: 0x373950 - 0x3739bc
void FUN_00373950_0x373950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373950_0x373950");
#endif

    switch (ctx->pc) {
        case 0x37396cu: goto label_37396c;
        case 0x373974u: goto label_373974;
        case 0x373990u: goto label_373990;
        default: break;
    }

    ctx->pc = 0x373950u;

    // 0x373950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x373950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x373954: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x373954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x373958: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x373958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37395c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37395cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373960: 0x248500dc  addiu       $a1, $a0, 0xDC
    ctx->pc = 0x373960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 220));
    // 0x373964: 0xc117104  jal         func_45C410
    ctx->pc = 0x373964u;
    SET_GPR_U32(ctx, 31, 0x37396Cu);
    ctx->pc = 0x373968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373964u;
    // 0x373968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x373964u, 0x37396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37396Cu;
label_37396c:
    // 0x37396c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x37396Cu;
    SET_GPR_U32(ctx, 31, 0x373974u);
    ctx->pc = 0x373970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37396Cu;
    // 0x373970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37396Cu, 0x373974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373974u;
label_373974:
    // 0x373974: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x373974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373978: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x373978u;
    {
        const bool branch_taken_0x373978 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373978u;
        // 0x37397c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373978) {
            ctx->pc = 0x3739ACu;
            goto label_3739ac;
        }
    }
    ctx->pc = 0x373980u;
    // 0x373980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373984: 0x2407007c  addiu       $a3, $zero, 0x7C
    ctx->pc = 0x373984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x373988: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x373988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x37398c: 0x0  nop
    ctx->pc = 0x37398cu;
    // NOP
label_373990:
    // 0x373990: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x373990u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x373994: 0x50470001  beql        $v0, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x373994u;
    {
        const bool branch_taken_0x373994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x373994) {
            ctx->pc = 0x373998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x373994u;
            // 0x373998: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37399Cu;
            goto label_37399c;
        }
    }
    ctx->pc = 0x37399Cu;
label_37399c:
    // 0x37399c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x37399cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3739a0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x3739a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x3739a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3739A4u;
    {
        const bool branch_taken_0x3739a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3739A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739A4u;
        // 0x3739a8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3739a4) {
            ctx->pc = 0x373990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_373990;
        }
    }
    ctx->pc = 0x3739ACu;
label_3739ac:
    // 0x3739ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3739acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3739b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3739b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3739b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3739B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3739B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739B4u;
        // 0x3739b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3739B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3739BCu;
}
