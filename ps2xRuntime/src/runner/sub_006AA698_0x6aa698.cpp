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

// Function: sub_006AA698
// Address: 0x6aa698 - 0x6aa8a0
void sub_006AA698_0x6aa698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AA698_0x6aa698");
#endif

    switch (ctx->pc) {
        case 0x6aa6c8u: goto label_6aa6c8;
        case 0x6aa6f0u: goto label_6aa6f0;
        default: break;
    }

    ctx->pc = 0x6aa698u;

    // 0x6aa698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6aa698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6aa69c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6aa69cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6aa6a0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x6aa6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x6aa6a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6aa6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa6a8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6aa6a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa6ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6aa6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6aa6b0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6aa6b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6aa6b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6aa6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6aa6b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6aa6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa6bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6aa6bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa6c0: 0xc16d464  jal         func_5B5190
    ctx->pc = 0x6AA6C0u;
    SET_GPR_U32(ctx, 31, 0x6AA6C8u);
    ctx->pc = 0x6AA6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA6C0u;
    // 0x6aa6c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5190u, 0x6AA6C0u, 0x6AA6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA6C8u;
label_6aa6c8:
    // 0x6aa6c8: 0x8f85b5e4  lw          $a1, -0x4A1C($gp)
    ctx->pc = 0x6aa6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6aa6cc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6aa6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6aa6d0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x6aa6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x6aa6d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6aa6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6aa6d8: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x6aa6d8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aa6dc: 0x1080006c  beqz        $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x6AA6DCu;
    {
        const bool branch_taken_0x6aa6dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA6DCu;
        // 0x6aa6e0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa6dc) {
            ctx->pc = 0x6AA890u;
            goto label_6aa890;
        }
    }
    ctx->pc = 0x6AA6E4u;
    // 0x6aa6e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6aa6e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa6e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6aa6e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa6ec: 0x240b0dc0  addiu       $t3, $zero, 0xDC0
    ctx->pc = 0x6aa6ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
label_6aa6f0:
    // 0x6aa6f0: 0xab3018  mult        $a2, $a1, $t3
    ctx->pc = 0x6aa6f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x6aa6f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6aa6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa6f8: 0x8f82b648  lw          $v0, -0x49B8($gp)
    ctx->pc = 0x6aa6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6aa6fc: 0x1222821  addu        $a1, $t1, $v0
    ctx->pc = 0x6aa6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x6aa700: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x6aa700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x6aa704: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x6aa704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x6aa708: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x6aa708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6aa70c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x6aa70cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x6aa710: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6aa710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa714: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6aa714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6aa718: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x6aa718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6aa71c: 0x90430026  lbu         $v1, 0x26($v0)
    ctx->pc = 0x6aa71cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x6aa720: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x6aa720u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x6aa724: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6aa724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa728: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6aa728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6aa72c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x6aa72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6aa730: 0x90430025  lbu         $v1, 0x25($v0)
    ctx->pc = 0x6aa730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x6aa734: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x6aa734u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x6aa738: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6aa738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa73c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6aa73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6aa740: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x6aa740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6aa744: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x6aa744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6aa748: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x6aa748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x6aa74c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6AA74Cu;
    {
        const bool branch_taken_0x6aa74c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA74Cu;
        // 0x6aa750: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa74c) {
            ctx->pc = 0x6AA778u;
            goto label_6aa778;
        }
    }
    ctx->pc = 0x6AA754u;
    // 0x6aa754: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x6aa754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x6aa758: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6aa758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6aa75c: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x6aa75cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
    // 0x6aa760: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6aa760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa764: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x6aa764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x6aa768: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x6aa768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x6aa76c: 0x80620023  lb          $v0, 0x23($v1)
    ctx->pc = 0x6aa76cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x6aa770: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6AA770u;
    {
        const bool branch_taken_0x6aa770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA770u;
        // 0x6aa774: 0xaca20020  sw          $v0, 0x20($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa770) {
            ctx->pc = 0x6AA7CCu;
            goto label_6aa7cc;
        }
    }
    ctx->pc = 0x6AA778u;
label_6aa778:
    // 0x6aa778: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6AA778u;
    {
        const bool branch_taken_0x6aa778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA778u;
        // 0x6aa77c: 0x30820008  andi        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa778) {
            ctx->pc = 0x6AA7A4u;
            goto label_6aa7a4;
        }
    }
    ctx->pc = 0x6AA780u;
    // 0x6aa780: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x6aa780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x6aa784: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6aa784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6aa788: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x6aa788u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x6aa78c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6aa78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa790: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x6aa790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x6aa794: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x6aa794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x6aa798: 0x80620023  lb          $v0, 0x23($v1)
    ctx->pc = 0x6aa798u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x6aa79c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6AA79Cu;
    {
        const bool branch_taken_0x6aa79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA79Cu;
        // 0x6aa7a0: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa79c) {
            ctx->pc = 0x6AA7CCu;
            goto label_6aa7cc;
        }
    }
    ctx->pc = 0x6AA7A4u;
