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

// Function: FUN_00846340
// Address: 0x846340 - 0x8463e8
void FUN_00846340_0x846340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00846340_0x846340");
#endif

    switch (ctx->pc) {
        case 0x846368u: goto label_846368;
        case 0x8463a8u: goto label_8463a8;
        default: break;
    }

    ctx->pc = 0x846340u;

    // 0x846340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x846340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x846344: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x846344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x846348: 0x84880008  lh          $t0, 0x8($a0)
    ctx->pc = 0x846348u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x84634c: 0x2447dff8  addiu       $a3, $v0, -0x2008
    ctx->pc = 0x84634cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959096));
    // 0x846350: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x846350u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x846354: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x846354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846358: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x846358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x84635c: 0x27a40002  addiu       $a0, $sp, 0x2
    ctx->pc = 0x84635cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x846360: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x846360u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x846364: 0x0  nop
    ctx->pc = 0x846364u;
    // NOP
label_846368:
    // 0x846368: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x846368u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x84636c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x84636cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846370: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x846370u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x846374: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x846374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x846378: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x846378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x84637c: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x84637cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x846380: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x846380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x846384: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x846384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x846388: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x846388u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x84638c: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x84638cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x846390: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x846390u;
    {
        const bool branch_taken_0x846390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x846394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846390u;
        // 0x846394: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846390) {
            ctx->pc = 0x846368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846368;
        }
    }
    ctx->pc = 0x846398u;
    // 0x846398: 0x19000011  blez        $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x846398u;
    {
        const bool branch_taken_0x846398 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x84639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846398u;
        // 0x84639c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846398) {
            ctx->pc = 0x8463E0u;
            goto label_8463e0;
        }
    }
    ctx->pc = 0x8463A0u;
    // 0x8463a0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x8463a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8463a4: 0x0  nop
    ctx->pc = 0x8463a4u;
    // NOP
label_8463a8:
    // 0x8463a8: 0x4a2821  addu        $a1, $v0, $t2
    ctx->pc = 0x8463a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x8463ac: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x8463acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x8463b0: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8463B0u;
    {
        const bool branch_taken_0x8463b0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x8463B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8463B0u;
        // 0x8463b4: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8463b0) {
            ctx->pc = 0x8463CCu;
            goto label_8463cc;
        }
    }
    ctx->pc = 0x8463B8u;
    // 0x8463b8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x8463b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8463bc: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x8463bcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8463c0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x8463c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8463c4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x8463c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x8463c8: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x8463c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
label_8463cc:
    // 0x8463cc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x8463ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8463d0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x8463d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x8463d4: 0xc8182a  slt         $v1, $a2, $t0
    ctx->pc = 0x8463d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x8463d8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x8463D8u;
    {
        const bool branch_taken_0x8463d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8463DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8463D8u;
        // 0x8463dc: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8463d8) {
            ctx->pc = 0x8463A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8463a8;
        }
    }
    ctx->pc = 0x8463E0u;
label_8463e0:
    // 0x8463e0: 0x3e00008  jr          $ra
    ctx->pc = 0x8463E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8463E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8463E0u;
        // 0x8463e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8463E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8463E8u;
}
