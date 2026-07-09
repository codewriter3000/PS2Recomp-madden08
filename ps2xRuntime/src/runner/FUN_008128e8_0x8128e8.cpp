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

// Function: FUN_008128e8
// Address: 0x8128e8 - 0x812a08
void FUN_008128e8_0x8128e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008128e8_0x8128e8");
#endif

    switch (ctx->pc) {
        case 0x812928u: goto label_812928;
        case 0x812978u: goto label_812978;
        case 0x812988u: goto label_812988;
        default: break;
    }

    ctx->pc = 0x8128e8u;

    // 0x8128e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8128e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8128ec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x8128ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x8128f0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x8128f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x8128f4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x8128f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x8128f8: 0x245ed8d0  addiu       $fp, $v0, -0x2730
    ctx->pc = 0x8128f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957264));
    // 0x8128fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8128fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x812900: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x812900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812904: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x812904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x812908: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x812908u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81290c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x81290cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x812910: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x812910u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812914: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x812914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x812918: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x812918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x81291c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x81291cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x812920: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x812920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x812924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x812924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_812928:
    // 0x812928: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x812928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x81292c: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x81292cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x812930: 0x2463d710  addiu       $v1, $v1, -0x28F0
    ctx->pc = 0x812930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956816));
    // 0x812934: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x812934u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812938: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x812938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x81293c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x81293cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x812940: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x812940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x812944: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x812944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x812948: 0x751823  subu        $v1, $v1, $s5
    ctx->pc = 0x812948u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x81294c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x81294cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x812950: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x812950u;
    {
        const bool branch_taken_0x812950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x812954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812950u;
        // 0x812954: 0x26960001  addiu       $s6, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812950) {
            ctx->pc = 0x8129C0u;
            goto label_8129c0;
        }
    }
    ctx->pc = 0x812958u;
    // 0x812958: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x812958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x81295c: 0x3c170096  lui         $s7, 0x96
    ctx->pc = 0x81295cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)150 << 16));
    // 0x812960: 0x478821  addu        $s1, $v0, $a3
    ctx->pc = 0x812960u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x812964: 0x2478021  addu        $s0, $s2, $a3
    ctx->pc = 0x812964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x812968: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x812968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81296c: 0x2442d710  addiu       $v0, $v0, -0x28F0
    ctx->pc = 0x81296cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956816));
    // 0x812970: 0x2429821  addu        $s3, $s2, $v0
    ctx->pc = 0x812970u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x812974: 0x8f85209c  lw          $a1, 0x209C($gp)
    ctx->pc = 0x812974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
label_812978:
    // 0x812978: 0x26e4d8e0  addiu       $a0, $s7, -0x2720
    ctx->pc = 0x812978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957280));
    // 0x81297c: 0x7fa70000  sq          $a3, 0x0($sp)
    ctx->pc = 0x81297cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 7));
    // 0x812980: 0xc204914  jal         func_812450
    ctx->pc = 0x812980u;
    SET_GPR_U32(ctx, 31, 0x812988u);
    ctx->pc = 0x812984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812980u;
    // 0x812984: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812450u, 0x812980u, 0x812988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812988u;
label_812988:
    // 0x812988: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x812988u;
    {
        const bool branch_taken_0x812988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812988u;
        // 0x81298c: 0x7ba70000  lq          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812988) {
            ctx->pc = 0x8129C0u;
            goto label_8129c0;
        }
    }
    ctx->pc = 0x812990u;
    // 0x812990: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x812990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x812994: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x812994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x812998: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x812998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x81299c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x81299cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x8129a0: 0x952023  subu        $a0, $a0, $s5
    ctx->pc = 0x8129a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x8129a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8129a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8129a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8129a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8129ac: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8129acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x8129b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8129b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8129b4: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x8129b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x8129b8: 0x1480ffef  bnez        $a0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x8129B8u;
    {
        const bool branch_taken_0x8129b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8129BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8129B8u;
        // 0x8129bc: 0x8f85209c  lw          $a1, 0x209C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8129b8) {
            ctx->pc = 0x812978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812978;
        }
    }
    ctx->pc = 0x8129C0u;
label_8129c0:
    // 0x8129c0: 0x25e1021  addu        $v0, $s2, $fp
    ctx->pc = 0x8129c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x8129c4: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x8129c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8129c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8129c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8129cc: 0x2e840003  sltiu       $a0, $s4, 0x3
    ctx->pc = 0x8129ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8129d0: 0x1480ffd5  bnez        $a0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x8129D0u;
    {
        const bool branch_taken_0x8129d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8129D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8129D0u;
        // 0x8129d4: 0x2a3a821  addu        $s5, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8129d0) {
            ctx->pc = 0x812928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812928;
        }
    }
    ctx->pc = 0x8129D8u;
    // 0x8129d8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x8129d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8129dc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x8129dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8129e0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x8129e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8129e4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x8129e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8129e8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x8129e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8129ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x8129ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8129f0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x8129f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8129f4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x8129f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8129f8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x8129f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8129fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8129fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x812a00: 0x3e00008  jr          $ra
    ctx->pc = 0x812A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812A00u;
        // 0x812a04: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812A08u;
}
