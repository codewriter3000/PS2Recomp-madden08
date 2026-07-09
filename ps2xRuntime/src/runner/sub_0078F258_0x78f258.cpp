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

// Function: sub_0078F258
// Address: 0x78f258 - 0x78f2b8
void sub_0078F258_0x78f258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078F258_0x78f258");
#endif

    switch (ctx->pc) {
        case 0x78f268u: goto label_78f268;
        case 0x78f290u: goto label_78f290;
        default: break;
    }

    ctx->pc = 0x78f258u;

    // 0x78f258: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x78f258u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78f25c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x78F25Cu;
    {
        const bool branch_taken_0x78f25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f25c) {
            ctx->pc = 0x78F260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F25Cu;
            // 0x78f260: 0x80a20000  lb          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F288u;
            goto label_78f288;
        }
    }
    ctx->pc = 0x78F264u;
    // 0x78f264: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x78f264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_78f268:
    // 0x78f268: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x78f268u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78f26c: 0x0  nop
    ctx->pc = 0x78f26cu;
    // NOP
    // 0x78f270: 0x0  nop
    ctx->pc = 0x78f270u;
    // NOP
    // 0x78f274: 0x0  nop
    ctx->pc = 0x78f274u;
    // NOP
    // 0x78f278: 0x0  nop
    ctx->pc = 0x78f278u;
    // NOP
    // 0x78f27c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78F27Cu;
    {
        const bool branch_taken_0x78f27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78f27c) {
            ctx->pc = 0x78F280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F27Cu;
            // 0x78f280: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f268;
        }
    }
    ctx->pc = 0x78F284u;
    // 0x78f284: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x78f284u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_78f288:
    // 0x78f288: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x78F288u;
    {
        const bool branch_taken_0x78f288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F288u;
        // 0x78f28c: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f288) {
            ctx->pc = 0x78F2ACu;
            goto label_78f2ac;
        }
    }
    ctx->pc = 0x78F290u;
label_78f290:
    // 0x78f290: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x78f290u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x78f294: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x78f294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x78f298: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x78f298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x78f29c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x78f29cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78f2a0: 0x0  nop
    ctx->pc = 0x78f2a0u;
    // NOP
    // 0x78f2a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78F2A4u;
    {
        const bool branch_taken_0x78f2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F2A4u;
        // 0x78f2a8: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f2a4) {
            ctx->pc = 0x78F290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f290;
        }
    }
    ctx->pc = 0x78F2ACu;
label_78f2ac:
    // 0x78f2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x78F2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F2ACu;
        // 0x78f2b0: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78F2B4u;
    // 0x78f2b4: 0x0  nop
    ctx->pc = 0x78f2b4u;
    // NOP
}
