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

// Function: FUN_00490690
// Address: 0x490690 - 0x490754
void FUN_00490690_0x490690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00490690_0x490690");
#endif

    switch (ctx->pc) {
        case 0x4906e8u: goto label_4906e8;
        case 0x490710u: goto label_490710;
        default: break;
    }

    ctx->pc = 0x490690u;

    // 0x490690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x490690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x490694: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x490694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490698: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x490698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49069c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4906a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4906a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906a4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4906a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4906a8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4906a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906ac: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4906acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4906b0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4906b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906b4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4906b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4906b8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4906b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906bc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4906bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4906c0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4906c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906c4: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4906c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4906c8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4906c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906cc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4906ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4906d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4906d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4906d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4906d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4906d8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4906D8u;
    {
        const bool branch_taken_0x4906d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4906DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4906D8u;
        // 0x4906dc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4906d8) {
            ctx->pc = 0x490728u;
            goto label_490728;
        }
    }
    ctx->pc = 0x4906E0u;
    // 0x4906e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4906e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906e4: 0x0  nop
    ctx->pc = 0x4906e4u;
    // NOP
label_4906e8:
    // 0x4906e8: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x4906e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4906ec: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x4906ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4906f0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4906F0u;
    {
        const bool branch_taken_0x4906f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4906F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4906F0u;
        // 0x4906f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4906f0) {
            ctx->pc = 0x490710u;
            goto label_490710;
        }
    }
    ctx->pc = 0x4906F8u;
    // 0x4906f8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4906f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4906fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490700: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x490700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490704: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x490704u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490708: 0xc15f0bc  jal         func_57C2F0
    ctx->pc = 0x490708u;
    SET_GPR_U32(ctx, 31, 0x490710u);
    ctx->pc = 0x49070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490708u;
    // 0x49070c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C2F0u, 0x490708u, 0x490710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490710u;
label_490710:
    // 0x490710: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x490710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490714: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x490714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x490718: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x490718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49071c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x49071cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x490720: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x490720u;
    {
        const bool branch_taken_0x490720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x490724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490720u;
        // 0x490724: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490720) {
            ctx->pc = 0x4906E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4906e8;
        }
    }
    ctx->pc = 0x490728u;
label_490728:
    // 0x490728: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x490728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49072c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49072cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x490730: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x490730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x490734: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x490734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x490738: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x490738u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49073c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x49073cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x490740: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x490740u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490748: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x490748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49074c: 0x3e00008  jr          $ra
    ctx->pc = 0x49074Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49074Cu;
        // 0x490750: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49074Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490754u;
}
