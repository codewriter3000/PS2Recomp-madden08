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

// Function: sub_00598978
// Address: 0x598978 - 0x599270
void sub_00598978_0x598978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00598978_0x598978");
#endif

    ctx->pc = 0x598978u;

    // 0x598978: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x598978u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59897c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x59897cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x598980: 0x2ca20013  sltiu       $v0, $a1, 0x13
    ctx->pc = 0x598980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x598984: 0x10400230  beqz        $v0, . + 4 + (0x230 << 2)
    ctx->pc = 0x598984u;
    {
        const bool branch_taken_0x598984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x598988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598984u;
        // 0x598988: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598984) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x59898Cu;
    // 0x59898c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x59898cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x598990: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x598990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x598994: 0x24429270  addiu       $v0, $v0, -0x6D90
    ctx->pc = 0x598994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939248));
    // 0x598998: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x598998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59899c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x59899cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5989a0: 0x800008  jr          $a0
    ctx->pc = 0x5989A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5989A8u: goto label_5989a8;
            case 0x598A60u: goto label_598a60;
            case 0x598ABCu: goto label_598abc;
            case 0x598B08u: goto label_598b08;
            case 0x598BC0u: goto label_598bc0;
            case 0x598C78u: goto label_598c78;
            case 0x598D30u: goto label_598d30;
            case 0x598D8Cu: goto label_598d8c;
            case 0x598DD8u: goto label_598dd8;
            case 0x598E90u: goto label_598e90;
            case 0x598F48u: goto label_598f48;
            case 0x598FA4u: goto label_598fa4;
            case 0x599000u: goto label_599000;
            case 0x59904Cu: goto label_59904c;
            case 0x5990A8u: goto label_5990a8;
            case 0x599104u: goto label_599104;
            case 0x599150u: goto label_599150;
            case 0x5991A4u: goto label_5991a4;
            case 0x5991F8u: goto label_5991f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5989A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5989A8u;
label_5989a8:
    // 0x5989a8: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x5989A8u;
    {
        const bool branch_taken_0x5989a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x5989ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5989A8u;
        // 0x5989ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5989a8) {
            ctx->pc = 0x598A08u;
            goto label_598a08;
        }
    }
    ctx->pc = 0x5989B0u;
    // 0x5989b0: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5989B0u;
    {
        const bool branch_taken_0x5989b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5989B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5989B0u;
        // 0x5989b4: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5989b0) {
            ctx->pc = 0x5989F0u;
            goto label_5989f0;
        }
    }
    ctx->pc = 0x5989B8u;
    // 0x5989b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5989B8u;
    {
        const bool branch_taken_0x5989b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5989b8) {
            ctx->pc = 0x5989BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5989B8u;
            // 0x5989bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5989D0u;
            goto label_5989d0;
        }
    }
    ctx->pc = 0x5989C0u;
    // 0x5989c0: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x5989C0u;
    {
        const bool branch_taken_0x5989c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5989C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5989C0u;
        // 0x5989c4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5989c0) {
            ctx->pc = 0x5989E8u;
            goto label_5989e8;
        }
    }
    ctx->pc = 0x5989C8u;
    // 0x5989c8: 0x10000220  b           . + 4 + (0x220 << 2)
    ctx->pc = 0x5989C8u;
    {
        const bool branch_taken_0x5989c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5989c8) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x5989D0u;
label_5989d0:
    // 0x5989d0: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5989D0u;
    {
        const bool branch_taken_0x5989d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5989D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5989D0u;
        // 0x5989d4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5989d0) {
            ctx->pc = 0x5989F8u;
            goto label_5989f8;
        }
    }
    ctx->pc = 0x5989D8u;
    // 0x5989d8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5989D8u;
    {
        const bool branch_taken_0x5989d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5989DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5989D8u;
        // 0x5989dc: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5989d8) {
            ctx->pc = 0x598A00u;
            goto label_598a00;
        }
    }
    ctx->pc = 0x5989E0u;
    // 0x5989e0: 0x1000021a  b           . + 4 + (0x21A << 2)
    ctx->pc = 0x5989E0u;
    {
        const bool branch_taken_0x5989e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5989e0) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x5989E8u;
label_5989e8:
    // 0x5989e8: 0x10000217  b           . + 4 + (0x217 << 2)
    ctx->pc = 0x5989E8u;
    {
        const bool branch_taken_0x5989e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5989ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5989E8u;
        // 0x5989ec: 0x24080325  addiu       $t0, $zero, 0x325 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 805));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5989e8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5989F0u;
label_5989f0:
    // 0x5989f0: 0x10000215  b           . + 4 + (0x215 << 2)
    ctx->pc = 0x5989F0u;
    {
        const bool branch_taken_0x5989f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5989F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5989F0u;
        // 0x5989f4: 0x24080326  addiu       $t0, $zero, 0x326 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 806));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5989f0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5989F8u;
label_5989f8:
    // 0x5989f8: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x5989F8u;
    {
        const bool branch_taken_0x5989f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5989FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5989F8u;
        // 0x5989fc: 0x24080328  addiu       $t0, $zero, 0x328 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5989f8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598A00u;
label_598a00:
    // 0x598a00: 0x10000211  b           . + 4 + (0x211 << 2)
    ctx->pc = 0x598A00u;
    {
        const bool branch_taken_0x598a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A00u;
        // 0x598a04: 0x24080327  addiu       $t0, $zero, 0x327 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 807));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a00) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598A08u;
label_598a08:
    // 0x598a08: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598A08u;
    {
        const bool branch_taken_0x598a08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A08u;
        // 0x598a0c: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a08) {
            ctx->pc = 0x598A48u;
            goto label_598a48;
        }
    }
    ctx->pc = 0x598A10u;
    // 0x598a10: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598A10u;
    {
        const bool branch_taken_0x598a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598a10) {
            ctx->pc = 0x598A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598A10u;
            // 0x598a14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598A28u;
            goto label_598a28;
        }
    }
    ctx->pc = 0x598A18u;
    // 0x598a18: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598A18u;
    {
        const bool branch_taken_0x598a18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A18u;
        // 0x598a1c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a18) {
            ctx->pc = 0x598A40u;
            goto label_598a40;
        }
    }
    ctx->pc = 0x598A20u;
    // 0x598a20: 0x1000020a  b           . + 4 + (0x20A << 2)
    ctx->pc = 0x598A20u;
    {
        const bool branch_taken_0x598a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598a20) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598A28u;
label_598a28:
    // 0x598a28: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598A28u;
    {
        const bool branch_taken_0x598a28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A28u;
        // 0x598a2c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a28) {
            ctx->pc = 0x598A50u;
            goto label_598a50;
        }
    }
    ctx->pc = 0x598A30u;
    // 0x598a30: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598A30u;
    {
        const bool branch_taken_0x598a30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A30u;
        // 0x598a34: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a30) {
            ctx->pc = 0x598A58u;
            goto label_598a58;
        }
    }
    ctx->pc = 0x598A38u;
    // 0x598a38: 0x10000204  b           . + 4 + (0x204 << 2)
    ctx->pc = 0x598A38u;
    {
        const bool branch_taken_0x598a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598a38) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598A40u;
label_598a40:
    // 0x598a40: 0x10000201  b           . + 4 + (0x201 << 2)
    ctx->pc = 0x598A40u;
    {
        const bool branch_taken_0x598a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A40u;
        // 0x598a44: 0x24080321  addiu       $t0, $zero, 0x321 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 801));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a40) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598A48u;
label_598a48:
    // 0x598a48: 0x100001ff  b           . + 4 + (0x1FF << 2)
    ctx->pc = 0x598A48u;
    {
        const bool branch_taken_0x598a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A48u;
        // 0x598a4c: 0x24080322  addiu       $t0, $zero, 0x322 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 802));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a48) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598A50u;
label_598a50:
    // 0x598a50: 0x100001fd  b           . + 4 + (0x1FD << 2)
    ctx->pc = 0x598A50u;
    {
        const bool branch_taken_0x598a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A50u;
        // 0x598a54: 0x24080324  addiu       $t0, $zero, 0x324 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 804));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a50) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598A58u;
label_598a58:
    // 0x598a58: 0x100001fb  b           . + 4 + (0x1FB << 2)
    ctx->pc = 0x598A58u;
    {
        const bool branch_taken_0x598a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A58u;
        // 0x598a5c: 0x24080323  addiu       $t0, $zero, 0x323 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 803));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a58) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598A60u;
label_598a60:
    // 0x598a60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x598a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x598a64: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598A64u;
    {
        const bool branch_taken_0x598a64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A64u;
        // 0x598a68: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a64) {
            ctx->pc = 0x598AA4u;
            goto label_598aa4;
        }
    }
    ctx->pc = 0x598A6Cu;
    // 0x598a6c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598A6Cu;
    {
        const bool branch_taken_0x598a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598a6c) {
            ctx->pc = 0x598A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598A6Cu;
            // 0x598a70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598A84u;
            goto label_598a84;
        }
    }
    ctx->pc = 0x598A74u;
    // 0x598a74: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598A74u;
    {
        const bool branch_taken_0x598a74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A74u;
        // 0x598a78: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a74) {
            ctx->pc = 0x598A9Cu;
            goto label_598a9c;
        }
    }
    ctx->pc = 0x598A7Cu;
    // 0x598a7c: 0x100001f3  b           . + 4 + (0x1F3 << 2)
    ctx->pc = 0x598A7Cu;
    {
        const bool branch_taken_0x598a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598a7c) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598A84u;
label_598a84:
    // 0x598a84: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598A84u;
    {
        const bool branch_taken_0x598a84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A84u;
        // 0x598a88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a84) {
            ctx->pc = 0x598AACu;
            goto label_598aac;
        }
    }
    ctx->pc = 0x598A8Cu;
    // 0x598a8c: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598A8Cu;
    {
        const bool branch_taken_0x598a8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A8Cu;
        // 0x598a90: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a8c) {
            ctx->pc = 0x598AB4u;
            goto label_598ab4;
        }
    }
    ctx->pc = 0x598A94u;
    // 0x598a94: 0x100001ed  b           . + 4 + (0x1ED << 2)
    ctx->pc = 0x598A94u;
    {
        const bool branch_taken_0x598a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598a94) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598A9Cu;
