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

// Function: sub_0047BCC8
// Address: 0x47bcc8 - 0x47bd18
void sub_0047BCC8_0x47bcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047BCC8_0x47bcc8");
#endif

    switch (ctx->pc) {
        case 0x47bd08u: goto label_47bd08;
        default: break;
    }

    ctx->pc = 0x47bcc8u;

    // 0x47bcc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47bcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47bccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47bcccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47bcd0: 0x8c820f5c  lw          $v0, 0xF5C($a0)
    ctx->pc = 0x47bcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3932)));
    // 0x47bcd4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x47bcd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x47bcd8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x47BCD8u;
    {
        const bool branch_taken_0x47bcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BCD8u;
        // 0x47bcdc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bcd8) {
            ctx->pc = 0x47BD0Cu;
            goto label_47bd0c;
        }
    }
    ctx->pc = 0x47BCE0u;
    // 0x47bce0: 0x460c6000  add.s       $f0, $f12, $f12
    ctx->pc = 0x47bce0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x47bce4: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x47bce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x47bce8: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x47bce8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x47bcec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x47bcecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47bcf0: 0x0  nop
    ctx->pc = 0x47bcf0u;
    // NOP
    // 0x47bcf4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x47bcf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x47bcf8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47bcf8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x47bcfc: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x47bcfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x47bd00: 0xc148b6c  jal         func_522DB0
    ctx->pc = 0x47BD00u;
    SET_GPR_U32(ctx, 31, 0x47BD08u);
    ctx->pc = 0x47BD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BD00u;
    // 0x47bd04: 0x52823  negu        $a1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522DB0u, 0x47BD00u, 0x47BD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BD08u;
label_47bd08:
    // 0x47bd08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47bd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_47bd0c:
    // 0x47bd0c: 0x3e00008  jr          $ra
    ctx->pc = 0x47BD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BD0Cu;
        // 0x47bd10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47BD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47BD14u;
    // 0x47bd14: 0x0  nop
    ctx->pc = 0x47bd14u;
    // NOP
}
