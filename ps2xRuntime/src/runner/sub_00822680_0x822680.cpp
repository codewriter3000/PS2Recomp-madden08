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

// Function: sub_00822680
// Address: 0x822680 - 0x822770
void sub_00822680_0x822680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00822680_0x822680");
#endif

    switch (ctx->pc) {
        case 0x8226d8u: goto label_8226d8;
        case 0x822700u: goto label_822700;
        case 0x82271cu: goto label_82271c;
        default: break;
    }

    ctx->pc = 0x822680u;

    // 0x822680: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x822680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x822684: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x822684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x822688: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x822688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x82268c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x82268cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822690: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x822690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x822694: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x822694u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822698: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x822698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x82269c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x82269cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226a0: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x8226a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x8226a4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x8226a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226a8: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x8226a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x8226ac: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x8226acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226b0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x8226b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x8226b4: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x8226b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226b8: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x8226b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x8226bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8226bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226c0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x8226c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x8226c4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x8226c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8226c8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x8226c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x8226cc: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x8226ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x8226d0: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x8226d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x8226d4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x8226d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_8226d8:
    // 0x8226d8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x8226d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226dc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x8226dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8226e0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x8226e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226e4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x8226e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x8226e8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x8226e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226ec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8226ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8226f0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x8226f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226f4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x8226f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8226f8: 0xc208794  jal         func_821E50
    ctx->pc = 0x8226F8u;
    SET_GPR_U32(ctx, 31, 0x822700u);
    ctx->pc = 0x8226FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8226F8u;
    // 0x8226fc: 0x260582d  daddu       $t3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x8226F8u, 0x822700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822700u;
label_822700:
    // 0x822700: 0x287c2  srl         $s0, $v0, 31
    ctx->pc = 0x822700u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x822704: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x822704u;
    {
        const bool branch_taken_0x822704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x822708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822704u;
        // 0x822708: 0x8fa200c8  lw          $v0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822704) {
            ctx->pc = 0x822738u;
            goto label_822738;
        }
    }
    ctx->pc = 0x82270Cu;
    // 0x82270c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82270Cu;
    {
        const bool branch_taken_0x82270c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x822710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82270Cu;
        // 0x822710: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82270c) {
            ctx->pc = 0x822738u;
            goto label_822738;
        }
    }
    ctx->pc = 0x822714u;
    // 0x822714: 0xc20815a  jal         func_820568
    ctx->pc = 0x822714u;
    SET_GPR_U32(ctx, 31, 0x82271Cu);
    ctx->pc = 0x822718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822714u;
    // 0x822718: 0x2222018  mult        $a0, $s1, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x820568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820568u, 0x822714u, 0x82271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82271Cu;
label_82271c:
    // 0x82271c: 0x2a23007f  slti        $v1, $s1, 0x7F
    ctx->pc = 0x82271cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)127) ? 1 : 0);
    // 0x822720: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x822720u;
    {
        const bool branch_taken_0x822720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x822720) {
            ctx->pc = 0x822724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x822720u;
            // 0x822724: 0x118840  sll         $s1, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x822728u;
            goto label_822728;
        }
    }
    ctx->pc = 0x822728u;
label_822728:
    // 0x822728: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x822728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x82272c: 0x2a420065  slti        $v0, $s2, 0x65
    ctx->pc = 0x82272cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x822730: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x822730u;
    {
        const bool branch_taken_0x822730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x822734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822730u;
        // 0x822734: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822730) {
            ctx->pc = 0x8226D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8226d8;
        }
    }
    ctx->pc = 0x822738u;
label_822738:
    // 0x822738: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x822738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82273c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x82273cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x822740: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x822740u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x822744: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x822744u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x822748: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x822748u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82274c: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x82274cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x822750: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x822750u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x822754: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x822754u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x822758: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x822758u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82275c: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x82275cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x822760: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x822760u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x822764: 0x3e00008  jr          $ra
    ctx->pc = 0x822764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x822768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822764u;
        // 0x822768: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x822764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82276Cu;
    // 0x82276c: 0x0  nop
    ctx->pc = 0x82276cu;
    // NOP
}
