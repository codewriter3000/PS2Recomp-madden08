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

// Function: sub_00431FC0
// Address: 0x431fc0 - 0x432030
void sub_00431FC0_0x431fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00431FC0_0x431fc0");
#endif

    switch (ctx->pc) {
        case 0x432010u: goto label_432010;
        case 0x432020u: goto label_432020;
        default: break;
    }

    ctx->pc = 0x431fc0u;

    // 0x431fc0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x431fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x431fc4: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x431fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x431fc8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x431fc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x431fcc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x431fccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x431fd0: 0xc4413e0c  lwc1        $f1, 0x3E0C($v0)
    ctx->pc = 0x431fd0u;
    { uint32_t bits = FAST_READ32(0x943E0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431fd4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431fd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431fd8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x431fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x431fdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431fe0: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x431fe0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x431fe4: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x431fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x431fe8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x431fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x431fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431ff0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x431ff0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x431ff4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x431ff4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x431ff8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x431ff8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x431ffc: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x431ffcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x432000: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x432000u;
    {
        const bool branch_taken_0x432000 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x432000) {
            ctx->pc = 0x432018u;
            goto label_432018;
        }
    }
    ctx->pc = 0x432008u;
    // 0x432008: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x432008u;
    SET_GPR_U32(ctx, 31, 0x432010u);
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x432008u, 0x432010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432010u;
label_432010:
    // 0x432010: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x432010u;
    {
        const bool branch_taken_0x432010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432010u;
        // 0x432014: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432010) {
            ctx->pc = 0x432024u;
            goto label_432024;
        }
    }
    ctx->pc = 0x432018u;
label_432018:
    // 0x432018: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x432018u;
    SET_GPR_U32(ctx, 31, 0x432020u);
    ctx->pc = 0x43201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432018u;
    // 0x43201c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x432018u, 0x432020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432020u;
label_432020:
    // 0x432020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_432024:
    // 0x432024: 0x3e00008  jr          $ra
    ctx->pc = 0x432024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432024u;
        // 0x432028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43202Cu;
    // 0x43202c: 0x0  nop
    ctx->pc = 0x43202cu;
    // NOP
}
