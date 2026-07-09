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

// Function: sub_002928F0
// Address: 0x2928f0 - 0x2929c0
void sub_002928F0_0x2928f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002928F0_0x2928f0");
#endif

    switch (ctx->pc) {
        case 0x2929a0u: goto label_2929a0;
        default: break;
    }

    ctx->pc = 0x2928f0u;

    // 0x2928f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2928f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2928f4: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x2928f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x2928f8: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x2928f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2928fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2928fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x292900: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x292900u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292904: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x292904u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x292908: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x292908u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29290c: 0x10e00019  beqz        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x29290Cu;
    {
        const bool branch_taken_0x29290c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x292910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29290Cu;
        // 0x292910: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29290c) {
            ctx->pc = 0x292974u;
            goto label_292974;
        }
    }
    ctx->pc = 0x292914u;
    // 0x292914: 0x8f82f924  lw          $v0, -0x6DC($gp)
    ctx->pc = 0x292914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965540)));
    // 0x292918: 0x14480008  bne         $v0, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x292918u;
    {
        const bool branch_taken_0x292918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x29291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292918u;
        // 0x29291c: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292918) {
            ctx->pc = 0x29293Cu;
            goto label_29293c;
        }
    }
    ctx->pc = 0x292920u;
    // 0x292920: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x292920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x292924: 0x10e20004  beq         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x292924u;
    {
        const bool branch_taken_0x292924 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x292928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292924u;
        // 0x292928: 0x8f82f928  lw          $v0, -0x6D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292924) {
            ctx->pc = 0x292938u;
            goto label_292938;
        }
    }
    ctx->pc = 0x29292Cu;
    // 0x29292c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x29292cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x292930: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x292930u;
    {
        const bool branch_taken_0x292930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292930u;
        // 0x292934: 0xaf82f928  sw          $v0, -0x6D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965544), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292930) {
            ctx->pc = 0x292974u;
            goto label_292974;
        }
    }
    ctx->pc = 0x292938u;
label_292938:
    // 0x292938: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x292938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_29293c:
    // 0x29293c: 0x24c35cd0  addiu       $v1, $a2, 0x5CD0
    ctx->pc = 0x29293cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 23760));
    // 0x292940: 0x828c0  sll         $a1, $t0, 3
    ctx->pc = 0x292940u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x292944: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x292944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x292948: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x292948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29294c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x29294cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x292950: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x292950u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x292954: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x292954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x292958: 0xaf88f924  sw          $t0, -0x6DC($gp)
    ctx->pc = 0x292958u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965540), GPR_U32(ctx, 8));
    // 0x29295c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x29295cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x292960: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x292960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x292964: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x292964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x292968: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x292968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29296c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x29296cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x292970: 0xaf83f928  sw          $v1, -0x6D8($gp)
    ctx->pc = 0x292970u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965544), GPR_U32(ctx, 3));
label_292974:
    // 0x292974: 0x24c45cd0  addiu       $a0, $a2, 0x5CD0
    ctx->pc = 0x292974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 23760));
    // 0x292978: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x292978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x29297c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x29297cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x292980: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x292980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x292984: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x292984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x292988: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x292988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29298c: 0x8f87f928  lw          $a3, -0x6D8($gp)
    ctx->pc = 0x29298cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965544)));
    // 0x292990: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x292990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292994: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x292994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x292998: 0xc0a46dc  jal         func_291B70
    ctx->pc = 0x292998u;
    SET_GPR_U32(ctx, 31, 0x2929A0u);
    ctx->pc = 0x29299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292998u;
    // 0x29299c: 0x9c660000  lwu         $a2, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291B70u, 0x292998u, 0x2929A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2929A0u;
label_2929a0:
    // 0x2929a0: 0x8f84f928  lw          $a0, -0x6D8($gp)
    ctx->pc = 0x2929a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965544)));
    // 0x2929a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2929a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2929a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2929a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2929ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2929acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2929b0: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x2929b0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2929b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2929B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2929B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2929B4u;
        // 0x2929b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2929B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2929BCu;
    // 0x2929bc: 0x0  nop
    ctx->pc = 0x2929bcu;
    // NOP
}
