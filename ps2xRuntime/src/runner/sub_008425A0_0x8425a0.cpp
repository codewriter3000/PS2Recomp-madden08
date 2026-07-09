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

// Function: sub_008425A0
// Address: 0x8425a0 - 0x8428f8
void sub_008425A0_0x8425a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008425A0_0x8425a0");
#endif

    switch (ctx->pc) {
        case 0x8425d4u: goto label_8425d4;
        case 0x8425e8u: goto label_8425e8;
        case 0x842608u: goto label_842608;
        case 0x842670u: goto label_842670;
        case 0x842690u: goto label_842690;
        case 0x84269cu: goto label_84269c;
        case 0x8426b8u: goto label_8426b8;
        case 0x8426c4u: goto label_8426c4;
        case 0x84274cu: goto label_84274c;
        case 0x8427e8u: goto label_8427e8;
        case 0x842818u: goto label_842818;
        case 0x842820u: goto label_842820;
        case 0x842830u: goto label_842830;
        default: break;
    }

    ctx->pc = 0x8425a0u;

    // 0x8425a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8425a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8425a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x8425a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x8425a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x8425a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x8425ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8425acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8425b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x8425b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x8425b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8425b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8425b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x8425b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x8425bc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x8425bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x8425c0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8425C0u;
    {
        const bool branch_taken_0x8425c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8425C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8425C0u;
        // 0x8425c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8425c0) {
            ctx->pc = 0x8425DCu;
            goto label_8425dc;
        }
    }
    ctx->pc = 0x8425C8u;
    // 0x8425c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8425c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8425cc: 0xc2108b6  jal         func_8422D8
    ctx->pc = 0x8425CCu;
    SET_GPR_U32(ctx, 31, 0x8425D4u);
    ctx->pc = 0x8425D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8425CCu;
    // 0x8425d0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8422D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8422D8u, 0x8425CCu, 0x8425D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8425D4u;
label_8425d4:
    // 0x8425d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8425D4u;
    {
        const bool branch_taken_0x8425d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8425d4) {
            ctx->pc = 0x8425E8u;
            goto label_8425e8;
        }
    }
    ctx->pc = 0x8425DCu;
label_8425dc:
    // 0x8425dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8425dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8425e0: 0xc2108b6  jal         func_8422D8
    ctx->pc = 0x8425E0u;
    SET_GPR_U32(ctx, 31, 0x8425E8u);
    ctx->pc = 0x8425E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8425E0u;
    // 0x8425e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8422D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8422D8u, 0x8425E0u, 0x8425E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8425E8u;
label_8425e8:
    // 0x8425e8: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x8425E8u;
    {
        const bool branch_taken_0x8425e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8425ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8425E8u;
        // 0x8425ec: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8425e8) {
            ctx->pc = 0x842668u;
            goto label_842668;
        }
    }
    ctx->pc = 0x8425F0u;
    // 0x8425f0: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x8425f0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
    // 0x8425f4: 0x119840  sll         $s3, $s1, 1
    ctx->pc = 0x8425f4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x8425f8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x8425f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8425fc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x8425fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842600: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x842600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x842604: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842604u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_842608:
    // 0x842608: 0x2261824  and         $v1, $s1, $a2
    ctx->pc = 0x842608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 6));
    // 0x84260c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x84260cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842610: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x842610u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x842614: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842618: 0x482025  or          $a0, $v0, $t0
    ctx->pc = 0x842618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x84261c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x84261Cu;
    {
        const bool branch_taken_0x84261c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x842620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84261Cu;
        // 0x842620: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84261c) {
            ctx->pc = 0x842628u;
            goto label_842628;
        }
    }
    ctx->pc = 0x842624u;
    // 0x842624: 0xff845ae8  sd          $a0, 0x5AE8($gp)
    ctx->pc = 0x842624u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 4));
label_842628:
    // 0x842628: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x842628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x84262c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84262cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842630: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x842630u;
    {
        const bool branch_taken_0x842630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x842634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842630u;
        // 0x842634: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842630) {
            ctx->pc = 0x842658u;
            goto label_842658;
        }
    }
    ctx->pc = 0x842638u;
    // 0x842638: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x84263c: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x84263cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842640: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842640u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842644: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842648: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842648u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x84264c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x84264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842650: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842650u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842654: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842654u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842658:
    // 0x842658: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842658u;
    {
        const bool branch_taken_0x842658 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x84265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842658u;
        // 0x84265c: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842658) {
            ctx->pc = 0x842608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842608;
        }
    }
    ctx->pc = 0x842660u;
    // 0x842660: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x842660u;
    {
        const bool branch_taken_0x842660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x842664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842660u;
        // 0x842664: 0x3c030098  lui         $v1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842660) {
            ctx->pc = 0x84267Cu;
            goto label_84267c;
        }
    }
    ctx->pc = 0x842668u;
