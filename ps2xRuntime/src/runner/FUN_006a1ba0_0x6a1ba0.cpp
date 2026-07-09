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

// Function: FUN_006a1ba0
// Address: 0x6a1ba0 - 0x6a1dd8
void FUN_006a1ba0_0x6a1ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a1ba0_0x6a1ba0");
#endif

    switch (ctx->pc) {
        case 0x6a1be4u: goto label_6a1be4;
        case 0x6a1c00u: goto label_6a1c00;
        case 0x6a1c1cu: goto label_6a1c1c;
        case 0x6a1c38u: goto label_6a1c38;
        case 0x6a1c54u: goto label_6a1c54;
        case 0x6a1c70u: goto label_6a1c70;
        case 0x6a1c8cu: goto label_6a1c8c;
        case 0x6a1ca8u: goto label_6a1ca8;
        case 0x6a1cc4u: goto label_6a1cc4;
        case 0x6a1ce0u: goto label_6a1ce0;
        case 0x6a1cfcu: goto label_6a1cfc;
        case 0x6a1d18u: goto label_6a1d18;
        case 0x6a1d34u: goto label_6a1d34;
        case 0x6a1d50u: goto label_6a1d50;
        case 0x6a1d6cu: goto label_6a1d6c;
        case 0x6a1d88u: goto label_6a1d88;
        case 0x6a1da4u: goto label_6a1da4;
        case 0x6a1dc0u: goto label_6a1dc0;
        default: break;
    }

    ctx->pc = 0x6a1ba0u;

    // 0x6a1ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a1ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a1ba4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6a1ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6a1ba8: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x6a1ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x6a1bac: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x6A1BACu;
    {
        const bool branch_taken_0x6a1bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1BACu;
        // 0x6a1bb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1bac) {
            ctx->pc = 0x6A1DC8u;
            goto label_6a1dc8;
        }
    }
    ctx->pc = 0x6A1BB4u;
    // 0x6a1bb4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a1bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a1bb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a1bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a1bbc: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x6a1bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x6a1bc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a1bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a1bc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a1bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a1bc8: 0x800008  jr          $a0
    ctx->pc = 0x6A1BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A1BD0u: goto label_6a1bd0;
            case 0x6A1BECu: goto label_6a1bec;
            case 0x6A1C08u: goto label_6a1c08;
            case 0x6A1C24u: goto label_6a1c24;
            case 0x6A1C40u: goto label_6a1c40;
            case 0x6A1C5Cu: goto label_6a1c5c;
            case 0x6A1C78u: goto label_6a1c78;
            case 0x6A1C94u: goto label_6a1c94;
            case 0x6A1CB0u: goto label_6a1cb0;
            case 0x6A1CCCu: goto label_6a1ccc;
            case 0x6A1CE8u: goto label_6a1ce8;
            case 0x6A1D04u: goto label_6a1d04;
            case 0x6A1D20u: goto label_6a1d20;
            case 0x6A1D3Cu: goto label_6a1d3c;
            case 0x6A1D58u: goto label_6a1d58;
            case 0x6A1D74u: goto label_6a1d74;
            case 0x6A1D90u: goto label_6a1d90;
            case 0x6A1DACu: goto label_6a1dac;
            case 0x6A1DC8u: goto label_6a1dc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1BC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A1BD0u;
label_6a1bd0:
    // 0x6a1bd0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1bd4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1bd8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1bdc: 0xc1a8e92  jal         func_6A3A48
    ctx->pc = 0x6A1BDCu;
    SET_GPR_U32(ctx, 31, 0x6A1BE4u);
    ctx->pc = 0x6A1BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1BDCu;
    // 0x6a1be0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3A48u, 0x6A1BDCu, 0x6A1BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1BE4u;
