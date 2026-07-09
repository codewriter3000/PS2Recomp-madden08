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

// Function: sub_0058A938
// Address: 0x58a938 - 0x58a990
void sub_0058A938_0x58a938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A938_0x58a938");
#endif

    switch (ctx->pc) {
        case 0x58a968u: goto label_58a968;
        case 0x58a970u: goto label_58a970;
        case 0x58a978u: goto label_58a978;
        default: break;
    }

    ctx->pc = 0x58a938u;

    // 0x58a938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58a93c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58a93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58a940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58a944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58a944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a948: 0x8e040f18  lw          $a0, 0xF18($s0)
    ctx->pc = 0x58a948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3864)));
    // 0x58a94c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58A94Cu;
    {
        const bool branch_taken_0x58a94c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x58a94c) {
            ctx->pc = 0x58A968u;
            goto label_58a968;
        }
    }
    ctx->pc = 0x58A954u;
    // 0x58a954: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x58a954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x58a958: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58A958u;
    {
        const bool branch_taken_0x58a958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58a958) {
            ctx->pc = 0x58A968u;
            goto label_58a968;
        }
    }
    ctx->pc = 0x58A960u;
    // 0x58a960: 0xc163422  jal         func_58D088
    ctx->pc = 0x58A960u;
    SET_GPR_U32(ctx, 31, 0x58A968u);
    ctx->pc = 0x58A964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A960u;
    // 0x58a964: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D088u, 0x58A960u, 0x58A968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A968u;
label_58a968:
    // 0x58a968: 0xc1629d0  jal         func_58A740
    ctx->pc = 0x58A968u;
    SET_GPR_U32(ctx, 31, 0x58A970u);
    ctx->pc = 0x58A96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A968u;
    // 0x58a96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A740u, 0x58A968u, 0x58A970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A970u;
label_58a970:
    // 0x58a970: 0xc1dbeec  jal         func_76FBB0
    ctx->pc = 0x58A970u;
    SET_GPR_U32(ctx, 31, 0x58A978u);
    ctx->pc = 0x58A974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A970u;
    // 0x58a974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FBB0u, 0x58A970u, 0x58A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A978u;
label_58a978:
    // 0x58a978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58a978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58a97c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58a97cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a984: 0x3e00008  jr          $ra
    ctx->pc = 0x58A984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A984u;
        // 0x58a988: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A98Cu;
    // 0x58a98c: 0x0  nop
    ctx->pc = 0x58a98cu;
    // NOP
}