label_598a9c:
    // 0x598a9c: 0x100001ea  b           . + 4 + (0x1EA << 2)
    ctx->pc = 0x598A9Cu;
    {
        const bool branch_taken_0x598a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598A9Cu;
        // 0x598aa0: 0x2408035c  addiu       $t0, $zero, 0x35C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 860));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598a9c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598AA4u;
label_598aa4:
    // 0x598aa4: 0x100001e8  b           . + 4 + (0x1E8 << 2)
    ctx->pc = 0x598AA4u;
    {
        const bool branch_taken_0x598aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598AA4u;
        // 0x598aa8: 0x24080359  addiu       $t0, $zero, 0x359 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 857));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598aa4) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598AACu;
label_598aac:
    // 0x598aac: 0x100001e6  b           . + 4 + (0x1E6 << 2)
    ctx->pc = 0x598AACu;
    {
        const bool branch_taken_0x598aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598AACu;
        // 0x598ab0: 0x2408035b  addiu       $t0, $zero, 0x35B (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 859));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598aac) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598AB4u;
label_598ab4:
    // 0x598ab4: 0x100001e4  b           . + 4 + (0x1E4 << 2)
    ctx->pc = 0x598AB4u;
    {
        const bool branch_taken_0x598ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598AB4u;
        // 0x598ab8: 0x2408035a  addiu       $t0, $zero, 0x35A (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 858));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ab4) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598ABCu;
label_598abc:
    // 0x598abc: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x598abcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x598ac0: 0x104001e1  beqz        $v0, . + 4 + (0x1E1 << 2)
    ctx->pc = 0x598AC0u;
    {
        const bool branch_taken_0x598ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598AC0u;
        // 0x598ac4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ac0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598AC8u;
    // 0x598ac8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x598ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x598acc: 0x244292c0  addiu       $v0, $v0, -0x6D40
    ctx->pc = 0x598accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939328));
    // 0x598ad0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x598ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x598ad4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x598ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x598ad8: 0x800008  jr          $a0
    ctx->pc = 0x598AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x598AE0u: goto label_598ae0;
            case 0x598AE8u: goto label_598ae8;
            case 0x598AF0u: goto label_598af0;
            case 0x598AF8u: goto label_598af8;
            case 0x598B00u: goto label_598b00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598AD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x598AE0u;
label_598ae0:
    // 0x598ae0: 0x100001d9  b           . + 4 + (0x1D9 << 2)
    ctx->pc = 0x598AE0u;
    {
        const bool branch_taken_0x598ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598AE0u;
        // 0x598ae4: 0x2408036c  addiu       $t0, $zero, 0x36C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 876));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ae0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598AE8u;
label_598ae8:
    // 0x598ae8: 0x100001d7  b           . + 4 + (0x1D7 << 2)
    ctx->pc = 0x598AE8u;
    {
        const bool branch_taken_0x598ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598AE8u;
        // 0x598aec: 0x2408036a  addiu       $t0, $zero, 0x36A (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 874));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ae8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598AF0u;
label_598af0:
    // 0x598af0: 0x100001d5  b           . + 4 + (0x1D5 << 2)
    ctx->pc = 0x598AF0u;
    {
        const bool branch_taken_0x598af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598AF0u;
        // 0x598af4: 0x2408036b  addiu       $t0, $zero, 0x36B (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 875));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598af0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598AF8u;
label_598af8:
    // 0x598af8: 0x100001d3  b           . + 4 + (0x1D3 << 2)
    ctx->pc = 0x598AF8u;
    {
        const bool branch_taken_0x598af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598AF8u;
        // 0x598afc: 0x24080369  addiu       $t0, $zero, 0x369 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 873));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598af8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598B00u;
label_598b00:
    // 0x598b00: 0x100001d1  b           . + 4 + (0x1D1 << 2)
    ctx->pc = 0x598B00u;
    {
        const bool branch_taken_0x598b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B00u;
        // 0x598b04: 0x24080368  addiu       $t0, $zero, 0x368 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b00) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598B08u;
label_598b08:
    // 0x598b08: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x598B08u;
    {
        const bool branch_taken_0x598b08 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x598B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B08u;
        // 0x598b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b08) {
            ctx->pc = 0x598B68u;
            goto label_598b68;
        }
    }
    ctx->pc = 0x598B10u;
    // 0x598b10: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598B10u;
    {
        const bool branch_taken_0x598b10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B10u;
        // 0x598b14: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b10) {
            ctx->pc = 0x598B50u;
            goto label_598b50;
        }
    }
    ctx->pc = 0x598B18u;
    // 0x598b18: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598B18u;
    {
        const bool branch_taken_0x598b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598b18) {
            ctx->pc = 0x598B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598B18u;
            // 0x598b1c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598B30u;
            goto label_598b30;
        }
    }
    ctx->pc = 0x598B20u;
    // 0x598b20: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598B20u;
    {
        const bool branch_taken_0x598b20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B20u;
        // 0x598b24: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b20) {
            ctx->pc = 0x598B48u;
            goto label_598b48;
        }
    }
    ctx->pc = 0x598B28u;
    // 0x598b28: 0x100001c8  b           . + 4 + (0x1C8 << 2)
    ctx->pc = 0x598B28u;
    {
        const bool branch_taken_0x598b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598b28) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598B30u;
label_598b30:
    // 0x598b30: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598B30u;
    {
        const bool branch_taken_0x598b30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B30u;
        // 0x598b34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b30) {
            ctx->pc = 0x598B58u;
            goto label_598b58;
        }
    }
    ctx->pc = 0x598B38u;
    // 0x598b38: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598B38u;
    {
        const bool branch_taken_0x598b38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B38u;
        // 0x598b3c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b38) {
            ctx->pc = 0x598B60u;
            goto label_598b60;
        }
    }
    ctx->pc = 0x598B40u;
    // 0x598b40: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    ctx->pc = 0x598B40u;
    {
        const bool branch_taken_0x598b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598b40) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598B48u;
label_598b48:
    // 0x598b48: 0x100001bf  b           . + 4 + (0x1BF << 2)
    ctx->pc = 0x598B48u;
    {
        const bool branch_taken_0x598b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B48u;
        // 0x598b4c: 0x24080335  addiu       $t0, $zero, 0x335 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 821));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b48) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598B50u;
label_598b50:
    // 0x598b50: 0x100001bd  b           . + 4 + (0x1BD << 2)
    ctx->pc = 0x598B50u;
    {
        const bool branch_taken_0x598b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B50u;
        // 0x598b54: 0x24080338  addiu       $t0, $zero, 0x338 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b50) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598B58u;
label_598b58:
    // 0x598b58: 0x100001bb  b           . + 4 + (0x1BB << 2)
    ctx->pc = 0x598B58u;
    {
        const bool branch_taken_0x598b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B58u;
        // 0x598b5c: 0x24080337  addiu       $t0, $zero, 0x337 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 823));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b58) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598B60u;
label_598b60:
    // 0x598b60: 0x100001b9  b           . + 4 + (0x1B9 << 2)
    ctx->pc = 0x598B60u;
    {
        const bool branch_taken_0x598b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B60u;
        // 0x598b64: 0x24080336  addiu       $t0, $zero, 0x336 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 822));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b60) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598B68u;
label_598b68:
    // 0x598b68: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598B68u;
    {
        const bool branch_taken_0x598b68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B68u;
        // 0x598b6c: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b68) {
            ctx->pc = 0x598BA8u;
            goto label_598ba8;
        }
    }
    ctx->pc = 0x598B70u;
    // 0x598b70: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598B70u;
    {
        const bool branch_taken_0x598b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598b70) {
            ctx->pc = 0x598B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598B70u;
            // 0x598b74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598B88u;
            goto label_598b88;
        }
    }
    ctx->pc = 0x598B78u;
    // 0x598b78: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598B78u;
    {
        const bool branch_taken_0x598b78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B78u;
        // 0x598b7c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b78) {
            ctx->pc = 0x598BA0u;
            goto label_598ba0;
        }
    }
    ctx->pc = 0x598B80u;
    // 0x598b80: 0x100001b2  b           . + 4 + (0x1B2 << 2)
    ctx->pc = 0x598B80u;
    {
        const bool branch_taken_0x598b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598b80) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598B88u;
label_598b88:
    // 0x598b88: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598B88u;
    {
        const bool branch_taken_0x598b88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B88u;
        // 0x598b8c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b88) {
            ctx->pc = 0x598BB0u;
            goto label_598bb0;
        }
    }
    ctx->pc = 0x598B90u;
    // 0x598b90: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598B90u;
    {
        const bool branch_taken_0x598b90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598B90u;
        // 0x598b94: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598b90) {
            ctx->pc = 0x598BB8u;
            goto label_598bb8;
        }
    }
    ctx->pc = 0x598B98u;
    // 0x598b98: 0x100001ac  b           . + 4 + (0x1AC << 2)
    ctx->pc = 0x598B98u;
    {
        const bool branch_taken_0x598b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598b98) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598BA0u;
label_598ba0:
    // 0x598ba0: 0x100001a9  b           . + 4 + (0x1A9 << 2)
    ctx->pc = 0x598BA0u;
    {
        const bool branch_taken_0x598ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BA0u;
        // 0x598ba4: 0x24080331  addiu       $t0, $zero, 0x331 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 817));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ba0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598BA8u;
label_598ba8:
    // 0x598ba8: 0x100001a7  b           . + 4 + (0x1A7 << 2)
    ctx->pc = 0x598BA8u;
    {
        const bool branch_taken_0x598ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BA8u;
        // 0x598bac: 0x24080334  addiu       $t0, $zero, 0x334 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 820));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ba8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598BB0u;
label_598bb0:
    // 0x598bb0: 0x100001a5  b           . + 4 + (0x1A5 << 2)
    ctx->pc = 0x598BB0u;
    {
        const bool branch_taken_0x598bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BB0u;
        // 0x598bb4: 0x24080333  addiu       $t0, $zero, 0x333 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598bb0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598BB8u;
label_598bb8:
    // 0x598bb8: 0x100001a3  b           . + 4 + (0x1A3 << 2)
    ctx->pc = 0x598BB8u;
    {
        const bool branch_taken_0x598bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BB8u;
        // 0x598bbc: 0x24080332  addiu       $t0, $zero, 0x332 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 818));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598bb8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598BC0u;
label_598bc0:
    // 0x598bc0: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x598BC0u;
    {
        const bool branch_taken_0x598bc0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x598BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BC0u;
        // 0x598bc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598bc0) {
            ctx->pc = 0x598C20u;
            goto label_598c20;
        }
    }
    ctx->pc = 0x598BC8u;
    // 0x598bc8: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598BC8u;
    {
        const bool branch_taken_0x598bc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BC8u;
        // 0x598bcc: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598bc8) {
            ctx->pc = 0x598C08u;
            goto label_598c08;
        }
    }
    ctx->pc = 0x598BD0u;
    // 0x598bd0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598BD0u;
    {
        const bool branch_taken_0x598bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598bd0) {
            ctx->pc = 0x598BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598BD0u;
            // 0x598bd4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598BE8u;
            goto label_598be8;
        }
    }
    ctx->pc = 0x598BD8u;
    // 0x598bd8: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598BD8u;
    {
        const bool branch_taken_0x598bd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BD8u;
        // 0x598bdc: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598bd8) {
            ctx->pc = 0x598C00u;
            goto label_598c00;
        }
    }
    ctx->pc = 0x598BE0u;
    // 0x598be0: 0x1000019a  b           . + 4 + (0x19A << 2)
    ctx->pc = 0x598BE0u;
    {
        const bool branch_taken_0x598be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598be0) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598BE8u;
label_598be8:
    // 0x598be8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598BE8u;
    {
        const bool branch_taken_0x598be8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BE8u;
        // 0x598bec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598be8) {
            ctx->pc = 0x598C10u;
            goto label_598c10;
        }
    }
    ctx->pc = 0x598BF0u;
    // 0x598bf0: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598BF0u;
    {
        const bool branch_taken_0x598bf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598BF0u;
        // 0x598bf4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598bf0) {
            ctx->pc = 0x598C18u;
            goto label_598c18;
        }
    }
    ctx->pc = 0x598BF8u;
    // 0x598bf8: 0x10000194  b           . + 4 + (0x194 << 2)
    ctx->pc = 0x598BF8u;
    {
        const bool branch_taken_0x598bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598bf8) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598C00u;
