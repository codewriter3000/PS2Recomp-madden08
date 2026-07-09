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

// Function: FUN_002898e8
// Address: 0x2898e8 - 0x289b80
void FUN_002898e8_0x2898e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002898e8_0x2898e8");
#endif

    switch (ctx->pc) {
        case 0x289930u: goto label_289930;
        case 0x289940u: goto label_289940;
        case 0x289950u: goto label_289950;
        case 0x289960u: goto label_289960;
        case 0x28997cu: goto label_28997c;
        case 0x289998u: goto label_289998;
        case 0x2899a8u: goto label_2899a8;
        case 0x2899b8u: goto label_2899b8;
        case 0x2899d4u: goto label_2899d4;
        case 0x2899f0u: goto label_2899f0;
        case 0x289a10u: goto label_289a10;
        case 0x289a20u: goto label_289a20;
        case 0x289a30u: goto label_289a30;
        case 0x289a40u: goto label_289a40;
        case 0x289a50u: goto label_289a50;
        case 0x289a6cu: goto label_289a6c;
        case 0x289a88u: goto label_289a88;
        case 0x289aa4u: goto label_289aa4;
        case 0x289abcu: goto label_289abc;
        case 0x289ad8u: goto label_289ad8;
        case 0x289af4u: goto label_289af4;
        case 0x289b04u: goto label_289b04;
        case 0x289b14u: goto label_289b14;
        case 0x289b30u: goto label_289b30;
        case 0x289b4cu: goto label_289b4c;
        case 0x289b5cu: goto label_289b5c;
        default: break;
    }

    ctx->pc = 0x2898e8u;

    // 0x2898e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2898e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2898ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2898ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2898f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2898f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2898f4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2898f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2898f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2898f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2898fc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2898fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289900: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x289900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x289904: 0x10400097  beqz        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x289904u;
    {
        const bool branch_taken_0x289904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x289908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289904u;
        // 0x289908: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289904) {
            ctx->pc = 0x289B64u;
            goto label_289b64;
        }
    }
    ctx->pc = 0x28990Cu;
    // 0x28990c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28990cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x289910: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x289910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x289914: 0x24425890  addiu       $v0, $v0, 0x5890
    ctx->pc = 0x289914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22672));
    // 0x289918: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x289918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28991c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x28991cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x289920: 0x800008  jr          $a0
    ctx->pc = 0x289920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x289928u: goto label_289928;
            case 0x289938u: goto label_289938;
            case 0x289948u: goto label_289948;
            case 0x289958u: goto label_289958;
            case 0x289968u: goto label_289968;
            case 0x289984u: goto label_289984;
            case 0x2899A0u: goto label_2899a0;
            case 0x2899B0u: goto label_2899b0;
            case 0x2899C0u: goto label_2899c0;
            case 0x2899DCu: goto label_2899dc;
            case 0x2899F8u: goto label_2899f8;
            case 0x289A18u: goto label_289a18;
            case 0x289A28u: goto label_289a28;
            case 0x289A38u: goto label_289a38;
            case 0x289A48u: goto label_289a48;
            case 0x289A58u: goto label_289a58;
            case 0x289A74u: goto label_289a74;
            case 0x289A90u: goto label_289a90;
            case 0x289AACu: goto label_289aac;
            case 0x289AC4u: goto label_289ac4;
            case 0x289AE0u: goto label_289ae0;
            case 0x289AFCu: goto label_289afc;
            case 0x289B0Cu: goto label_289b0c;
            case 0x289B1Cu: goto label_289b1c;
            case 0x289B38u: goto label_289b38;
            case 0x289B54u: goto label_289b54;
            case 0x289B64u: goto label_289b64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289920u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x289928u;
label_289928:
    // 0x289928: 0xc0a2282  jal         func_288A08
    ctx->pc = 0x289928u;
    SET_GPR_U32(ctx, 31, 0x289930u);
    ctx->pc = 0x288A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288A08u, 0x289928u, 0x289930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289930u;