label_842668:
    // 0x842668: 0xc21086a  jal         func_8421A8
    ctx->pc = 0x842668u;
    SET_GPR_U32(ctx, 31, 0x842670u);
    ctx->pc = 0x84266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842668u;
    // 0x84266c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8421A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8421A8u, 0x842668u, 0x842670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842670u;
label_842670:
    // 0x842670: 0x119840  sll         $s3, $s1, 1
    ctx->pc = 0x842670u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x842674: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x842674u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
    // 0x842678: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x842678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_84267c:
    // 0x84267c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x84267cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x842680: 0x2450bb10  addiu       $s0, $v0, -0x44F0
    ctx->pc = 0x842680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949648));
    // 0x842684: 0x2472b510  addiu       $s2, $v1, -0x4AF0
    ctx->pc = 0x842684u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948112));
    // 0x842688: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x842688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84268c: 0x0  nop
    ctx->pc = 0x84268cu;
    // NOP
label_842690:
    // 0x842690: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x842690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842694: 0xc210064  jal         func_840190
    ctx->pc = 0x842694u;
    SET_GPR_U32(ctx, 31, 0x84269Cu);
    ctx->pc = 0x842698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842694u;
    // 0x842698: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x840190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x840190u, 0x842694u, 0x84269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84269Cu;
label_84269c:
    // 0x84269c: 0x26520100  addiu       $s2, $s2, 0x100
    ctx->pc = 0x84269cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x8426a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8426a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8426a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8426a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8426a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8426a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8426ac: 0x268746e8  addiu       $a3, $s4, 0x46E8
    ctx->pc = 0x8426acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 18152));
    // 0x8426b0: 0xc210668  jal         func_8419A0
    ctx->pc = 0x8426B0u;
    SET_GPR_U32(ctx, 31, 0x8426B8u);
    ctx->pc = 0x8426B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8426B0u;
    // 0x8426b4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8419A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8419A0u, 0x8426B0u, 0x8426B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8426B8u;
label_8426b8:
    // 0x8426b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8426b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8426bc: 0xc21072c  jal         func_841CB0
    ctx->pc = 0x8426BCu;
    SET_GPR_U32(ctx, 31, 0x8426C4u);
    ctx->pc = 0x8426C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8426BCu;
    // 0x8426c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x841CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841CB0u, 0x8426BCu, 0x8426C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8426C4u;
label_8426c4:
    // 0x8426c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8426c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x8426c8: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x8426c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x8426cc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8426CCu;
    {
        const bool branch_taken_0x8426cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8426D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8426CCu;
        // 0x8426d0: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8426cc) {
            ctx->pc = 0x842690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842690;
        }
    }
    ctx->pc = 0x8426D4u;
    // 0x8426d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x8426d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8426d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x8426d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8426dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x8426dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8426e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x8426e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8426e4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x8426e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8426e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8426e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8426ec: 0x3e00008  jr          $ra
    ctx->pc = 0x8426ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8426F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8426ECu;
        // 0x8426f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8426ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8426F4u;
    // 0x8426f4: 0x0  nop
    ctx->pc = 0x8426f4u;
    // NOP
    // 0x8426f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8426F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8426FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8426F8u;
        // 0x8426fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8426F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x842700u;
    // 0x842700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x842700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x842704: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x842704u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x842708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x84270c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x84270cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x842710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x842714: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x842714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842718: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x842718u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84271c: 0x9462000e  lhu         $v0, 0xE($v1)
    ctx->pc = 0x84271cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x842720: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x842720u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x842724: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x842724u;
    {
        const bool branch_taken_0x842724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x842724) {
            ctx->pc = 0x842728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x842724u;
            // 0x842728: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x84272Cu;
            goto label_84272c;
        }
    }
    ctx->pc = 0x84272Cu;
label_84272c:
    // 0x84272c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x84272cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842730: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x842730u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x842734: 0x8c6a0010  lw          $t2, 0x10($v1)
    ctx->pc = 0x842734u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x842738: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x842738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84273c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x84273cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x842740: 0x4012  mflo        $t0
    ctx->pc = 0x842740u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x842744: 0xc210a80  jal         func_842A00
    ctx->pc = 0x842744u;
    SET_GPR_U32(ctx, 31, 0x84274Cu);
    ctx->pc = 0x842748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842744u;
    // 0x842748: 0x9466000c  lhu         $a2, 0xC($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x842A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x842A00u, 0x842744u, 0x84274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84274Cu;