label_598c00:
    // 0x598c00: 0x10000191  b           . + 4 + (0x191 << 2)
    ctx->pc = 0x598C00u;
    {
        const bool branch_taken_0x598c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C00u;
        // 0x598c04: 0x2408032d  addiu       $t0, $zero, 0x32D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c00) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598C08u;
label_598c08:
    // 0x598c08: 0x1000018f  b           . + 4 + (0x18F << 2)
    ctx->pc = 0x598C08u;
    {
        const bool branch_taken_0x598c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C08u;
        // 0x598c0c: 0x24080330  addiu       $t0, $zero, 0x330 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c08) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598C10u;
label_598c10:
    // 0x598c10: 0x1000018d  b           . + 4 + (0x18D << 2)
    ctx->pc = 0x598C10u;
    {
        const bool branch_taken_0x598c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C10u;
        // 0x598c14: 0x2408032f  addiu       $t0, $zero, 0x32F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 815));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c10) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598C18u;
label_598c18:
    // 0x598c18: 0x1000018b  b           . + 4 + (0x18B << 2)
    ctx->pc = 0x598C18u;
    {
        const bool branch_taken_0x598c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C18u;
        // 0x598c1c: 0x2408032e  addiu       $t0, $zero, 0x32E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c18) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598C20u;
label_598c20:
    // 0x598c20: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598C20u;
    {
        const bool branch_taken_0x598c20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C20u;
        // 0x598c24: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c20) {
            ctx->pc = 0x598C60u;
            goto label_598c60;
        }
    }
    ctx->pc = 0x598C28u;
    // 0x598c28: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598C28u;
    {
        const bool branch_taken_0x598c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598c28) {
            ctx->pc = 0x598C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598C28u;
            // 0x598c2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598C40u;
            goto label_598c40;
        }
    }
    ctx->pc = 0x598C30u;
    // 0x598c30: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598C30u;
    {
        const bool branch_taken_0x598c30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C30u;
        // 0x598c34: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c30) {
            ctx->pc = 0x598C58u;
            goto label_598c58;
        }
    }
    ctx->pc = 0x598C38u;
    // 0x598c38: 0x10000184  b           . + 4 + (0x184 << 2)
    ctx->pc = 0x598C38u;
    {
        const bool branch_taken_0x598c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598c38) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598C40u;
label_598c40:
    // 0x598c40: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598C40u;
    {
        const bool branch_taken_0x598c40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C40u;
        // 0x598c44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c40) {
            ctx->pc = 0x598C68u;
            goto label_598c68;
        }
    }
    ctx->pc = 0x598C48u;
    // 0x598c48: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598C48u;
    {
        const bool branch_taken_0x598c48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C48u;
        // 0x598c4c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c48) {
            ctx->pc = 0x598C70u;
            goto label_598c70;
        }
    }
    ctx->pc = 0x598C50u;
    // 0x598c50: 0x1000017e  b           . + 4 + (0x17E << 2)
    ctx->pc = 0x598C50u;
    {
        const bool branch_taken_0x598c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598c50) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598C58u;