label_289930:
    // 0x289930: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x289930u;
    {
        const bool branch_taken_0x289930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289930u;
        // 0x289934: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289930) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289938u;
label_289938:
    // 0x289938: 0xc0a2296  jal         func_288A58
    ctx->pc = 0x289938u;
    SET_GPR_U32(ctx, 31, 0x289940u);
    ctx->pc = 0x288A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288A58u, 0x289938u, 0x289940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289940u;
label_289940:
    // 0x289940: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x289940u;
    {
        const bool branch_taken_0x289940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289940u;
        // 0x289944: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289940) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289948u;
label_289948:
    // 0x289948: 0xc0a22b0  jal         func_288AC0
    ctx->pc = 0x289948u;
    SET_GPR_U32(ctx, 31, 0x289950u);
    ctx->pc = 0x288AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288AC0u, 0x289948u, 0x289950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289950u;
label_289950:
    // 0x289950: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x289950u;
    {
        const bool branch_taken_0x289950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289950u;
        // 0x289954: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289950) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289958u;
label_289958:
    // 0x289958: 0xc0a22b2  jal         func_288AC8
    ctx->pc = 0x289958u;
    SET_GPR_U32(ctx, 31, 0x289960u);
    ctx->pc = 0x288AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288AC8u, 0x289958u, 0x289960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289960u;
label_289960:
    // 0x289960: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x289960u;
    {
        const bool branch_taken_0x289960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289960u;
        // 0x289964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289960) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289968u;
label_289968:
    // 0x289968: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x289968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28996c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28996cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289970: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x289970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289974: 0xc0a22b4  jal         func_288AD0
    ctx->pc = 0x289974u;
    SET_GPR_U32(ctx, 31, 0x28997Cu);
    ctx->pc = 0x289978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289974u;
    // 0x289978: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288AD0u, 0x289974u, 0x28997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28997Cu;
label_28997c:
    // 0x28997c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x28997Cu;
    {
        const bool branch_taken_0x28997c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28997Cu;
        // 0x289980: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28997c) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289984u;
label_289984:
    // 0x289984: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x289984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289988: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x289988u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28998c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28998cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289990: 0xc0a22f0  jal         func_288BC0
    ctx->pc = 0x289990u;
    SET_GPR_U32(ctx, 31, 0x289998u);
    ctx->pc = 0x289994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289990u;
    // 0x289994: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288BC0u, 0x289990u, 0x289998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289998u;
label_289998:
    // 0x289998: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x289998u;
    {
        const bool branch_taken_0x289998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289998u;
        // 0x28999c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289998) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x2899A0u;
label_2899a0:
    // 0x2899a0: 0xc0a2322  jal         func_288C88
    ctx->pc = 0x2899A0u;
    SET_GPR_U32(ctx, 31, 0x2899A8u);
    ctx->pc = 0x288C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288C88u, 0x2899A0u, 0x2899A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2899A8u;
label_2899a8:
    // 0x2899a8: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x2899A8u;
    {
        const bool branch_taken_0x2899a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2899ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2899A8u;
        // 0x2899ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2899a8) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x2899B0u;
label_2899b0:
    // 0x2899b0: 0xc0a2324  jal         func_288C90
    ctx->pc = 0x2899B0u;
    SET_GPR_U32(ctx, 31, 0x2899B8u);
    ctx->pc = 0x288C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288C90u, 0x2899B0u, 0x2899B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2899B8u;
label_2899b8:
    // 0x2899b8: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2899B8u;
    {
        const bool branch_taken_0x2899b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2899BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2899B8u;
        // 0x2899bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2899b8) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x2899C0u;
label_2899c0:
    // 0x2899c0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2899c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2899c4: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2899c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2899c8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2899c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2899cc: 0xc0a2326  jal         func_288C98
    ctx->pc = 0x2899CCu;
    SET_GPR_U32(ctx, 31, 0x2899D4u);
    ctx->pc = 0x2899D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2899CCu;
    // 0x2899d0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288C98u, 0x2899CCu, 0x2899D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2899D4u;
label_2899d4:
    // 0x2899d4: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x2899D4u;
    {
        const bool branch_taken_0x2899d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2899D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2899D4u;
        // 0x2899d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2899d4) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x2899DCu;
label_2899dc:
    // 0x2899dc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2899dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2899e0: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2899e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2899e4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2899e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2899e8: 0xc0a2358  jal         func_288D60
    ctx->pc = 0x2899E8u;
    SET_GPR_U32(ctx, 31, 0x2899F0u);
    ctx->pc = 0x2899ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2899E8u;
    // 0x2899ec: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288D60u, 0x2899E8u, 0x2899F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2899F0u;
label_2899f0:
    // 0x2899f0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x2899F0u;
    {
        const bool branch_taken_0x2899f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2899F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2899F0u;
        // 0x2899f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2899f0) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x2899F8u;
label_2899f8:
    // 0x2899f8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2899f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2899fc: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x2899fcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289a00: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x289a00u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289a04: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x289a04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289a08: 0xc0a238a  jal         func_288E28
    ctx->pc = 0x289A08u;
    SET_GPR_U32(ctx, 31, 0x289A10u);
    ctx->pc = 0x289A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289A08u;
    // 0x289a0c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288E28u, 0x289A08u, 0x289A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289A10u;
label_289a10:
    // 0x289a10: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x289A10u;
    {
        const bool branch_taken_0x289a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A10u;
        // 0x289a14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a10) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289A18u;
label_289a18:
    // 0x289a18: 0xc0a23f6  jal         func_288FD8
    ctx->pc = 0x289A18u;
    SET_GPR_U32(ctx, 31, 0x289A20u);
    ctx->pc = 0x289A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289A18u;
    // 0x289a1c: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288FD8u, 0x289A18u, 0x289A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289A20u;
label_289a20:
    // 0x289a20: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x289A20u;
    {
        const bool branch_taken_0x289a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A20u;
        // 0x289a24: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a20) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289A28u;
label_289a28:
    // 0x289a28: 0xc0a241c  jal         func_289070
    ctx->pc = 0x289A28u;
    SET_GPR_U32(ctx, 31, 0x289A30u);
    ctx->pc = 0x289A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289A28u;
    // 0x289a2c: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289070u, 0x289A28u, 0x289A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289A30u;
label_289a30:
    // 0x289a30: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x289A30u;
    {
        const bool branch_taken_0x289a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A30u;
        // 0x289a34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a30) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289A38u;
label_289a38:
    // 0x289a38: 0xc0a243a  jal         func_2890E8
    ctx->pc = 0x289A38u;
    SET_GPR_U32(ctx, 31, 0x289A40u);
    ctx->pc = 0x289A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289A38u;
    // 0x289a3c: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2890E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2890E8u, 0x289A38u, 0x289A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289A40u;
label_289a40:
    // 0x289a40: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x289A40u;
    {
        const bool branch_taken_0x289a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A40u;
        // 0x289a44: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a40) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289A48u;
label_289a48:
    // 0x289a48: 0xc0a2452  jal         func_289148
    ctx->pc = 0x289A48u;
    SET_GPR_U32(ctx, 31, 0x289A50u);
    ctx->pc = 0x289A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289A48u;
    // 0x289a4c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289148u, 0x289A48u, 0x289A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289A50u;
label_289a50:
    // 0x289a50: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x289A50u;
    {
        const bool branch_taken_0x289a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A50u;
        // 0x289a54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a50) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289A58u;
label_289a58:
    // 0x289a58: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x289a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289a5c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x289a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289a60: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x289a60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289a64: 0xc0a2462  jal         func_289188
    ctx->pc = 0x289A64u;
    SET_GPR_U32(ctx, 31, 0x289A6Cu);
    ctx->pc = 0x289A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289A64u;
    // 0x289a68: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289188u, 0x289A64u, 0x289A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289A6Cu;
label_289a6c:
    // 0x289a6c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x289A6Cu;
    {
        const bool branch_taken_0x289a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A6Cu;
        // 0x289a70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a6c) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289A74u;
label_289a74:
    // 0x289a74: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x289a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289a78: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x289a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289a7c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x289a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289a80: 0xc0a246a  jal         func_2891A8
    ctx->pc = 0x289A80u;
    SET_GPR_U32(ctx, 31, 0x289A88u);
    ctx->pc = 0x289A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289A80u;
    // 0x289a84: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2891A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2891A8u, 0x289A80u, 0x289A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289A88u;
label_289a88:
    // 0x289a88: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x289A88u;
    {
        const bool branch_taken_0x289a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A88u;
        // 0x289a8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a88) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289A90u;
label_289a90:
    // 0x289a90: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x289a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289a94: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x289a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289a98: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x289a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289a9c: 0xc1b8538  jal         func_6E14E0
    ctx->pc = 0x289A9Cu;
    SET_GPR_U32(ctx, 31, 0x289AA4u);
    ctx->pc = 0x289AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289A9Cu;
    // 0x289aa0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E14E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E14E0u, 0x289A9Cu, 0x289AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289AA4u;
label_289aa4:
    // 0x289aa4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x289AA4u;
    {
        const bool branch_taken_0x289aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289AA4u;
        // 0x289aa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289aa4) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289AACu;
label_289aac:
    // 0x289aac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x289aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289ab0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x289ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289ab4: 0xc0a2472  jal         func_2891C8
    ctx->pc = 0x289AB4u;
    SET_GPR_U32(ctx, 31, 0x289ABCu);
    ctx->pc = 0x289AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289AB4u;
    // 0x289ab8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2891C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2891C8u, 0x289AB4u, 0x289ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289ABCu;
label_289abc:
    // 0x289abc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x289ABCu;
    {
        const bool branch_taken_0x289abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289ABCu;
        // 0x289ac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289abc) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289AC4u;
label_289ac4:
    // 0x289ac4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x289ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289ac8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x289ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289acc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x289accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289ad0: 0xc0a247a  jal         func_2891E8
    ctx->pc = 0x289AD0u;
    SET_GPR_U32(ctx, 31, 0x289AD8u);
    ctx->pc = 0x289AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289AD0u;
    // 0x289ad4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2891E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2891E8u, 0x289AD0u, 0x289AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289AD8u;
label_289ad8:
    // 0x289ad8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x289AD8u;
    {
        const bool branch_taken_0x289ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289AD8u;
        // 0x289adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289ad8) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289AE0u;
label_289ae0:
    // 0x289ae0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x289ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289ae4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x289ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x289ae8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x289ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289aec: 0xc0a2482  jal         func_289208
    ctx->pc = 0x289AECu;
    SET_GPR_U32(ctx, 31, 0x289AF4u);
    ctx->pc = 0x289AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289AECu;
    // 0x289af0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289208u, 0x289AECu, 0x289AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289AF4u;
label_289af4:
    // 0x289af4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x289AF4u;
    {
        const bool branch_taken_0x289af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289AF4u;
        // 0x289af8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289af4) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289AFCu;
label_289afc:
    // 0x289afc: 0xc0a248a  jal         func_289228
    ctx->pc = 0x289AFCu;
    SET_GPR_U32(ctx, 31, 0x289B04u);
    ctx->pc = 0x289B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289AFCu;
    // 0x289b00: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289228u, 0x289AFCu, 0x289B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289B04u;
label_289b04:
    // 0x289b04: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x289B04u;
    {
        const bool branch_taken_0x289b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289B04u;
        // 0x289b08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289b04) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289B0Cu;
label_289b0c:
    // 0x289b0c: 0xc0a24a4  jal         func_289290
    ctx->pc = 0x289B0Cu;
    SET_GPR_U32(ctx, 31, 0x289B14u);
    ctx->pc = 0x289290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289290u, 0x289B0Cu, 0x289B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289B14u;
label_289b14:
    // 0x289b14: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x289B14u;
    {
        const bool branch_taken_0x289b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289B14u;
        // 0x289b18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289b14) {
            ctx->pc = 0x289B6Cu;
            goto label_289b6c;
        }
    }
    ctx->pc = 0x289B1Cu;
label_289b1c:
    // 0x289b1c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x289b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x289b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x289b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289b24: 0x248458c8  addiu       $a0, $a0, 0x58C8
    ctx->pc = 0x289b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22728));
    // 0x289b28: 0xc0988da  jal         func_262368
    ctx->pc = 0x289B28u;
    SET_GPR_U32(ctx, 31, 0x289B30u);
    ctx->pc = 0x289B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289B28u;
    // 0x289b2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x289B28u, 0x289B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289B30u;
label_289b30:
    // 0x289b30: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x289B30u;
    {
        const bool branch_taken_0x289b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289B30u;
        // 0x289b34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289b30) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289B38u;
label_289b38:
    // 0x289b38: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x289b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x289b3c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x289b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x289b40: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x289b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x289b44: 0xc0a2600  jal         func_289800
    ctx->pc = 0x289B44u;
    SET_GPR_U32(ctx, 31, 0x289B4Cu);
    ctx->pc = 0x289B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289B44u;
    // 0x289b48: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289800u, 0x289B44u, 0x289B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289B4Cu;
label_289b4c:
    // 0x289b4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x289B4Cu;
    {
        const bool branch_taken_0x289b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289B4Cu;
        // 0x289b50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289b4c) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289B54u;
label_289b54:
    // 0x289b54: 0xc0a255e  jal         func_289578
    ctx->pc = 0x289B54u;
    SET_GPR_U32(ctx, 31, 0x289B5Cu);
    ctx->pc = 0x289578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289578u, 0x289B54u, 0x289B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289B5Cu;
label_289b5c:
    // 0x289b5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x289B5Cu;
    {
        const bool branch_taken_0x289b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289B5Cu;
        // 0x289b60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289b5c) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289B64u;
label_289b64:
    // 0x289b64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x289B64u;
    {
        const bool branch_taken_0x289b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289B64u;
        // 0x289b68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289b64) {
            ctx->pc = 0x289B70u;
            goto label_289b70;
        }
    }
    ctx->pc = 0x289B6Cu;
label_289b6c:
    // 0x289b6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x289b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_289b70:
    // 0x289b70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x289b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x289b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289b78: 0x3e00008  jr          $ra
    ctx->pc = 0x289B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289B78u;
        // 0x289b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289B80u;
}