label_6a1be4:
    // 0x6a1be4: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x6A1BE4u;
    {
        const bool branch_taken_0x6a1be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1BE4u;
        // 0x6a1be8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1be4) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1BECu;
label_6a1bec:
    // 0x6a1bec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1bf0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1bf4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1bf8: 0xc1a91a6  jal         func_6A4698
    ctx->pc = 0x6A1BF8u;
    SET_GPR_U32(ctx, 31, 0x6A1C00u);
    ctx->pc = 0x6A1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1BF8u;
    // 0x6a1bfc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A4698u, 0x6A1BF8u, 0x6A1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1C00u;
label_6a1c00:
    // 0x6a1c00: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x6A1C00u;
    {
        const bool branch_taken_0x6a1c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1C00u;
        // 0x6a1c04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1c00) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1C08u;
label_6a1c08:
    // 0x6a1c08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c0c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c10: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c14: 0xc1a8e50  jal         func_6A3940
    ctx->pc = 0x6A1C14u;
    SET_GPR_U32(ctx, 31, 0x6A1C1Cu);
    ctx->pc = 0x6A1C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1C14u;
    // 0x6a1c18: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3940u, 0x6A1C14u, 0x6A1C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1C1Cu;
label_6a1c1c:
    // 0x6a1c1c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x6A1C1Cu;
    {
        const bool branch_taken_0x6a1c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1C1Cu;
        // 0x6a1c20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1c1c) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1C24u;
label_6a1c24:
    // 0x6a1c24: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c28: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c2c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c30: 0xc1aa2d8  jal         func_6A8B60
    ctx->pc = 0x6A1C30u;
    SET_GPR_U32(ctx, 31, 0x6A1C38u);
    ctx->pc = 0x6A1C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1C30u;
    // 0x6a1c34: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8B60u, 0x6A1C30u, 0x6A1C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1C38u;
label_6a1c38:
    // 0x6a1c38: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6A1C38u;
    {
        const bool branch_taken_0x6a1c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1C38u;
        // 0x6a1c3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1c38) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1C40u;
label_6a1c40:
    // 0x6a1c40: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c44: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c48: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c4c: 0xc1a9ac0  jal         func_6A6B00
    ctx->pc = 0x6A1C4Cu;
    SET_GPR_U32(ctx, 31, 0x6A1C54u);
    ctx->pc = 0x6A1C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1C4Cu;
    // 0x6a1c50: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6B00u, 0x6A1C4Cu, 0x6A1C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1C54u;
label_6a1c54:
    // 0x6a1c54: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6A1C54u;
    {
        const bool branch_taken_0x6a1c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1C54u;
        // 0x6a1c58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1c54) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1C5Cu;
label_6a1c5c:
    // 0x6a1c5c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c60: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c64: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c68: 0xc1a8820  jal         func_6A2080
    ctx->pc = 0x6A1C68u;
    SET_GPR_U32(ctx, 31, 0x6A1C70u);
    ctx->pc = 0x6A1C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1C68u;
    // 0x6a1c6c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2080u, 0x6A1C68u, 0x6A1C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1C70u;
label_6a1c70:
    // 0x6a1c70: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6A1C70u;
    {
        const bool branch_taken_0x6a1c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1C70u;
        // 0x6a1c74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1c70) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1C78u;
label_6a1c78:
    // 0x6a1c78: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c7c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c80: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c84: 0xc1a973c  jal         func_6A5CF0
    ctx->pc = 0x6A1C84u;
    SET_GPR_U32(ctx, 31, 0x6A1C8Cu);
    ctx->pc = 0x6A1C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1C84u;
    // 0x6a1c88: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5CF0u, 0x6A1C84u, 0x6A1C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1C8Cu;
label_6a1c8c:
    // 0x6a1c8c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6A1C8Cu;
    {
        const bool branch_taken_0x6a1c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1C8Cu;
        // 0x6a1c90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1c8c) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1C94u;
label_6a1c94:
    // 0x6a1c94: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c98: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1c9c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1ca0: 0xc1a9ce4  jal         func_6A7390
    ctx->pc = 0x6A1CA0u;
    SET_GPR_U32(ctx, 31, 0x6A1CA8u);
    ctx->pc = 0x6A1CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1CA0u;
    // 0x6a1ca4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7390u, 0x6A1CA0u, 0x6A1CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1CA8u;
label_6a1ca8:
    // 0x6a1ca8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6A1CA8u;
    {
        const bool branch_taken_0x6a1ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1CA8u;
        // 0x6a1cac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1ca8) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1CB0u;
label_6a1cb0:
    // 0x6a1cb0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cb4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cb8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cbc: 0xc1a928e  jal         func_6A4A38
    ctx->pc = 0x6A1CBCu;
    SET_GPR_U32(ctx, 31, 0x6A1CC4u);
    ctx->pc = 0x6A1CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1CBCu;
    // 0x6a1cc0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A4A38u, 0x6A1CBCu, 0x6A1CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1CC4u;
label_6a1cc4:
    // 0x6a1cc4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6A1CC4u;
    {
        const bool branch_taken_0x6a1cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1CC4u;
        // 0x6a1cc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1cc4) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1CCCu;
label_6a1ccc:
    // 0x6a1ccc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cd0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cd4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cd8: 0xc1a4850  jal         func_692140
    ctx->pc = 0x6A1CD8u;
    SET_GPR_U32(ctx, 31, 0x6A1CE0u);
    ctx->pc = 0x6A1CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1CD8u;
    // 0x6a1cdc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692140u, 0x6A1CD8u, 0x6A1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1CE0u;
label_6a1ce0:
    // 0x6a1ce0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6A1CE0u;
    {
        const bool branch_taken_0x6a1ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1CE0u;
        // 0x6a1ce4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1ce0) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1CE8u;
label_6a1ce8:
    // 0x6a1ce8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cf0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1cf4: 0xc1aa084  jal         func_6A8210
    ctx->pc = 0x6A1CF4u;
    SET_GPR_U32(ctx, 31, 0x6A1CFCu);
    ctx->pc = 0x6A1CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1CF4u;
    // 0x6a1cf8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8210u, 0x6A1CF4u, 0x6A1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1CFCu;
label_6a1cfc:
    // 0x6a1cfc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6A1CFCu;
    {
        const bool branch_taken_0x6a1cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1CFCu;
        // 0x6a1d00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1cfc) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1D04u;
label_6a1d04:
    // 0x6a1d04: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d08: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d0c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d10: 0xc1a3868  jal         func_68E1A0
    ctx->pc = 0x6A1D10u;
    SET_GPR_U32(ctx, 31, 0x6A1D18u);
    ctx->pc = 0x6A1D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1D10u;
    // 0x6a1d14: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E1A0u, 0x6A1D10u, 0x6A1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1D18u;
label_6a1d18:
    // 0x6a1d18: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6A1D18u;
    {
        const bool branch_taken_0x6a1d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1D18u;
        // 0x6a1d1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1d18) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1D20u;
label_6a1d20:
    // 0x6a1d20: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d24: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d28: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d2c: 0xc1a6aee  jal         func_69ABB8
    ctx->pc = 0x6A1D2Cu;
    SET_GPR_U32(ctx, 31, 0x6A1D34u);
    ctx->pc = 0x6A1D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1D2Cu;
    // 0x6a1d30: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69ABB8u, 0x6A1D2Cu, 0x6A1D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1D34u;
label_6a1d34:
    // 0x6a1d34: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A1D34u;
    {
        const bool branch_taken_0x6a1d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1D34u;
        // 0x6a1d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1d34) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1D3Cu;
label_6a1d3c:
    // 0x6a1d3c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d40: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d44: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d48: 0xc1aa0f6  jal         func_6A83D8
    ctx->pc = 0x6A1D48u;
    SET_GPR_U32(ctx, 31, 0x6A1D50u);
    ctx->pc = 0x6A1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1D48u;
    // 0x6a1d4c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A83D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A83D8u, 0x6A1D48u, 0x6A1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1D50u;
label_6a1d50:
    // 0x6a1d50: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6A1D50u;
    {
        const bool branch_taken_0x6a1d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1D50u;
        // 0x6a1d54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1d50) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1D58u;
label_6a1d58:
    // 0x6a1d58: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d5c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d60: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d64: 0xc1aa116  jal         func_6A8458
    ctx->pc = 0x6A1D64u;
    SET_GPR_U32(ctx, 31, 0x6A1D6Cu);
    ctx->pc = 0x6A1D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1D64u;
    // 0x6a1d68: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8458u, 0x6A1D64u, 0x6A1D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1D6Cu;
label_6a1d6c:
    // 0x6a1d6c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6A1D6Cu;
    {
        const bool branch_taken_0x6a1d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1D6Cu;
        // 0x6a1d70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1d6c) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1D74u;
label_6a1d74:
    // 0x6a1d74: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d78: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d7c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d80: 0xc1aa136  jal         func_6A84D8
    ctx->pc = 0x6A1D80u;
    SET_GPR_U32(ctx, 31, 0x6A1D88u);
    ctx->pc = 0x6A1D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1D80u;
    // 0x6a1d84: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A84D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A84D8u, 0x6A1D80u, 0x6A1D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1D88u;
label_6a1d88:
    // 0x6a1d88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6A1D88u;
    {
        const bool branch_taken_0x6a1d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1D88u;
        // 0x6a1d8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1d88) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1D90u;
label_6a1d90:
    // 0x6a1d90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d94: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d98: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1d9c: 0xc1aae1c  jal         func_6AB870
    ctx->pc = 0x6A1D9Cu;
    SET_GPR_U32(ctx, 31, 0x6A1DA4u);
    ctx->pc = 0x6A1DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1D9Cu;
    // 0x6a1da0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AB870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AB870u, 0x6A1D9Cu, 0x6A1DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1DA4u;
label_6a1da4:
    // 0x6a1da4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6A1DA4u;
    {
        const bool branch_taken_0x6a1da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1DA4u;
        // 0x6a1da8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1da4) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1DACu;
label_6a1dac:
    // 0x6a1dac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1db0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1db4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1db8: 0xc1aa156  jal         func_6A8558
    ctx->pc = 0x6A1DB8u;
    SET_GPR_U32(ctx, 31, 0x6A1DC0u);
    ctx->pc = 0x6A1DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1DB8u;
    // 0x6a1dbc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8558u, 0x6A1DB8u, 0x6A1DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1DC0u;
label_6a1dc0:
    // 0x6a1dc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A1DC0u;
    {
        const bool branch_taken_0x6a1dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1DC0u;
        // 0x6a1dc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1dc0) {
            ctx->pc = 0x6A1DD0u;
            goto label_6a1dd0;
        }
    }
    ctx->pc = 0x6A1DC8u;
label_6a1dc8:
    // 0x6a1dc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a1dc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a1dd0:
    // 0x6a1dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1DD0u;
        // 0x6a1dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1DD8u;
}