label_598c58:
    // 0x598c58: 0x1000017b  b           . + 4 + (0x17B << 2)
    ctx->pc = 0x598C58u;
    {
        const bool branch_taken_0x598c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C58u;
        // 0x598c5c: 0x24080329  addiu       $t0, $zero, 0x329 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 809));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c58) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598C60u;
label_598c60:
    // 0x598c60: 0x10000179  b           . + 4 + (0x179 << 2)
    ctx->pc = 0x598C60u;
    {
        const bool branch_taken_0x598c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C60u;
        // 0x598c64: 0x2408032c  addiu       $t0, $zero, 0x32C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 812));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c60) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598C68u;
label_598c68:
    // 0x598c68: 0x10000177  b           . + 4 + (0x177 << 2)
    ctx->pc = 0x598C68u;
    {
        const bool branch_taken_0x598c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C68u;
        // 0x598c6c: 0x2408032b  addiu       $t0, $zero, 0x32B (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 811));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c68) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598C70u;
label_598c70:
    // 0x598c70: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x598C70u;
    {
        const bool branch_taken_0x598c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C70u;
        // 0x598c74: 0x2408032a  addiu       $t0, $zero, 0x32A (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 810));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c70) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598C78u;
label_598c78:
    // 0x598c78: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x598C78u;
    {
        const bool branch_taken_0x598c78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C78u;
        // 0x598c7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c78) {
            ctx->pc = 0x598CD8u;
            goto label_598cd8;
        }
    }
    ctx->pc = 0x598C80u;
    // 0x598c80: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598C80u;
    {
        const bool branch_taken_0x598c80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C80u;
        // 0x598c84: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c80) {
            ctx->pc = 0x598CC0u;
            goto label_598cc0;
        }
    }
    ctx->pc = 0x598C88u;
    // 0x598c88: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598C88u;
    {
        const bool branch_taken_0x598c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598c88) {
            ctx->pc = 0x598C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598C88u;
            // 0x598c8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598CA0u;
            goto label_598ca0;
        }
    }
    ctx->pc = 0x598C90u;
    // 0x598c90: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598C90u;
    {
        const bool branch_taken_0x598c90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598C90u;
        // 0x598c94: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598c90) {
            ctx->pc = 0x598CB8u;
            goto label_598cb8;
        }
    }
    ctx->pc = 0x598C98u;
    // 0x598c98: 0x1000016c  b           . + 4 + (0x16C << 2)
    ctx->pc = 0x598C98u;
    {
        const bool branch_taken_0x598c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598c98) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598CA0u;
label_598ca0:
    // 0x598ca0: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598CA0u;
    {
        const bool branch_taken_0x598ca0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CA0u;
        // 0x598ca4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ca0) {
            ctx->pc = 0x598CC8u;
            goto label_598cc8;
        }
    }
    ctx->pc = 0x598CA8u;
    // 0x598ca8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598CA8u;
    {
        const bool branch_taken_0x598ca8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CA8u;
        // 0x598cac: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ca8) {
            ctx->pc = 0x598CD0u;
            goto label_598cd0;
        }
    }
    ctx->pc = 0x598CB0u;
    // 0x598cb0: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x598CB0u;
    {
        const bool branch_taken_0x598cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598cb0) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598CB8u;
label_598cb8:
    // 0x598cb8: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x598CB8u;
    {
        const bool branch_taken_0x598cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CB8u;
        // 0x598cbc: 0x2408033d  addiu       $t0, $zero, 0x33D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 829));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598cb8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598CC0u;
label_598cc0:
    // 0x598cc0: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x598CC0u;
    {
        const bool branch_taken_0x598cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CC0u;
        // 0x598cc4: 0x2408033e  addiu       $t0, $zero, 0x33E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 830));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598cc0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598CC8u;
label_598cc8:
    // 0x598cc8: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x598CC8u;
    {
        const bool branch_taken_0x598cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CC8u;
        // 0x598ccc: 0x24080340  addiu       $t0, $zero, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598cc8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598CD0u;
label_598cd0:
    // 0x598cd0: 0x1000015d  b           . + 4 + (0x15D << 2)
    ctx->pc = 0x598CD0u;
    {
        const bool branch_taken_0x598cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CD0u;
        // 0x598cd4: 0x2408033f  addiu       $t0, $zero, 0x33F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 831));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598cd0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598CD8u;
label_598cd8:
    // 0x598cd8: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598CD8u;
    {
        const bool branch_taken_0x598cd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CD8u;
        // 0x598cdc: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598cd8) {
            ctx->pc = 0x598D18u;
            goto label_598d18;
        }
    }
    ctx->pc = 0x598CE0u;
    // 0x598ce0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598CE0u;
    {
        const bool branch_taken_0x598ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598ce0) {
            ctx->pc = 0x598CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598CE0u;
            // 0x598ce4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598CF8u;
            goto label_598cf8;
        }
    }
    ctx->pc = 0x598CE8u;
    // 0x598ce8: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598CE8u;
    {
        const bool branch_taken_0x598ce8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CE8u;
        // 0x598cec: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ce8) {
            ctx->pc = 0x598D10u;
            goto label_598d10;
        }
    }
    ctx->pc = 0x598CF0u;
    // 0x598cf0: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x598CF0u;
    {
        const bool branch_taken_0x598cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598cf0) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598CF8u;
label_598cf8:
    // 0x598cf8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598CF8u;
    {
        const bool branch_taken_0x598cf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598CF8u;
        // 0x598cfc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598cf8) {
            ctx->pc = 0x598D20u;
            goto label_598d20;
        }
    }
    ctx->pc = 0x598D00u;
    // 0x598d00: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598D00u;
    {
        const bool branch_taken_0x598d00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D00u;
        // 0x598d04: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d00) {
            ctx->pc = 0x598D28u;
            goto label_598d28;
        }
    }
    ctx->pc = 0x598D08u;
    // 0x598d08: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x598D08u;
    {
        const bool branch_taken_0x598d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598d08) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598D10u;
label_598d10:
    // 0x598d10: 0x1000014d  b           . + 4 + (0x14D << 2)
    ctx->pc = 0x598D10u;
    {
        const bool branch_taken_0x598d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D10u;
        // 0x598d14: 0x24080339  addiu       $t0, $zero, 0x339 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 825));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d10) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D18u;
label_598d18:
    // 0x598d18: 0x1000014b  b           . + 4 + (0x14B << 2)
    ctx->pc = 0x598D18u;
    {
        const bool branch_taken_0x598d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D18u;
        // 0x598d1c: 0x2408033a  addiu       $t0, $zero, 0x33A (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 826));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d18) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D20u;
label_598d20:
    // 0x598d20: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x598D20u;
    {
        const bool branch_taken_0x598d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D20u;
        // 0x598d24: 0x2408033c  addiu       $t0, $zero, 0x33C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 828));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d20) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D28u;
label_598d28:
    // 0x598d28: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x598D28u;
    {
        const bool branch_taken_0x598d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D28u;
        // 0x598d2c: 0x2408033b  addiu       $t0, $zero, 0x33B (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 827));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d28) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D30u;
label_598d30:
    // 0x598d30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x598d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x598d34: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598D34u;
    {
        const bool branch_taken_0x598d34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D34u;
        // 0x598d38: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d34) {
            ctx->pc = 0x598D74u;
            goto label_598d74;
        }
    }
    ctx->pc = 0x598D3Cu;
    // 0x598d3c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598D3Cu;
    {
        const bool branch_taken_0x598d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598d3c) {
            ctx->pc = 0x598D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598D3Cu;
            // 0x598d40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598D54u;
            goto label_598d54;
        }
    }
    ctx->pc = 0x598D44u;
    // 0x598d44: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598D44u;
    {
        const bool branch_taken_0x598d44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D44u;
        // 0x598d48: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d44) {
            ctx->pc = 0x598D6Cu;
            goto label_598d6c;
        }
    }
    ctx->pc = 0x598D4Cu;
    // 0x598d4c: 0x1000013f  b           . + 4 + (0x13F << 2)
    ctx->pc = 0x598D4Cu;
    {
        const bool branch_taken_0x598d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598d4c) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598D54u;
label_598d54:
    // 0x598d54: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598D54u;
    {
        const bool branch_taken_0x598d54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D54u;
        // 0x598d58: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d54) {
            ctx->pc = 0x598D7Cu;
            goto label_598d7c;
        }
    }
    ctx->pc = 0x598D5Cu;
    // 0x598d5c: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598D5Cu;
    {
        const bool branch_taken_0x598d5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D5Cu;
        // 0x598d60: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d5c) {
            ctx->pc = 0x598D84u;
            goto label_598d84;
        }
    }
    ctx->pc = 0x598D64u;
    // 0x598d64: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x598D64u;
    {
        const bool branch_taken_0x598d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598d64) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598D6Cu;