label_84274c:
    // 0x84274c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x84274cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x842750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x842754: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x842754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x842758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x842758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84275c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x84275cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x842760: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x842760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x842764: 0x3e00008  jr          $ra
    ctx->pc = 0x842764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x842768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842764u;
        // 0x842768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84276Cu;
    // 0x84276c: 0x0  nop
    ctx->pc = 0x84276cu;
    // NOP
    // 0x842770: 0x3e00008  jr          $ra
    ctx->pc = 0x842770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x842778u;
    // 0x842778: 0x3e00008  jr          $ra
    ctx->pc = 0x842778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x84277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842778u;
        // 0x84277c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x842780u;
    // 0x842780: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x842780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x842784: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x842784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x842788: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x842788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x84278c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x84278cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x842790: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x842790u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x842794: 0x9486000c  lhu         $a2, 0xC($a0)
    ctx->pc = 0x842794u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x842798: 0x94820016  lhu         $v0, 0x16($a0)
    ctx->pc = 0x842798u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x84279c: 0x90830016  lbu         $v1, 0x16($a0)
    ctx->pc = 0x84279cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x8427a0: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x8427a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8427a4: 0x240c2  srl         $t0, $v0, 3
    ctx->pc = 0x8427a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x8427a8: 0xa4a6000c  sh          $a2, 0xC($a1)
    ctx->pc = 0x8427a8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x8427ac: 0xa3a30018  sb          $v1, 0x18($sp)
    ctx->pc = 0x8427acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x8427b0: 0x9482000e  lhu         $v0, 0xE($a0)
    ctx->pc = 0x8427b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x8427b4: 0xa4a2000e  sh          $v0, 0xE($a1)
    ctx->pc = 0x8427b4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x8427b8: 0x9483000e  lhu         $v1, 0xE($a0)
    ctx->pc = 0x8427b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x8427bc: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x8427bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8427c0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x8427c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8427c4: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x8427c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8427c8: 0x11070004  beq         $t0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x8427C8u;
    {
        const bool branch_taken_0x8427c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        ctx->pc = 0x8427CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8427C8u;
        // 0x8427cc: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8427c8) {
            ctx->pc = 0x8427DCu;
            goto label_8427dc;
        }
    }
    ctx->pc = 0x8427D0u;
    // 0x8427d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8427d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8427d4: 0x15020017  bne         $t0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8427D4u;
    {
        const bool branch_taken_0x8427d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x8427D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8427D4u;
        // 0x8427d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8427d4) {
            ctx->pc = 0x842834u;
            goto label_842834;
        }
    }
    ctx->pc = 0x8427DCu;
label_8427dc:
    // 0x8427dc: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x8427dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x8427e0: 0xc210a3e  jal         func_8428F8
    ctx->pc = 0x8427E0u;
    SET_GPR_U32(ctx, 31, 0x8427E8u);
    ctx->pc = 0x8427E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8427E0u;
    // 0x8427e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8428F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8428F8u, 0x8427E0u, 0x8427E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8427E8u;
label_8427e8:
    // 0x8427e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8427e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8427ec: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x8427ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x8427f0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8427F0u;
    {
        const bool branch_taken_0x8427f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8427F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8427F0u;
        // 0x8427f4: 0xa3a30024  sb          $v1, 0x24($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8427f0) {
            ctx->pc = 0x842830u;
            goto label_842830;
        }
    }
    ctx->pc = 0x8427F8u;
    // 0x8427f8: 0x83a2002d  lb          $v0, 0x2D($sp)
    ctx->pc = 0x8427f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 45)));
    // 0x8427fc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8427FCu;
    {
        const bool branch_taken_0x8427fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x842800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8427FCu;
        // 0x842800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8427fc) {
            ctx->pc = 0x842834u;
            goto label_842834;
        }
    }
    ctx->pc = 0x842804u;
    // 0x842804: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x842804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x842808: 0x244228f0  addiu       $v0, $v0, 0x28F0
    ctx->pc = 0x842808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10480));
    // 0x84280c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x84280cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842810: 0xc210bf2  jal         func_842FC8
    ctx->pc = 0x842810u;
    SET_GPR_U32(ctx, 31, 0x842818u);
    ctx->pc = 0x842814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842810u;
    // 0x842814: 0xaf825ae0  sw          $v0, 0x5AE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x842FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x842FC8u, 0x842810u, 0x842818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842818u;
