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

// Function: FUN_00551920
// Address: 0x551920 - 0x551a10
void FUN_00551920_0x551920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551920_0x551920");
#endif

    switch (ctx->pc) {
        case 0x551980u: goto label_551980;
        case 0x551990u: goto label_551990;
        case 0x5519acu: goto label_5519ac;
        case 0x5519e0u: goto label_5519e0;
        default: break;
    }

    ctx->pc = 0x551920u;

    // 0x551920: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x551920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x551924: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x551924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x551928: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x551928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x55192c: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x55192cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x551930: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x551930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x551934: 0x24b10024  addiu       $s1, $a1, 0x24
    ctx->pc = 0x551934u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    // 0x551938: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x551938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x55193c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55193cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551940: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x551940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x551944: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x551944u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x551948: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x551948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x55194c: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x55194cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x551950: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x551950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x551954: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x551954u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55195c: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x55195cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x551960: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x551960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x551964: 0x8ed20000  lw          $s2, 0x0($s6)
    ctx->pc = 0x551964u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x551968: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x551968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x55196c: 0x26530014  addiu       $s3, $s2, 0x14
    ctx->pc = 0x55196cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x551970: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x551970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x551974: 0x3012  mflo        $a2
    ctx->pc = 0x551974u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x551978: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x551978u;
    SET_GPR_U32(ctx, 31, 0x551980u);
    ctx->pc = 0x55197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551978u;
    // 0x55197c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x551978u, 0x551980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551980u;
label_551980:
    // 0x551980: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x551980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x551984: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x551984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x551988: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x551988u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x55198c: 0x0  nop
    ctx->pc = 0x55198cu;
    // NOP
label_551990:
    // 0x551990: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x551990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x551994: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x551994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551998: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x551998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x55199c: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x55199cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5519a0: 0x3012  mflo        $a2
    ctx->pc = 0x5519a0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x5519a4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5519A4u;
    SET_GPR_U32(ctx, 31, 0x5519ACu);
    ctx->pc = 0x5519A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5519A4u;
    // 0x5519a8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5519A4u, 0x5519ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5519ACu;
label_5519ac:
    // 0x5519ac: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5519acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5519b0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x5519b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5519b4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x5519b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5519b8: 0x297a021  addu        $s4, $s4, $s7
    ctx->pc = 0x5519b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x5519bc: 0x552018  mult        $a0, $v0, $s5
    ctx->pc = 0x5519bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5519c0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x5519c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5519c4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5519C4u;
    {
        const bool branch_taken_0x5519c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5519C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5519C4u;
        // 0x5519c8: 0x918821  addu        $s1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5519c4) {
            ctx->pc = 0x551990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_551990;
        }
    }
    ctx->pc = 0x5519CCu;
    // 0x5519cc: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x5519ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5519d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5519d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5519d4: 0x8ec40004  lw          $a0, 0x4($s6)
    ctx->pc = 0x5519d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5519d8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5519D8u;
    SET_GPR_U32(ctx, 31, 0x5519E0u);
    ctx->pc = 0x5519DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5519D8u;
    // 0x5519dc: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5519D8u, 0x5519E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5519E0u;
label_5519e0:
    // 0x5519e0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5519e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5519e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5519e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5519e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5519e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5519ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5519ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5519f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5519f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5519f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5519f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5519f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5519f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5519fc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5519fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551a00: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x551a00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551a08: 0x3e00008  jr          $ra
    ctx->pc = 0x551A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551A08u;
        // 0x551a0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551A10u;
}