label_598d6c:
    // 0x598d6c: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x598D6Cu;
    {
        const bool branch_taken_0x598d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D6Cu;
        // 0x598d70: 0x24080360  addiu       $t0, $zero, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d6c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D74u;
label_598d74:
    // 0x598d74: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x598D74u;
    {
        const bool branch_taken_0x598d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D74u;
        // 0x598d78: 0x2408035d  addiu       $t0, $zero, 0x35D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 861));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d74) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D7Cu;
label_598d7c:
    // 0x598d7c: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x598D7Cu;
    {
        const bool branch_taken_0x598d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D7Cu;
        // 0x598d80: 0x2408035f  addiu       $t0, $zero, 0x35F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 863));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d7c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D84u;
label_598d84:
    // 0x598d84: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x598D84u;
    {
        const bool branch_taken_0x598d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D84u;
        // 0x598d88: 0x2408035e  addiu       $t0, $zero, 0x35E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 862));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d84) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D8Cu;
label_598d8c:
    // 0x598d8c: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x598d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x598d90: 0x1040012d  beqz        $v0, . + 4 + (0x12D << 2)
    ctx->pc = 0x598D90u;
    {
        const bool branch_taken_0x598d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x598D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598D90u;
        // 0x598d94: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598d90) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598D98u;
    // 0x598d98: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x598d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x598d9c: 0x244292e0  addiu       $v0, $v0, -0x6D20
    ctx->pc = 0x598d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939360));
    // 0x598da0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x598da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x598da4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x598da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x598da8: 0x800008  jr          $a0
    ctx->pc = 0x598DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x598DB0u: goto label_598db0;
            case 0x598DB8u: goto label_598db8;
            case 0x598DC0u: goto label_598dc0;
            case 0x598DC8u: goto label_598dc8;
            case 0x598DD0u: goto label_598dd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598DA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x598DB0u;
label_598db0:
    // 0x598db0: 0x10000125  b           . + 4 + (0x125 << 2)
    ctx->pc = 0x598DB0u;
    {
        const bool branch_taken_0x598db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598DB0u;
        // 0x598db4: 0x24080371  addiu       $t0, $zero, 0x371 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 881));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598db0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598DB8u;
label_598db8:
    // 0x598db8: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x598DB8u;
    {
        const bool branch_taken_0x598db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598DB8u;
        // 0x598dbc: 0x2408036f  addiu       $t0, $zero, 0x36F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 879));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598db8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598DC0u;
label_598dc0:
    // 0x598dc0: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x598DC0u;
    {
        const bool branch_taken_0x598dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598DC0u;
        // 0x598dc4: 0x24080370  addiu       $t0, $zero, 0x370 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598dc0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598DC8u;
label_598dc8:
    // 0x598dc8: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x598DC8u;
    {
        const bool branch_taken_0x598dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598DC8u;
        // 0x598dcc: 0x2408036e  addiu       $t0, $zero, 0x36E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 878));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598dc8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598DD0u;
label_598dd0:
    // 0x598dd0: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x598DD0u;
    {
        const bool branch_taken_0x598dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598DD0u;
        // 0x598dd4: 0x2408036d  addiu       $t0, $zero, 0x36D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 877));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598dd0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598DD8u;
label_598dd8:
    // 0x598dd8: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x598DD8u;
    {
        const bool branch_taken_0x598dd8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x598DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598DD8u;
        // 0x598ddc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598dd8) {
            ctx->pc = 0x598E38u;
            goto label_598e38;
        }
    }
    ctx->pc = 0x598DE0u;
    // 0x598de0: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598DE0u;
    {
        const bool branch_taken_0x598de0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598DE0u;
        // 0x598de4: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598de0) {
            ctx->pc = 0x598E20u;
            goto label_598e20;
        }
    }
    ctx->pc = 0x598DE8u;
    // 0x598de8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598DE8u;
    {
        const bool branch_taken_0x598de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598de8) {
            ctx->pc = 0x598DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598DE8u;
            // 0x598dec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598E00u;
            goto label_598e00;
        }
    }
    ctx->pc = 0x598DF0u;
    // 0x598df0: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598DF0u;
    {
        const bool branch_taken_0x598df0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598DF0u;
        // 0x598df4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598df0) {
            ctx->pc = 0x598E18u;
            goto label_598e18;
        }
    }
    ctx->pc = 0x598DF8u;
    // 0x598df8: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x598DF8u;
    {
        const bool branch_taken_0x598df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598df8) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598E00u;
label_598e00:
    // 0x598e00: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598E00u;
    {
        const bool branch_taken_0x598e00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E00u;
        // 0x598e04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e00) {
            ctx->pc = 0x598E28u;
            goto label_598e28;
        }
    }
    ctx->pc = 0x598E08u;
    // 0x598e08: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598E08u;
    {
        const bool branch_taken_0x598e08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E08u;
        // 0x598e0c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e08) {
            ctx->pc = 0x598E30u;
            goto label_598e30;
        }
    }
    ctx->pc = 0x598E10u;
    // 0x598e10: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x598E10u;
    {
        const bool branch_taken_0x598e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598e10) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598E18u;
label_598e18:
    // 0x598e18: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x598E18u;
    {
        const bool branch_taken_0x598e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E18u;
        // 0x598e1c: 0x2408034d  addiu       $t0, $zero, 0x34D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 845));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e18) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598E20u;
label_598e20:
    // 0x598e20: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x598E20u;
    {
        const bool branch_taken_0x598e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E20u;
        // 0x598e24: 0x24080350  addiu       $t0, $zero, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e20) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598E28u;
label_598e28:
    // 0x598e28: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x598E28u;
    {
        const bool branch_taken_0x598e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E28u;
        // 0x598e2c: 0x2408034f  addiu       $t0, $zero, 0x34F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 847));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e28) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598E30u;
label_598e30:
    // 0x598e30: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x598E30u;
    {
        const bool branch_taken_0x598e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E30u;
        // 0x598e34: 0x2408034e  addiu       $t0, $zero, 0x34E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 846));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e30) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598E38u;
label_598e38:
    // 0x598e38: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598E38u;
    {
        const bool branch_taken_0x598e38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E38u;
        // 0x598e3c: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e38) {
            ctx->pc = 0x598E78u;
            goto label_598e78;
        }
    }
    ctx->pc = 0x598E40u;
    // 0x598e40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598E40u;
    {
        const bool branch_taken_0x598e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598e40) {
            ctx->pc = 0x598E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598E40u;
            // 0x598e44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598E58u;
            goto label_598e58;
        }
    }
    ctx->pc = 0x598E48u;
    // 0x598e48: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598E48u;
    {
        const bool branch_taken_0x598e48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E48u;
        // 0x598e4c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e48) {
            ctx->pc = 0x598E70u;
            goto label_598e70;
        }
    }
    ctx->pc = 0x598E50u;
    // 0x598e50: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x598E50u;
    {
        const bool branch_taken_0x598e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598e50) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598E58u;
label_598e58:
    // 0x598e58: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598E58u;
    {
        const bool branch_taken_0x598e58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E58u;
        // 0x598e5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e58) {
            ctx->pc = 0x598E80u;
            goto label_598e80;
        }
    }
    ctx->pc = 0x598E60u;
    // 0x598e60: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598E60u;
    {
        const bool branch_taken_0x598e60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E60u;
        // 0x598e64: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e60) {
            ctx->pc = 0x598E88u;
            goto label_598e88;
        }
    }
    ctx->pc = 0x598E68u;
    // 0x598e68: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x598E68u;
    {
        const bool branch_taken_0x598e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598e68) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598E70u;
label_598e70:
    // 0x598e70: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x598E70u;
    {
        const bool branch_taken_0x598e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E70u;
        // 0x598e74: 0x24080349  addiu       $t0, $zero, 0x349 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 841));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e70) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598E78u;
label_598e78:
    // 0x598e78: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x598E78u;
    {
        const bool branch_taken_0x598e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E78u;
        // 0x598e7c: 0x2408034c  addiu       $t0, $zero, 0x34C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 844));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e78) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598E80u;
label_598e80:
    // 0x598e80: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x598E80u;
    {
        const bool branch_taken_0x598e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E80u;
        // 0x598e84: 0x2408034b  addiu       $t0, $zero, 0x34B (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 843));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e80) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598E88u;
label_598e88:
    // 0x598e88: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x598E88u;
    {
        const bool branch_taken_0x598e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E88u;
        // 0x598e8c: 0x2408034a  addiu       $t0, $zero, 0x34A (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 842));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e88) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598E90u;
label_598e90:
    // 0x598e90: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x598E90u;
    {
        const bool branch_taken_0x598e90 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x598E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E90u;
        // 0x598e94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e90) {
            ctx->pc = 0x598EF0u;
            goto label_598ef0;
        }
    }
    ctx->pc = 0x598E98u;
    // 0x598e98: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598E98u;
    {
        const bool branch_taken_0x598e98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598E98u;
        // 0x598e9c: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598e98) {
            ctx->pc = 0x598ED8u;
            goto label_598ed8;
        }
    }
    ctx->pc = 0x598EA0u;
    // 0x598ea0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598EA0u;
    {
        const bool branch_taken_0x598ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598ea0) {
            ctx->pc = 0x598EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598EA0u;
            // 0x598ea4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598EB8u;
            goto label_598eb8;
        }
    }
    ctx->pc = 0x598EA8u;
    // 0x598ea8: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598EA8u;
    {
        const bool branch_taken_0x598ea8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598EA8u;
        // 0x598eac: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ea8) {
            ctx->pc = 0x598ED0u;
            goto label_598ed0;
        }
    }
    ctx->pc = 0x598EB0u;
    // 0x598eb0: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x598EB0u;
    {
        const bool branch_taken_0x598eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598eb0) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598EB8u;
label_598eb8:
    // 0x598eb8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598EB8u;
    {
        const bool branch_taken_0x598eb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598EB8u;
        // 0x598ebc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598eb8) {
            ctx->pc = 0x598EE0u;
            goto label_598ee0;
        }
    }
    ctx->pc = 0x598EC0u;
    // 0x598ec0: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598EC0u;
    {
        const bool branch_taken_0x598ec0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598EC0u;
        // 0x598ec4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ec0) {
            ctx->pc = 0x598EE8u;
            goto label_598ee8;
        }
    }
    ctx->pc = 0x598EC8u;
    // 0x598ec8: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x598EC8u;
    {
        const bool branch_taken_0x598ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598ec8) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598ED0u;