label_842818:
    // 0x842818: 0xc210c1a  jal         func_843068
    ctx->pc = 0x842818u;
    SET_GPR_U32(ctx, 31, 0x842820u);
    ctx->pc = 0x84281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842818u;
    // 0x84281c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x843068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x843068u, 0x842818u, 0x842820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842820u;
label_842820:
    // 0x842820: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x842820u;
    {
        const bool branch_taken_0x842820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x842824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842820u;
        // 0x842824: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842820) {
            ctx->pc = 0x842834u;
            goto label_842834;
        }
    }
    ctx->pc = 0x842828u;
    // 0x842828: 0xc210c06  jal         func_843018
    ctx->pc = 0x842828u;
    SET_GPR_U32(ctx, 31, 0x842830u);
    ctx->pc = 0x843018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x843018u, 0x842828u, 0x842830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842830u;
label_842830:
    // 0x842830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x842830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_842834:
    // 0x842834: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x842834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x842838: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x842838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x84283c: 0x3e00008  jr          $ra
    ctx->pc = 0x84283Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x842840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84283Cu;
        // 0x842840: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84283Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x842844u;
    // 0x842844: 0x0  nop
    ctx->pc = 0x842844u;
    // NOP
    // 0x842848: 0x3e00008  jr          $ra
    ctx->pc = 0x842848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x842850u;
    // 0x842850: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x842850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x842854: 0x14820022  bne         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x842854u;
    {
        const bool branch_taken_0x842854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x842858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842854u;
        // 0x842858: 0x8f855b0c  lw          $a1, 0x5B0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842854) {
            ctx->pc = 0x8428E0u;
            goto label_8428e0;
        }
    }
    ctx->pc = 0x84285Cu;
    // 0x84285c: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x84285Cu;
    {
        const bool branch_taken_0x84285c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x842860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84285Cu;
        // 0x842860: 0x8f865b08  lw          $a2, 0x5B08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84285c) {
            ctx->pc = 0x8428C4u;
            goto label_8428c4;
        }
    }
    ctx->pc = 0x842864u;
    // 0x842864: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x842864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x842868: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x842868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x84286c: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x84286cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x842870: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x842870u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 6)); // MMIO: 0x10000000
    // 0x842874: 0xe5182a  slt         $v1, $a3, $a1
    ctx->pc = 0x842874u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x842878: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x842878u;
    {
        const bool branch_taken_0x842878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x84287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842878u;
        // 0x84287c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842878) {
            ctx->pc = 0x8428A0u;
            goto label_8428a0;
        }
    }
    ctx->pc = 0x842880u;
    // 0x842880: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x842880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x842884: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x842884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x842888: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x842888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x84288c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x84288cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 7)); // MMIO: 0x10000000
    // 0x842890: 0x24a38000  addiu       $v1, $a1, -0x8000
    ctx->pc = 0x842890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x842894: 0xaf835b0c  sw          $v1, 0x5B0C($gp)
    ctx->pc = 0x842894u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23308), GPR_U32(ctx, 3));
    // 0x842898: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x842898u;
    {
        const bool branch_taken_0x842898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842898u;
        // 0x84289c: 0xaf845b08  sw          $a0, 0x5B08($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23304), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842898) {
            ctx->pc = 0x8428ACu;
            goto label_8428ac;
        }
    }
    ctx->pc = 0x8428A0u;
label_8428a0:
    // 0x8428a0: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x8428a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x8428a4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x8428a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x8428a8: 0xaf805b0c  sw          $zero, 0x5B0C($gp)
    ctx->pc = 0x8428a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23308), GPR_U32(ctx, 0));
label_8428ac:
    // 0x8428ac: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8428acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8428b0: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x8428b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8428b4: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x8428b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x8428b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8428b8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x8428bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8428BCu;
    {
        const bool branch_taken_0x8428bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8428bc) {
            ctx->pc = 0x8428E0u;
            goto label_8428e0;
        }
    }
    ctx->pc = 0x8428C4u;
label_8428c4:
    // 0x8428c4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8428c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8428c8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x8428c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x8428cc: 0x3484e000  ori         $a0, $a0, 0xE000
    ctx->pc = 0x8428ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x8428d0: 0x3463ff0f  ori         $v1, $v1, 0xFF0F
    ctx->pc = 0x8428d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65295);
    // 0x8428d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8428d4u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x8428d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8428d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8428dc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x8428dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_8428e0:
    // 0x8428e0: 0xf  sync
    ctx->pc = 0x8428e0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8428e4: 0x42000038  ei
    ctx->pc = 0x8428e4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x8428e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8428E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8428ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8428E8u;
        // 0x8428ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8428E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8428F0u;
    // 0x8428f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8428F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8428F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8428F8u;
}
