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

// Function: FUN_007a43d0
// Address: 0x7a43d0 - 0x7a44e0
void FUN_007a43d0_0x7a43d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a43d0_0x7a43d0");
#endif

    switch (ctx->pc) {
        case 0x7a4480u: goto label_7a4480;
        default: break;
    }

    ctx->pc = 0x7a43d0u;

    // 0x7a43d0: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7a43d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a43d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a43d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a43d8: 0x91420008  lbu         $v0, 0x8($t2)
    ctx->pc = 0x7a43d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x7a43dc: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x7a43dcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a43e0: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x7a43e0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a43e4: 0x25902  srl         $t3, $v0, 4
    ctx->pc = 0x7a43e4u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x7a43e8: 0x1160003a  beqz        $t3, . + 4 + (0x3A << 2)
    ctx->pc = 0x7A43E8u;
    {
        const bool branch_taken_0x7a43e8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A43E8u;
        // 0x7a43ec: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a43e8) {
            ctx->pc = 0x7A44D4u;
            goto label_7a44d4;
        }
    }
    ctx->pc = 0x7A43F0u;
    // 0x7a43f0: 0x91480007  lbu         $t0, 0x7($t2)
    ctx->pc = 0x7a43f0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 7)));
    // 0x7a43f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a43f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a43f8: 0x91490006  lbu         $t1, 0x6($t2)
    ctx->pc = 0x7a43f8u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x7a43fc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7a43fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7a4400: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x7a4400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4404: 0x91850002  lbu         $a1, 0x2($t4)
    ctx->pc = 0x7a4404u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x7a4408: 0x24460007  addiu       $a2, $v0, 0x7
    ctx->pc = 0x7a4408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x7a440c: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x7a440cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x7a4410: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x7a4410u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7a4414: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x7a4414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x7a4418: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x7a4418u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x7a441c: 0x34e7fffc  ori         $a3, $a3, 0xFFFC
    ctx->pc = 0x7a441cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65532);
    // 0x7a4420: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7a4420u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7a4424: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x7a4424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x7a4428: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x7a4428u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a442c: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x7a442cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x7a4430: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x7a4430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7a4434: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x7a4434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x7a4438: 0x52882  srl         $a1, $a1, 2
    ctx->pc = 0x7a4438u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x7a443c: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x7a443cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x7a4440: 0x24a50003  addiu       $a1, $a1, 0x3
    ctx->pc = 0x7a4440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x7a4444: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x7a4444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7a4448: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x7a4448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x7a444c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7a444cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7a4450: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x7a4450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x7a4454: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x7a4454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x7a4458: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7a4458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7a445c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a445cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a4460: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a4460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a4464: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7a4464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x7a4468: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x7a4468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x7a446c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a446cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a4470: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x7a4470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x7a4474: 0x11600017  beqz        $t3, . + 4 + (0x17 << 2)
    ctx->pc = 0x7A4474u;
    {
        const bool branch_taken_0x7a4474 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4474u;
        // 0x7a4478: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4474) {
            ctx->pc = 0x7A44D4u;
            goto label_7a44d4;
        }
    }
    ctx->pc = 0x7A447Cu;
    // 0x7a447c: 0x0  nop
    ctx->pc = 0x7a447cu;
    // NOP
label_7a4480:
    // 0x7a4480: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7a4480u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a4484: 0x90860001  lbu         $a2, 0x1($a0)
    ctx->pc = 0x7a4484u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x7a4488: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7a4488u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a448c: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x7a448cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a4490: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7a4490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7a4494: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7a4494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7a4498: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A4498u;
    {
        const bool branch_taken_0x7a4498 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4498u;
        // 0x7a449c: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4498) {
            ctx->pc = 0x7A44C0u;
            goto label_7a44c0;
        }
    }
    ctx->pc = 0x7A44A0u;
    // 0x7a44a0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x7a44a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7a44a4: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x7a44a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x7a44a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a44a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a44ac: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x7a44acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x7a44b0: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A44B0u;
    {
        const bool branch_taken_0x7a44b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a44b0) {
            ctx->pc = 0x7A44B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A44B0u;
            // 0x7a44b4: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A44C4u;
            goto label_7a44c4;
        }
    }
    ctx->pc = 0x7A44B8u;
    // 0x7a44b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7A44B8u;
    {
        const bool branch_taken_0x7a44b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A44BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A44B8u;
        // 0x7a44bc: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a44b8) {
            ctx->pc = 0x7A44D4u;
            goto label_7a44d4;
        }
    }
    ctx->pc = 0x7A44C0u;
label_7a44c0:
    // 0x7a44c0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7a44c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_7a44c4:
    // 0x7a44c4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7a44c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7a44c8: 0x10b102a  slt         $v0, $t0, $t3
    ctx->pc = 0x7a44c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x7a44cc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7A44CCu;
    {
        const bool branch_taken_0x7a44cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A44D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A44CCu;
        // 0x7a44d0: 0x24840003  addiu       $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a44cc) {
            ctx->pc = 0x7A4480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4480;
        }
    }
    ctx->pc = 0x7A44D4u;
label_7a44d4:
    // 0x7a44d4: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x7a44d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a44d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A44D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A44DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A44D8u;
        // 0x7a44dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A44D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A44E0u;
}