label_598ed0:
    // 0x598ed0: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x598ED0u;
    {
        const bool branch_taken_0x598ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598ED0u;
        // 0x598ed4: 0x24080345  addiu       $t0, $zero, 0x345 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 837));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ed0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598ED8u;
label_598ed8:
    // 0x598ed8: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x598ED8u;
    {
        const bool branch_taken_0x598ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598ED8u;
        // 0x598edc: 0x24080348  addiu       $t0, $zero, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ed8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598EE0u;
label_598ee0:
    // 0x598ee0: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x598EE0u;
    {
        const bool branch_taken_0x598ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598EE0u;
        // 0x598ee4: 0x24080347  addiu       $t0, $zero, 0x347 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 839));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ee0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598EE8u;
label_598ee8:
    // 0x598ee8: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x598EE8u;
    {
        const bool branch_taken_0x598ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598EE8u;
        // 0x598eec: 0x24080346  addiu       $t0, $zero, 0x346 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 838));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ee8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598EF0u;
label_598ef0:
    // 0x598ef0: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598EF0u;
    {
        const bool branch_taken_0x598ef0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598EF0u;
        // 0x598ef4: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ef0) {
            ctx->pc = 0x598F30u;
            goto label_598f30;
        }
    }
    ctx->pc = 0x598EF8u;
    // 0x598ef8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598EF8u;
    {
        const bool branch_taken_0x598ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598ef8) {
            ctx->pc = 0x598EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598EF8u;
            // 0x598efc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598F10u;
            goto label_598f10;
        }
    }
    ctx->pc = 0x598F00u;
    // 0x598f00: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598F00u;
    {
        const bool branch_taken_0x598f00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F00u;
        // 0x598f04: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f00) {
            ctx->pc = 0x598F28u;
            goto label_598f28;
        }
    }
    ctx->pc = 0x598F08u;
    // 0x598f08: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x598F08u;
    {
        const bool branch_taken_0x598f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598f08) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598F10u;
label_598f10:
    // 0x598f10: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598F10u;
    {
        const bool branch_taken_0x598f10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F10u;
        // 0x598f14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f10) {
            ctx->pc = 0x598F38u;
            goto label_598f38;
        }
    }
    ctx->pc = 0x598F18u;
    // 0x598f18: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598F18u;
    {
        const bool branch_taken_0x598f18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F18u;
        // 0x598f1c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f18) {
            ctx->pc = 0x598F40u;
            goto label_598f40;
        }
    }
    ctx->pc = 0x598F20u;
    // 0x598f20: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x598F20u;
    {
        const bool branch_taken_0x598f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598f20) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598F28u;
label_598f28:
    // 0x598f28: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x598F28u;
    {
        const bool branch_taken_0x598f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F28u;
        // 0x598f2c: 0x24080341  addiu       $t0, $zero, 0x341 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 833));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f28) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598F30u;
label_598f30:
    // 0x598f30: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x598F30u;
    {
        const bool branch_taken_0x598f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F30u;
        // 0x598f34: 0x24080344  addiu       $t0, $zero, 0x344 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 836));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f30) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598F38u;
label_598f38:
    // 0x598f38: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x598F38u;
    {
        const bool branch_taken_0x598f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F38u;
        // 0x598f3c: 0x24080343  addiu       $t0, $zero, 0x343 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 835));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f38) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598F40u;
label_598f40:
    // 0x598f40: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x598F40u;
    {
        const bool branch_taken_0x598f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F40u;
        // 0x598f44: 0x24080342  addiu       $t0, $zero, 0x342 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 834));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f40) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598F48u;
label_598f48:
    // 0x598f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x598f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x598f4c: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598F4Cu;
    {
        const bool branch_taken_0x598f4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F4Cu;
        // 0x598f50: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f4c) {
            ctx->pc = 0x598F8Cu;
            goto label_598f8c;
        }
    }
    ctx->pc = 0x598F54u;
    // 0x598f54: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598F54u;
    {
        const bool branch_taken_0x598f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598f54) {
            ctx->pc = 0x598F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598F54u;
            // 0x598f58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598F6Cu;
            goto label_598f6c;
        }
    }
    ctx->pc = 0x598F5Cu;
    // 0x598f5c: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598F5Cu;
    {
        const bool branch_taken_0x598f5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F5Cu;
        // 0x598f60: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f5c) {
            ctx->pc = 0x598F84u;
            goto label_598f84;
        }
    }
    ctx->pc = 0x598F64u;
    // 0x598f64: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x598F64u;
    {
        const bool branch_taken_0x598f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598f64) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598F6Cu;
label_598f6c:
    // 0x598f6c: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598F6Cu;
    {
        const bool branch_taken_0x598f6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F6Cu;
        // 0x598f70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f6c) {
            ctx->pc = 0x598F94u;
            goto label_598f94;
        }
    }
    ctx->pc = 0x598F74u;
    // 0x598f74: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598F74u;
    {
        const bool branch_taken_0x598f74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F74u;
        // 0x598f78: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f74) {
            ctx->pc = 0x598F9Cu;
            goto label_598f9c;
        }
    }
    ctx->pc = 0x598F7Cu;
    // 0x598f7c: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x598F7Cu;
    {
        const bool branch_taken_0x598f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598f7c) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598F84u;
label_598f84:
    // 0x598f84: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x598F84u;
    {
        const bool branch_taken_0x598f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F84u;
        // 0x598f88: 0x2408031f  addiu       $t0, $zero, 0x31F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 799));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f84) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598F8Cu;
label_598f8c:
    // 0x598f8c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x598F8Cu;
    {
        const bool branch_taken_0x598f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F8Cu;
        // 0x598f90: 0x2408031e  addiu       $t0, $zero, 0x31E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 798));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f8c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598F94u;
label_598f94:
    // 0x598f94: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x598F94u;
    {
        const bool branch_taken_0x598f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F94u;
        // 0x598f98: 0x24080320  addiu       $t0, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f94) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598F9Cu;
label_598f9c:
    // 0x598f9c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x598F9Cu;
    {
        const bool branch_taken_0x598f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598F9Cu;
        // 0x598fa0: 0x2408031d  addiu       $t0, $zero, 0x31D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 797));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598f9c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598FA4u;
label_598fa4:
    // 0x598fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x598fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x598fa8: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x598FA8u;
    {
        const bool branch_taken_0x598fa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598FA8u;
        // 0x598fac: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x598fa8) {
            ctx->pc = 0x598FE8u;
            goto label_598fe8;
        }
    }
    ctx->pc = 0x598FB0u;
    // 0x598fb0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x598FB0u;
    {
        const bool branch_taken_0x598fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598fb0) {
            ctx->pc = 0x598FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598FB0u;
            // 0x598fb4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598FC8u;
            goto label_598fc8;
        }
    }
    ctx->pc = 0x598FB8u;
    // 0x598fb8: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x598FB8u;
    {
        const bool branch_taken_0x598fb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x598FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598FB8u;
        // 0x598fbc: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598fb8) {
            ctx->pc = 0x598FE0u;
            goto label_598fe0;
        }
    }
    ctx->pc = 0x598FC0u;
    // 0x598fc0: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x598FC0u;
    {
        const bool branch_taken_0x598fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598fc0) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598FC8u;
label_598fc8:
    // 0x598fc8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598FC8u;
    {
        const bool branch_taken_0x598fc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598FC8u;
        // 0x598fcc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598fc8) {
            ctx->pc = 0x598FF0u;
            goto label_598ff0;
        }
    }
    ctx->pc = 0x598FD0u;
    // 0x598fd0: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x598FD0u;
    {
        const bool branch_taken_0x598fd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x598FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598FD0u;
        // 0x598fd4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598fd0) {
            ctx->pc = 0x598FF8u;
            goto label_598ff8;
        }
    }
    ctx->pc = 0x598FD8u;
    // 0x598fd8: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x598FD8u;
    {
        const bool branch_taken_0x598fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x598fd8) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x598FE0u;
