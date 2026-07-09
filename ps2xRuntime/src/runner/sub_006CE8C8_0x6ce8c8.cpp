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

// Function: sub_006CE8C8
// Address: 0x6ce8c8 - 0x6cea20
void sub_006CE8C8_0x6ce8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CE8C8_0x6ce8c8");
#endif

    switch (ctx->pc) {
        case 0x6ce914u: goto label_6ce914;
        case 0x6ce934u: goto label_6ce934;
        case 0x6ce944u: goto label_6ce944;
        case 0x6ce964u: goto label_6ce964;
        case 0x6ce99cu: goto label_6ce99c;
        case 0x6ce9b0u: goto label_6ce9b0;
        case 0x6ce9c0u: goto label_6ce9c0;
        case 0x6ce9d4u: goto label_6ce9d4;
        case 0x6ce9e8u: goto label_6ce9e8;
        case 0x6ce9f8u: goto label_6ce9f8;
        default: break;
    }

    ctx->pc = 0x6ce8c8u;

    // 0x6ce8c8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6ce8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6ce8cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ce8ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ce8d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6ce8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6ce8d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ce8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ce8d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6ce8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ce8dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ce8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ce8e0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6ce8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce8e4: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x6ce8e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6ce8e8: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x6CE8E8u;
    {
        const bool branch_taken_0x6ce8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE8E8u;
        // 0x6ce8ec: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce8e8) {
            ctx->pc = 0x6CEA00u;
            goto label_6cea00;
        }
    }
    ctx->pc = 0x6CE8F0u;
    // 0x6ce8f0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ce8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ce8f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6ce8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6ce8f8: 0x24428940  addiu       $v0, $v0, -0x76C0
    ctx->pc = 0x6ce8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936896));
    // 0x6ce8fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ce8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ce900: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ce900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ce904: 0x800008  jr          $a0
    ctx->pc = 0x6CE904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CE90Cu: goto label_6ce90c;
            case 0x6CE91Cu: goto label_6ce91c;
            case 0x6CE93Cu: goto label_6ce93c;
            case 0x6CE94Cu: goto label_6ce94c;
            case 0x6CE96Cu: goto label_6ce96c;
            case 0x6CE9A4u: goto label_6ce9a4;
            case 0x6CE9B8u: goto label_6ce9b8;
            case 0x6CE9C8u: goto label_6ce9c8;
            case 0x6CE9DCu: goto label_6ce9dc;
            case 0x6CE9F0u: goto label_6ce9f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE904u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CE90Cu;
label_6ce90c:
    // 0x6ce90c: 0xc1b3918  jal         func_6CE460
    ctx->pc = 0x6CE90Cu;
    SET_GPR_U32(ctx, 31, 0x6CE914u);
    ctx->pc = 0x6CE460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE460u, 0x6CE90Cu, 0x6CE914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE914u;
label_6ce914:
    // 0x6ce914: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6CE914u;
    {
        const bool branch_taken_0x6ce914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE914u;
        // 0x6ce918: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce914) {
            ctx->pc = 0x6CEA08u;
            goto label_6cea08;
        }
    }
    ctx->pc = 0x6CE91Cu;
label_6ce91c:
    // 0x6ce91c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6ce91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6ce920: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6ce920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6ce924: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6ce924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6ce928: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6ce928u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce92c: 0xc1b3920  jal         func_6CE480
    ctx->pc = 0x6CE92Cu;
    SET_GPR_U32(ctx, 31, 0x6CE934u);
    ctx->pc = 0x6CE930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE92Cu;
    // 0x6ce930: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE480u, 0x6CE92Cu, 0x6CE934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE934u;
label_6ce934:
    // 0x6ce934: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6CE934u;
    {
        const bool branch_taken_0x6ce934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE934u;
        // 0x6ce938: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce934) {
            ctx->pc = 0x6CEA08u;
            goto label_6cea08;
        }
    }
    ctx->pc = 0x6CE93Cu;
label_6ce93c:
    // 0x6ce93c: 0xc1b3940  jal         func_6CE500
    ctx->pc = 0x6CE93Cu;
    SET_GPR_U32(ctx, 31, 0x6CE944u);
    ctx->pc = 0x6CE500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE500u, 0x6CE93Cu, 0x6CE944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE944u;
label_6ce944:
    // 0x6ce944: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6CE944u;
    {
        const bool branch_taken_0x6ce944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE944u;
        // 0x6ce948: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce944) {
            ctx->pc = 0x6CEA08u;
            goto label_6cea08;
        }
    }
    ctx->pc = 0x6CE94Cu;
label_6ce94c:
    // 0x6ce94c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6ce94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6ce950: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6ce950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6ce954: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6ce954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6ce958: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6ce958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce95c: 0xc1b394a  jal         func_6CE528
    ctx->pc = 0x6CE95Cu;
    SET_GPR_U32(ctx, 31, 0x6CE964u);
    ctx->pc = 0x6CE960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE95Cu;
    // 0x6ce960: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE528u, 0x6CE95Cu, 0x6CE964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE964u;
label_6ce964:
    // 0x6ce964: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6CE964u;
    {
        const bool branch_taken_0x6ce964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE964u;
        // 0x6ce968: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce964) {
            ctx->pc = 0x6CEA08u;
            goto label_6cea08;
        }
    }
    ctx->pc = 0x6CE96Cu;
