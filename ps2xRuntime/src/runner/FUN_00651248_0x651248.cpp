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

// Function: FUN_00651248
// Address: 0x651248 - 0x6512b8
void FUN_00651248_0x651248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00651248_0x651248");
#endif

    switch (ctx->pc) {
        case 0x651274u: goto label_651274;
        case 0x651288u: goto label_651288;
        default: break;
    }

    ctx->pc = 0x651248u;

    // 0x651248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x651248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x65124c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x65124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x651250: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x651250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x651254: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x651254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x651258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x651258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x65125c: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x65125cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x651260: 0xa782a088  sh          $v0, -0x5F78($gp)
    ctx->pc = 0x651260u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942856), (uint16_t)GPR_U32(ctx, 2));
    // 0x651264: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x651264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x651268: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x651268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65126c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65126Cu;
    SET_GPR_U32(ctx, 31, 0x651274u);
    ctx->pc = 0x651270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65126Cu;
    // 0x651270: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65126Cu, 0x651274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651274u;
label_651274:
    // 0x651274: 0x9783a088  lhu         $v1, -0x5F78($gp)
    ctx->pc = 0x651274u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942856)));
    // 0x651278: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x651278u;
    {
        const bool branch_taken_0x651278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651278u;
        // 0x65127c: 0xaf82a084  sw          $v0, -0x5F7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942852), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651278) {
            ctx->pc = 0x6512A4u;
            goto label_6512a4;
        }
    }
    ctx->pc = 0x651280u;
    // 0x651280: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x651280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651284: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x651284u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_651288:
    // 0x651288: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x651288u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x65128c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x65128cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x651290: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x651290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x651294: 0x0  nop
    ctx->pc = 0x651294u;
    // NOP
    // 0x651298: 0x0  nop
    ctx->pc = 0x651298u;
    // NOP
    // 0x65129c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x65129Cu;
    {
        const bool branch_taken_0x65129c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6512A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65129Cu;
        // 0x6512a0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65129c) {
            ctx->pc = 0x651288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651288;
        }
    }
    ctx->pc = 0x6512A4u;
label_6512a4:
    // 0x6512a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6512a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6512a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6512a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6512ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6512acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6512b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6512B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6512B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6512B0u;
        // 0x6512b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6512B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6512B8u;
}