label_598fe0:
    // 0x598fe0: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x598FE0u;
    {
        const bool branch_taken_0x598fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598FE0u;
        // 0x598fe4: 0x24080358  addiu       $t0, $zero, 0x358 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598fe0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598FE8u;
label_598fe8:
    // 0x598fe8: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x598FE8u;
    {
        const bool branch_taken_0x598fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598FE8u;
        // 0x598fec: 0x24080355  addiu       $t0, $zero, 0x355 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 853));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598fe8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598FF0u;
label_598ff0:
    // 0x598ff0: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x598FF0u;
    {
        const bool branch_taken_0x598ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598FF0u;
        // 0x598ff4: 0x24080356  addiu       $t0, $zero, 0x356 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 854));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ff0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x598FF8u;
label_598ff8:
    // 0x598ff8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x598FF8u;
    {
        const bool branch_taken_0x598ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x598FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598FF8u;
        // 0x598ffc: 0x24080357  addiu       $t0, $zero, 0x357 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 855));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598ff8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599000u;
label_599000:
    // 0x599000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x599000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599004: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x599004u;
    {
        const bool branch_taken_0x599004 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x599008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599004u;
        // 0x599008: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x599004) {
            ctx->pc = 0x59903Cu;
            goto label_59903c;
        }
    }
    ctx->pc = 0x59900Cu;
    // 0x59900c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x59900Cu;
    {
        const bool branch_taken_0x59900c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59900c) {
            ctx->pc = 0x599010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59900Cu;
            // 0x599010: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599024u;
            goto label_599024;
        }
    }
    ctx->pc = 0x599014u;
    // 0x599014: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x599014u;
    {
        const bool branch_taken_0x599014 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x599018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599014u;
        // 0x599018: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599014) {
            ctx->pc = 0x599034u;
            goto label_599034;
        }
    }
    ctx->pc = 0x59901Cu;
    // 0x59901c: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x59901Cu;
    {
        const bool branch_taken_0x59901c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59901c) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x599024u;
label_599024:
    // 0x599024: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x599024u;
    {
        const bool branch_taken_0x599024 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x599028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599024u;
        // 0x599028: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599024) {
            ctx->pc = 0x599044u;
            goto label_599044;
        }
    }
    ctx->pc = 0x59902Cu;
    // 0x59902c: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x59902Cu;
    {
        const bool branch_taken_0x59902c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59902c) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x599034u;
label_599034:
    // 0x599034: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x599034u;
    {
        const bool branch_taken_0x599034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599034u;
        // 0x599038: 0x24080367  addiu       $t0, $zero, 0x367 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 871));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599034) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x59903Cu;
label_59903c:
    // 0x59903c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x59903Cu;
    {
        const bool branch_taken_0x59903c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59903Cu;
        // 0x599040: 0x24080365  addiu       $t0, $zero, 0x365 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 869));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59903c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599044u;
label_599044:
    // 0x599044: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x599044u;
    {
        const bool branch_taken_0x599044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599044u;
        // 0x599048: 0x24080366  addiu       $t0, $zero, 0x366 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 870));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599044) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x59904Cu;
label_59904c:
    // 0x59904c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599050: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x599050u;
    {
        const bool branch_taken_0x599050 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x599054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599050u;
        // 0x599054: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x599050) {
            ctx->pc = 0x599090u;
            goto label_599090;
        }
    }
    ctx->pc = 0x599058u;
    // 0x599058: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x599058u;
    {
        const bool branch_taken_0x599058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x599058) {
            ctx->pc = 0x59905Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599058u;
            // 0x59905c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599070u;
            goto label_599070;
        }
    }
    ctx->pc = 0x599060u;
    // 0x599060: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x599060u;
    {
        const bool branch_taken_0x599060 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x599064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599060u;
        // 0x599064: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599060) {
            ctx->pc = 0x599088u;
            goto label_599088;
        }
    }
    ctx->pc = 0x599068u;
    // 0x599068: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x599068u;
    {
        const bool branch_taken_0x599068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x599068) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x599070u;
label_599070:
    // 0x599070: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x599070u;
    {
        const bool branch_taken_0x599070 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x599074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599070u;
        // 0x599074: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599070) {
            ctx->pc = 0x599098u;
            goto label_599098;
        }
    }
    ctx->pc = 0x599078u;
    // 0x599078: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x599078u;
    {
        const bool branch_taken_0x599078 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x59907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599078u;
        // 0x59907c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599078) {
            ctx->pc = 0x5990A0u;
            goto label_5990a0;
        }
    }
    ctx->pc = 0x599080u;
    // 0x599080: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x599080u;
    {
        const bool branch_taken_0x599080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x599080) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x599088u;
label_599088:
    // 0x599088: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x599088u;
    {
        const bool branch_taken_0x599088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599088u;
        // 0x59908c: 0x24080353  addiu       $t0, $zero, 0x353 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 851));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599088) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599090u;
label_599090:
    // 0x599090: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x599090u;
    {
        const bool branch_taken_0x599090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599090u;
        // 0x599094: 0x24080352  addiu       $t0, $zero, 0x352 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 850));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599090) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599098u;
label_599098:
    // 0x599098: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x599098u;
    {
        const bool branch_taken_0x599098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59909Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599098u;
        // 0x59909c: 0x24080354  addiu       $t0, $zero, 0x354 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599098) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5990A0u;
label_5990a0:
    // 0x5990a0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x5990A0u;
    {
        const bool branch_taken_0x5990a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5990A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990A0u;
        // 0x5990a4: 0x24080351  addiu       $t0, $zero, 0x351 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 849));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990a0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5990A8u;
label_5990a8:
    // 0x5990a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5990a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5990ac: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5990ACu;
    {
        const bool branch_taken_0x5990ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5990B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990ACu;
        // 0x5990b0: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990ac) {
            ctx->pc = 0x5990ECu;
            goto label_5990ec;
        }
    }
    ctx->pc = 0x5990B4u;
    // 0x5990b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5990B4u;
    {
        const bool branch_taken_0x5990b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5990b4) {
            ctx->pc = 0x5990B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5990B4u;
            // 0x5990b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5990CCu;
            goto label_5990cc;
        }
    }
    ctx->pc = 0x5990BCu;
    // 0x5990bc: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x5990BCu;
    {
        const bool branch_taken_0x5990bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5990C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990BCu;
        // 0x5990c0: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990bc) {
            ctx->pc = 0x5990E4u;
            goto label_5990e4;
        }
    }
    ctx->pc = 0x5990C4u;
    // 0x5990c4: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x5990C4u;
    {
        const bool branch_taken_0x5990c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5990c4) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x5990CCu;
label_5990cc:
    // 0x5990cc: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5990CCu;
    {
        const bool branch_taken_0x5990cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5990D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990CCu;
        // 0x5990d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990cc) {
            ctx->pc = 0x5990F4u;
            goto label_5990f4;
        }
    }
    ctx->pc = 0x5990D4u;
    // 0x5990d4: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5990D4u;
    {
        const bool branch_taken_0x5990d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5990D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990D4u;
        // 0x5990d8: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990d4) {
            ctx->pc = 0x5990FCu;
            goto label_5990fc;
        }
    }
    ctx->pc = 0x5990DCu;
    // 0x5990dc: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x5990DCu;
    {
        const bool branch_taken_0x5990dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5990dc) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x5990E4u;
label_5990e4:
    // 0x5990e4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x5990E4u;
    {
        const bool branch_taken_0x5990e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5990E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990E4u;
        // 0x5990e8: 0x24080364  addiu       $t0, $zero, 0x364 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 868));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990e4) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5990ECu;
label_5990ec:
    // 0x5990ec: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x5990ECu;
    {
        const bool branch_taken_0x5990ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5990F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990ECu;
        // 0x5990f0: 0x24080361  addiu       $t0, $zero, 0x361 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 865));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990ec) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5990F4u;
label_5990f4:
    // 0x5990f4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x5990F4u;
    {
        const bool branch_taken_0x5990f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5990F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990F4u;
        // 0x5990f8: 0x24080362  addiu       $t0, $zero, 0x362 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 866));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990f4) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5990FCu;
label_5990fc:
    // 0x5990fc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x5990FCu;
    {
        const bool branch_taken_0x5990fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5990FCu;
        // 0x599100: 0x24080363  addiu       $t0, $zero, 0x363 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 867));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5990fc) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599104u;
label_599104:
    // 0x599104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x599104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599108: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x599108u;
    {
        const bool branch_taken_0x599108 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x59910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599108u;
        // 0x59910c: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x599108) {
            ctx->pc = 0x599140u;
            goto label_599140;
        }
    }
    ctx->pc = 0x599110u;
    // 0x599110: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x599110u;
    {
        const bool branch_taken_0x599110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x599110) {
            ctx->pc = 0x599114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599110u;
            // 0x599114: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599128u;
            goto label_599128;
        }
    }
    ctx->pc = 0x599118u;
    // 0x599118: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x599118u;
    {
        const bool branch_taken_0x599118 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x59911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599118u;
        // 0x59911c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599118) {
            ctx->pc = 0x599138u;
            goto label_599138;
        }
    }
    ctx->pc = 0x599120u;
    // 0x599120: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x599120u;
    {
        const bool branch_taken_0x599120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x599120) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x599128u;
label_599128:
    // 0x599128: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x599128u;
    {
        const bool branch_taken_0x599128 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x59912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599128u;
        // 0x59912c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599128) {
            ctx->pc = 0x599148u;
            goto label_599148;
        }
    }
    ctx->pc = 0x599130u;
    // 0x599130: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x599130u;
    {
        const bool branch_taken_0x599130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x599130) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x599138u;