label_6ce96c:
    // 0x6ce96c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x6ce96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x6ce970: 0x8ccc0010  lw          $t4, 0x10($a2)
    ctx->pc = 0x6ce970u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x6ce974: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6ce974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6ce978: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6ce978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6ce97c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6ce97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6ce980: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6ce980u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce984: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x6ce984u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6ce988: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x6ce988u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ce98c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6ce98cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ce990: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x6ce990u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ce994: 0xc1b3980  jal         func_6CE600
    ctx->pc = 0x6CE994u;
    SET_GPR_U32(ctx, 31, 0x6CE99Cu);
    ctx->pc = 0x6CE998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE994u;
    // 0x6ce998: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE600u, 0x6CE994u, 0x6CE99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE99Cu;
label_6ce99c:
    // 0x6ce99c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6CE99Cu;
    {
        const bool branch_taken_0x6ce99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE99Cu;
        // 0x6ce9a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce99c) {
            ctx->pc = 0x6CEA0Cu;
            goto label_6cea0c;
        }
    }
    ctx->pc = 0x6CE9A4u;
label_6ce9a4:
    // 0x6ce9a4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6ce9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6ce9a8: 0xc1b39ce  jal         func_6CE738
    ctx->pc = 0x6CE9A8u;
    SET_GPR_U32(ctx, 31, 0x6CE9B0u);
    ctx->pc = 0x6CE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE9A8u;
    // 0x6ce9ac: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE738u, 0x6CE9A8u, 0x6CE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE9B0u;
label_6ce9b0:
    // 0x6ce9b0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6CE9B0u;
    {
        const bool branch_taken_0x6ce9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE9B0u;
        // 0x6ce9b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce9b0) {
            ctx->pc = 0x6CEA0Cu;
            goto label_6cea0c;
        }
    }
    ctx->pc = 0x6CE9B8u;
label_6ce9b8:
    // 0x6ce9b8: 0xc1b39ec  jal         func_6CE7B0
    ctx->pc = 0x6CE9B8u;
    SET_GPR_U32(ctx, 31, 0x6CE9C0u);
    ctx->pc = 0x6CE7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE7B0u, 0x6CE9B8u, 0x6CE9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE9C0u;
label_6ce9c0:
    // 0x6ce9c0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6CE9C0u;
    {
        const bool branch_taken_0x6ce9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE9C0u;
        // 0x6ce9c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce9c0) {
            ctx->pc = 0x6CEA0Cu;
            goto label_6cea0c;
        }
    }
    ctx->pc = 0x6CE9C8u;
label_6ce9c8:
    // 0x6ce9c8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6ce9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6ce9cc: 0xc1b39f4  jal         func_6CE7D0
    ctx->pc = 0x6CE9CCu;
    SET_GPR_U32(ctx, 31, 0x6CE9D4u);
    ctx->pc = 0x6CE9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE9CCu;
    // 0x6ce9d0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE7D0u, 0x6CE9CCu, 0x6CE9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE9D4u;
label_6ce9d4:
    // 0x6ce9d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6CE9D4u;
    {
        const bool branch_taken_0x6ce9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE9D4u;
        // 0x6ce9d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce9d4) {
            ctx->pc = 0x6CEA08u;
            goto label_6cea08;
        }
    }
    ctx->pc = 0x6CE9DCu;
label_6ce9dc:
    // 0x6ce9dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ce9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ce9e0: 0xc1b3a22  jal         func_6CE888
    ctx->pc = 0x6CE9E0u;
    SET_GPR_U32(ctx, 31, 0x6CE9E8u);
    ctx->pc = 0x6CE9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE9E0u;
    // 0x6ce9e4: 0xa382beb1  sb          $v0, -0x414F($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950577), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE888u, 0x6CE9E0u, 0x6CE9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE9E8u;
label_6ce9e8:
    // 0x6ce9e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CE9E8u;
    {
        const bool branch_taken_0x6ce9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE9E8u;
        // 0x6ce9ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce9e8) {
            ctx->pc = 0x6CEA0Cu;
            goto label_6cea0c;
        }
    }
    ctx->pc = 0x6CE9F0u;
label_6ce9f0:
    // 0x6ce9f0: 0xc1b3a2a  jal         func_6CE8A8
    ctx->pc = 0x6CE9F0u;
    SET_GPR_U32(ctx, 31, 0x6CE9F8u);
    ctx->pc = 0x6CE8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE8A8u, 0x6CE9F0u, 0x6CE9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE9F8u;
label_6ce9f8:
    // 0x6ce9f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CE9F8u;
    {
        const bool branch_taken_0x6ce9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE9F8u;
        // 0x6ce9fc: 0xa380beb1  sb          $zero, -0x414F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294950577), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce9f8) {
            ctx->pc = 0x6CEA08u;
            goto label_6cea08;
        }
    }
    ctx->pc = 0x6CEA00u;
label_6cea00:
    // 0x6cea00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CEA00u;
    {
        const bool branch_taken_0x6cea00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEA00u;
        // 0x6cea04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cea00) {
            ctx->pc = 0x6CEA0Cu;
            goto label_6cea0c;
        }
    }
    ctx->pc = 0x6CEA08u;
label_6cea08:
    // 0x6cea08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cea08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cea0c:
    // 0x6cea0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cea0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cea10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cea10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cea14: 0x3e00008  jr          $ra
    ctx->pc = 0x6CEA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CEA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEA14u;
        // 0x6cea18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CEA1Cu;
    // 0x6cea1c: 0x0  nop
    ctx->pc = 0x6cea1cu;
    // NOP
}
