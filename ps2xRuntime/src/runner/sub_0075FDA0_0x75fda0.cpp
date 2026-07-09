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

// Function: sub_0075FDA0
// Address: 0x75fda0 - 0x75fe20
void sub_0075FDA0_0x75fda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075FDA0_0x75fda0");
#endif

    switch (ctx->pc) {
        case 0x75fdc4u: goto label_75fdc4;
        case 0x75fdccu: goto label_75fdcc;
        case 0x75fdd4u: goto label_75fdd4;
        case 0x75fe08u: goto label_75fe08;
        default: break;
    }

    ctx->pc = 0x75fda0u;

    // 0x75fda0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x75fda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75fda4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75fda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75fda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75fda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75fdac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75fdacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fdb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75fdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75fdb4: 0x262404b8  addiu       $a0, $s1, 0x4B8
    ctx->pc = 0x75fdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1208));
    // 0x75fdb8: 0x8e300020  lw          $s0, 0x20($s1)
    ctx->pc = 0x75fdb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x75fdbc: 0xc205064  jal         func_814190
    ctx->pc = 0x75FDBCu;
    SET_GPR_U32(ctx, 31, 0x75FDC4u);
    ctx->pc = 0x75FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FDBCu;
    // 0x75fdc0: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x75FDBCu, 0x75FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FDC4u;
label_75fdc4:
    // 0x75fdc4: 0xc20541e  jal         func_815078
    ctx->pc = 0x75FDC4u;
    SET_GPR_U32(ctx, 31, 0x75FDCCu);
    ctx->pc = 0x75FDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FDC4u;
    // 0x75fdc8: 0x26240094  addiu       $a0, $s1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x75FDC4u, 0x75FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FDCCu;
label_75fdcc:
    // 0x75fdcc: 0xc20541e  jal         func_815078
    ctx->pc = 0x75FDCCu;
    SET_GPR_U32(ctx, 31, 0x75FDD4u);
    ctx->pc = 0x75FDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FDCCu;
    // 0x75fdd0: 0x262403e4  addiu       $a0, $s1, 0x3E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x75FDCCu, 0x75FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FDD4u;
label_75fdd4:
    // 0x75fdd4: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x75fdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x75fdd8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x75fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x75fddc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x75fddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x75fde0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x75fde0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x75fde4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x75fde4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x75fde8: 0x24638758  addiu       $v1, $v1, -0x78A8
    ctx->pc = 0x75fde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936408));
    // 0x75fdec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x75fdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x75fdf0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x75fdf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x75fdf4: 0x24428770  addiu       $v0, $v0, -0x7890
    ctx->pc = 0x75fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936432));
    // 0x75fdf8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x75fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75fdfc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x75fdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x75fe00: 0xc205000  jal         func_814000
    ctx->pc = 0x75FE00u;
    SET_GPR_U32(ctx, 31, 0x75FE08u);
    ctx->pc = 0x75FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FE00u;
    // 0x75fe04: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x75FE00u, 0x75FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FE08u;
label_75fe08:
    // 0x75fe08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75fe08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75fe0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75fe0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75fe10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75fe10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75fe14: 0x3e00008  jr          $ra
    ctx->pc = 0x75FE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FE14u;
        // 0x75fe18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75FE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75FE1Cu;
    // 0x75fe1c: 0x0  nop
    ctx->pc = 0x75fe1cu;
    // NOP
}