label_599138:
    // 0x599138: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x599138u;
    {
        const bool branch_taken_0x599138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599138u;
        // 0x59913c: 0x24080374  addiu       $t0, $zero, 0x374 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 884));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599138) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599140u;
label_599140:
    // 0x599140: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x599140u;
    {
        const bool branch_taken_0x599140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599140u;
        // 0x599144: 0x24080372  addiu       $t0, $zero, 0x372 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 882));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599140) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599148u;
label_599148:
    // 0x599148: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x599148u;
    {
        const bool branch_taken_0x599148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599148u;
        // 0x59914c: 0x24080373  addiu       $t0, $zero, 0x373 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 883));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599148) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599150u;
label_599150:
    // 0x599150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x599150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599154: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x599154u;
    {
        const bool branch_taken_0x599154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x599158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599154u;
        // 0x599158: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x599154) {
            ctx->pc = 0x59918Cu;
            goto label_59918c;
        }
    }
    ctx->pc = 0x59915Cu;
    // 0x59915c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x59915Cu;
    {
        const bool branch_taken_0x59915c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59915c) {
            ctx->pc = 0x599160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59915Cu;
            // 0x599160: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599174u;
            goto label_599174;
        }
    }
    ctx->pc = 0x599164u;
    // 0x599164: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x599164u;
    {
        const bool branch_taken_0x599164 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x599168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599164u;
        // 0x599168: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599164) {
            ctx->pc = 0x5991C8u;
            goto label_5991c8;
        }
    }
    ctx->pc = 0x59916Cu;
    // 0x59916c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x59916Cu;
    {
        const bool branch_taken_0x59916c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59916c) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x599174u;
label_599174:
    // 0x599174: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x599174u;
    {
        const bool branch_taken_0x599174 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x599178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599174u;
        // 0x599178: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599174) {
            ctx->pc = 0x599194u;
            goto label_599194;
        }
    }
    ctx->pc = 0x59917Cu;
    // 0x59917c: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59917Cu;
    {
        const bool branch_taken_0x59917c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x599180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59917Cu;
        // 0x599180: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59917c) {
            ctx->pc = 0x59919Cu;
            goto label_59919c;
        }
    }
    ctx->pc = 0x599184u;
    // 0x599184: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x599184u;
    {
        const bool branch_taken_0x599184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x599184) {
            ctx->pc = 0x59924Cu;
            goto label_59924c;
        }
    }
    ctx->pc = 0x59918Cu;
label_59918c:
    // 0x59918c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x59918Cu;
    {
        const bool branch_taken_0x59918c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59918Cu;
        // 0x599190: 0x2408037a  addiu       $t0, $zero, 0x37A (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 890));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59918c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599194u;
label_599194:
    // 0x599194: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x599194u;
    {
        const bool branch_taken_0x599194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599194u;
        // 0x599198: 0x2408037b  addiu       $t0, $zero, 0x37B (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 891));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599194) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x59919Cu;
label_59919c:
    // 0x59919c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x59919Cu;
    {
        const bool branch_taken_0x59919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5991A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59919Cu;
        // 0x5991a0: 0x2408037c  addiu       $t0, $zero, 0x37C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 892));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59919c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5991A4u;
label_5991a4:
    // 0x5991a4: 0x2cc20006  sltiu       $v0, $a2, 0x6
    ctx->pc = 0x5991a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5991a8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5991A8u;
    {
        const bool branch_taken_0x5991a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5991ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5991A8u;
        // 0x5991ac: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5991a8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5991B0u;
    // 0x5991b0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x5991b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5991b4: 0x24429300  addiu       $v0, $v0, -0x6D00
    ctx->pc = 0x5991b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939392));
    // 0x5991b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5991b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5991bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5991bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5991c0: 0x800008  jr          $a0
    ctx->pc = 0x5991C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5991C8u: goto label_5991c8;
            case 0x5991D0u: goto label_5991d0;
            case 0x5991D8u: goto label_5991d8;
            case 0x5991E0u: goto label_5991e0;
            case 0x5991E8u: goto label_5991e8;
            case 0x5991F0u: goto label_5991f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5991C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5991C8u;
label_5991c8:
    // 0x5991c8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5991C8u;
    {
        const bool branch_taken_0x5991c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5991CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5991C8u;
        // 0x5991cc: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5991c8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5991D0u;
label_5991d0:
    // 0x5991d0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5991D0u;
    {
        const bool branch_taken_0x5991d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5991D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5991D0u;
        // 0x5991d4: 0x24080377  addiu       $t0, $zero, 0x377 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 887));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5991d0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5991D8u;
label_5991d8:
    // 0x5991d8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5991D8u;
    {
        const bool branch_taken_0x5991d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5991DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5991D8u;
        // 0x5991dc: 0x24080375  addiu       $t0, $zero, 0x375 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 885));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5991d8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5991E0u;
label_5991e0:
    // 0x5991e0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5991E0u;
    {
        const bool branch_taken_0x5991e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5991E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5991E0u;
        // 0x5991e4: 0x24080378  addiu       $t0, $zero, 0x378 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5991e0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5991E8u;
label_5991e8:
    // 0x5991e8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5991E8u;
    {
        const bool branch_taken_0x5991e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5991ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5991E8u;
        // 0x5991ec: 0x24080376  addiu       $t0, $zero, 0x376 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 886));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5991e8) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5991F0u;
label_5991f0:
    // 0x5991f0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5991F0u;
    {
        const bool branch_taken_0x5991f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5991F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5991F0u;
        // 0x5991f4: 0x24080379  addiu       $t0, $zero, 0x379 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 889));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5991f0) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x5991F8u;
label_5991f8:
    // 0x5991f8: 0x2cc20006  sltiu       $v0, $a2, 0x6
    ctx->pc = 0x5991f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5991fc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5991FCu;
    {
        const bool branch_taken_0x5991fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x599200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5991FCu;
        // 0x599200: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5991fc) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599204u;
    // 0x599204: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x599204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x599208: 0x24429320  addiu       $v0, $v0, -0x6CE0
    ctx->pc = 0x599208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939424));
    // 0x59920c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59920cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x599210: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x599210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x599214: 0x800008  jr          $a0
    ctx->pc = 0x599214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x59921Cu: goto label_59921c;
            case 0x599224u: goto label_599224;
            case 0x59922Cu: goto label_59922c;
            case 0x599234u: goto label_599234;
            case 0x59923Cu: goto label_59923c;
            case 0x599244u: goto label_599244;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599214u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x59921Cu;
label_59921c:
    // 0x59921c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x59921Cu;
    {
        const bool branch_taken_0x59921c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59921Cu;
        // 0x599220: 0x2408037f  addiu       $t0, $zero, 0x37F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 895));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59921c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599224u;
label_599224:
    // 0x599224: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x599224u;
    {
        const bool branch_taken_0x599224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599224u;
        // 0x599228: 0x24080380  addiu       $t0, $zero, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599224) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x59922Cu;
label_59922c:
    // 0x59922c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x59922Cu;
    {
        const bool branch_taken_0x59922c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59922Cu;
        // 0x599230: 0x24080381  addiu       $t0, $zero, 0x381 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 897));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59922c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599234u;
label_599234:
    // 0x599234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x599234u;
    {
        const bool branch_taken_0x599234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599234u;
        // 0x599238: 0x2408037e  addiu       $t0, $zero, 0x37E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 894));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599234) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x59923Cu;
label_59923c:
    // 0x59923c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59923Cu;
    {
        const bool branch_taken_0x59923c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59923Cu;
        // 0x599240: 0x2408037d  addiu       $t0, $zero, 0x37D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 893));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59923c) {
            ctx->pc = 0x599248u;
            goto label_599248;
        }
    }
    ctx->pc = 0x599244u;
label_599244:
    // 0x599244: 0x24080382  addiu       $t0, $zero, 0x382
    ctx->pc = 0x599244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 898));
label_599248:
    // 0x599248: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x599248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_59924c:
    // 0x59924c: 0x11030005  beq         $t0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x59924Cu;
    {
        const bool branch_taken_0x59924c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x59924c) {
            ctx->pc = 0x599264u;
            goto label_599264;
        }
    }
    ctx->pc = 0x599254u;
    // 0x599254: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x599254u;
    {
        const bool branch_taken_0x599254 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x599258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599254u;
        // 0x599258: 0x39220001  xori        $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x599254) {
            ctx->pc = 0x599264u;
            goto label_599264;
        }
    }
    ctx->pc = 0x59925Cu;
    // 0x59925c: 0x25080066  addiu       $t0, $t0, 0x66
    ctx->pc = 0x59925cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 102));
    // 0x599260: 0x62400b  movn        $t0, $v1, $v0
    ctx->pc = 0x599260u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
label_599264:
    // 0x599264: 0x3e00008  jr          $ra
    ctx->pc = 0x599264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599264u;
        // 0x599268: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59926Cu;
    // 0x59926c: 0x0  nop
    ctx->pc = 0x59926cu;
    // NOP
}