label_6aa7a4:
    // 0x6aa7a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6AA7A4u;
    {
        const bool branch_taken_0x6aa7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA7A4u;
        // 0x6aa7a8: 0x8f82b5e4  lw          $v0, -0x4A1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa7a4) {
            ctx->pc = 0x6AA7D0u;
            goto label_6aa7d0;
        }
    }
    ctx->pc = 0x6AA7ACu;
    // 0x6aa7ac: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x6aa7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6aa7b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6aa7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6aa7b4: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x6aa7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x6aa7b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6aa7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa7bc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x6aa7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x6aa7c0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x6aa7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x6aa7c4: 0x80620023  lb          $v0, 0x23($v1)
    ctx->pc = 0x6aa7c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x6aa7c8: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x6aa7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
label_6aa7cc:
    // 0x6aa7cc: 0x8f82b5e4  lw          $v0, -0x4A1C($gp)
    ctx->pc = 0x6aa7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
label_6aa7d0:
    // 0x6aa7d0: 0x24050dc0  addiu       $a1, $zero, 0xDC0
    ctx->pc = 0x6aa7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x6aa7d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6aa7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa7d8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x6aa7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6aa7dc: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x6aa7dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6aa7e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6aa7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6aa7e4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x6aa7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6aa7e8: 0x90470021  lbu         $a3, 0x21($v0)
    ctx->pc = 0x6aa7e8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
    // 0x6aa7ec: 0x10e4001e  beq         $a3, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6AA7ECu;
    {
        const bool branch_taken_0x6aa7ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        ctx->pc = 0x6AA7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA7ECu;
        // 0x6aa7f0: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa7ec) {
            ctx->pc = 0x6AA868u;
            goto label_6aa868;
        }
    }
    ctx->pc = 0x6AA7F4u;
    // 0x6aa7f4: 0x9043001c  lbu         $v1, 0x1C($v0)
    ctx->pc = 0x6aa7f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6aa7f8: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6AA7F8u;
    {
        const bool branch_taken_0x6aa7f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6AA7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA7F8u;
        // 0x6aa7fc: 0x8f82b648  lw          $v0, -0x49B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa7f8) {
            ctx->pc = 0x6AA868u;
            goto label_6aa868;
        }
    }
    ctx->pc = 0x6AA800u;
    // 0x6aa800: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x6aa800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x6aa804: 0xa04300b4  sb          $v1, 0xB4($v0)
    ctx->pc = 0x6aa804u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 180), (uint8_t)GPR_U32(ctx, 3));
    // 0x6aa808: 0x8f84b5e4  lw          $a0, -0x4A1C($gp)
    ctx->pc = 0x6aa808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6aa80c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6aa80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa810: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x6aa810u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6aa814: 0x8f86b648  lw          $a2, -0x49B8($gp)
    ctx->pc = 0x6aa814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6aa818: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x6aa818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x6aa81c: 0x24c50028  addiu       $a1, $a2, 0x28
    ctx->pc = 0x6aa81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
    // 0x6aa820: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6aa820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6aa824: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x6aa824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x6aa828: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x6aa828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6aa82c: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x6aa82cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6aa830: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6aa830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6aa834: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6aa834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6aa838: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6aa838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6aa83c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6aa83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6aa840: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x6aa840u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x6aa844: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6aa844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa848: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6aa848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6aa84c: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x6aa84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x6aa850: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x6aa850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x6aa854: 0x80850023  lb          $a1, 0x23($a0)
    ctx->pc = 0x6aa854u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
    // 0x6aa858: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x6aa858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6aa85c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6aa85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6aa860: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6aa860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6aa864: 0xacc50024  sw          $a1, 0x24($a2)
    ctx->pc = 0x6aa864u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 5));
label_6aa868:
    // 0x6aa868: 0x8f85b5e4  lw          $a1, -0x4A1C($gp)
    ctx->pc = 0x6aa868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6aa86c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x6aa86cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x6aa870: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6aa870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6aa874: 0x252900b8  addiu       $t1, $t1, 0xB8
    ctx->pc = 0x6aa874u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 184));
    // 0x6aa878: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x6aa878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x6aa87c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6aa87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6aa880: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x6aa880u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aa884: 0x142102b  sltu        $v0, $t2, $v0
    ctx->pc = 0x6aa884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6aa888: 0x1440ff99  bnez        $v0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x6AA888u;
    {
        const bool branch_taken_0x6aa888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA888u;
        // 0x6aa88c: 0x2508002c  addiu       $t0, $t0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa888) {
            ctx->pc = 0x6AA6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aa6f0;
        }
    }
    ctx->pc = 0x6AA890u;
label_6aa890:
    // 0x6aa890: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6aa890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aa894: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA894u;
        // 0x6aa898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA89Cu;
    // 0x6aa89c: 0x0  nop
    ctx->pc = 0x6aa89cu;
    // NOP
}
