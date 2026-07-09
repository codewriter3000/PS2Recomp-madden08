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

// Function: FUN_001b68a0
// Address: 0x1b68a0 - 0x1b6968
void FUN_001b68a0_0x1b68a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b68a0_0x1b68a0");
#endif

    switch (ctx->pc) {
        case 0x1b68c0u: goto label_1b68c0;
        case 0x1b68d8u: goto label_1b68d8;
        default: break;
    }

    ctx->pc = 0x1b68a0u;

    // 0x1b68a0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1b68a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68a4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b68a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68a8: 0x8d0b0004  lw          $t3, 0x4($t0)
    ctx->pc = 0x1b68a8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1b68ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b68acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68b0: 0x240c001c  addiu       $t4, $zero, 0x1C
    ctx->pc = 0x1b68b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b68b4: 0x240e001f  addiu       $t6, $zero, 0x1F
    ctx->pc = 0x1b68b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b68b8: 0x240d000f  addiu       $t5, $zero, 0xF
    ctx->pc = 0x1b68b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b68bc: 0xec1818  mult        $v1, $a3, $t4
    ctx->pc = 0x1b68bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1b68c0:
    // 0x1b68c0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x1b68c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1b68c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b68c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68c8: 0x24ea0001  addiu       $t2, $a3, 0x1
    ctx->pc = 0x1b68c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b68cc: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1b68ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b68d0: 0xac1818  mult        $v1, $a1, $t4
    ctx->pc = 0x1b68d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1b68d4: 0x0  nop
    ctx->pc = 0x1b68d4u;
    // NOP
label_1b68d8:
    // 0x1b68d8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x1b68d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1b68dc: 0x10a70011  beq         $a1, $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B68DCu;
    {
        const bool branch_taken_0x1b68dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x1B68E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B68DCu;
        // 0x1b68e0: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b68dc) {
            ctx->pc = 0x1B6924u;
            goto label_1b6924;
        }
    }
    ctx->pc = 0x1B68E4u;
    // 0x1b68e4: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x1b68e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1b68e8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1b68e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b68ec: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B68ECu;
    {
        const bool branch_taken_0x1b68ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B68F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B68ECu;
        // 0x1b68f0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b68ec) {
            ctx->pc = 0x1B6928u;
            goto label_1b6928;
        }
    }
    ctx->pc = 0x1B68F4u;
    // 0x1b68f4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1b68f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1b68f8: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x1b68f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b68fc: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B68FCu;
    {
        const bool branch_taken_0x1b68fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B6900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B68FCu;
        // 0x1b6900: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b68fc) {
            ctx->pc = 0x1B6928u;
            goto label_1b6928;
        }
    }
    ctx->pc = 0x1B6904u;
    // 0x1b6904: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x1b6904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x1b6908: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x1b6908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1b690c: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x1b690cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1b6910: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x1b6910u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6914: 0xac4d0008  sw          $t5, 0x8($v0)
    ctx->pc = 0x1b6914u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 13));
    // 0x1b6918: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x1b6918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x1b691c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x1b691cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x1b6920: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x1b6920u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_1b6924:
    // 0x1b6924: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1b6924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1b6928:
    // 0x1b6928: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1b6928u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b692c: 0x2ca30020  sltiu       $v1, $a1, 0x20
    ctx->pc = 0x1b692cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1b6930: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B6930u;
    {
        const bool branch_taken_0x1b6930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6930u;
        // 0x1b6934: 0xac1818  mult        $v1, $a1, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6930) {
            ctx->pc = 0x1B68D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b68d8;
        }
    }
    ctx->pc = 0x1B6938u;
    // 0x1b6938: 0x3147ffff  andi        $a3, $t2, 0xFFFF
    ctx->pc = 0x1b6938u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1b693c: 0x2ce20020  sltiu       $v0, $a3, 0x20
    ctx->pc = 0x1b693cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1b6940: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B6940u;
    {
        const bool branch_taken_0x1b6940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6940u;
        // 0x1b6944: 0xec1818  mult        $v1, $a3, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6940) {
            ctx->pc = 0x1B68C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b68c0;
        }
    }
    ctx->pc = 0x1B6948u;
    // 0x1b6948: 0x95030016  lhu         $v1, 0x16($t0)
    ctx->pc = 0x1b6948u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 22)));
    // 0x1b694c: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x1b694cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1b6950: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x1b6950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1b6954: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b6954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6958: 0xa5030016  sh          $v1, 0x16($t0)
    ctx->pc = 0x1b6958u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b695c: 0x38840060  xori        $a0, $a0, 0x60
    ctx->pc = 0x1b695cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)96);
    // 0x1b6960: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6960u;
        // 0x1b6964: 0x4100a  movz        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6968u;
}
