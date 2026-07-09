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

// Function: FUN_00508248
// Address: 0x508248 - 0x508298
void FUN_00508248_0x508248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508248_0x508248");
#endif

    switch (ctx->pc) {
        case 0x508278u: goto label_508278;
        default: break;
    }

    ctx->pc = 0x508248u;

    // 0x508248: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x508248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x50824c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x50824cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x508250: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x508250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508254: 0x34427777  ori         $v0, $v0, 0x7777
    ctx->pc = 0x508254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30583);
    // 0x508258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x508258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50825c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50825cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x508260: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x508260u;
    {
        const bool branch_taken_0x508260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508260u;
        // 0x508264: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x508260) {
            ctx->pc = 0x50828Cu;
            goto label_50828c;
        }
    }
    ctx->pc = 0x508268u;
    // 0x508268: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x508268u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x50826c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x50826cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x508270: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x508270u;
    SET_GPR_U32(ctx, 31, 0x508278u);
    ctx->pc = 0x508274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508270u;
    // 0x508274: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x508270u, 0x508278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508278u;
label_508278:
    // 0x508278: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x508278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x50827c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50827cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x508280: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x508280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x508284: 0x0  nop
    ctx->pc = 0x508284u;
    // NOP
    // 0x508288: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x508288u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_50828c:
    // 0x50828c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50828cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x508290: 0x3e00008  jr          $ra
    ctx->pc = 0x508290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508290u;
        // 0x508294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508298u;
}
