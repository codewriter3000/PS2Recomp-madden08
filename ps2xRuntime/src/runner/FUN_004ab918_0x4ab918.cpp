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

// Function: FUN_004ab918
// Address: 0x4ab918 - 0x4ab988
void FUN_004ab918_0x4ab918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab918_0x4ab918");
#endif

    switch (ctx->pc) {
        case 0x4ab948u: goto label_4ab948;
        default: break;
    }

    ctx->pc = 0x4ab918u;

    // 0x4ab918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ab918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ab91c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4ab91cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4ab920: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4ab920u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4ab924: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ab924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ab928: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x4ab928u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4ab92c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ab92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ab930: 0x84820b9a  lh          $v0, 0xB9A($a0)
    ctx->pc = 0x4ab930u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2970)));
    // 0x4ab934: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ab934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ab938: 0x0  nop
    ctx->pc = 0x4ab938u;
    // NOP
    // 0x4ab93c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ab93cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ab940: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AB940u;
    SET_GPR_U32(ctx, 31, 0x4AB948u);
    ctx->pc = 0x4AB944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB940u;
    // 0x4ab944: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AB940u, 0x4AB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB948u;
label_4ab948:
    // 0x4ab948: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4ab948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x4ab94c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4ab94cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4ab950: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ab950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ab954: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4AB954u;
    {
        const bool branch_taken_0x4ab954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ab954) {
            ctx->pc = 0x4AB960u;
            goto label_4ab960;
        }
    }
    ctx->pc = 0x4AB95Cu;
    // 0x4ab95c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4ab95cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4ab960:
    // 0x4ab960: 0x0  nop
    ctx->pc = 0x4ab960u;
    // NOP
    // 0x4ab964: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4ab964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ab968: 0x0  nop
    ctx->pc = 0x4ab968u;
    // NOP
    // 0x4ab96c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4AB96Cu;
    {
        const bool branch_taken_0x4ab96c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB96Cu;
        // 0x4ab970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab96c) {
            ctx->pc = 0x4AB978u;
            goto label_4ab978;
        }
    }
    ctx->pc = 0x4AB974u;
    // 0x4ab974: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ab974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4ab978:
    // 0x4ab978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ab97c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4ab97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ab980: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB980u;
        // 0x4ab984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB988u;
}
