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

// Function: FUN_0046bb58
// Address: 0x46bb58 - 0x46bcb0
void FUN_0046bb58_0x46bb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046bb58_0x46bb58");
#endif

    ctx->pc = 0x46bb58u;

    // 0x46bb58: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x46bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x46bb5c: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x46BB5Cu;
    {
        const bool branch_taken_0x46bb5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB5Cu;
        // 0x46bb60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bb5c) {
            ctx->pc = 0x46BC30u;
            goto label_46bc30;
        }
    }
    ctx->pc = 0x46BB64u;
    // 0x46bb64: 0x2c820021  sltiu       $v0, $a0, 0x21
    ctx->pc = 0x46bb64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x46bb68: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x46BB68u;
    {
        const bool branch_taken_0x46bb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB68u;
        // 0x46bb6c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bb68) {
            ctx->pc = 0x46BBB4u;
            goto label_46bbb4;
        }
    }
    ctx->pc = 0x46BB70u;
    // 0x46bb70: 0x10820032  beq         $a0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x46BB70u;
    {
        const bool branch_taken_0x46bb70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB70u;
        // 0x46bb74: 0x2c820005  sltiu       $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bb70) {
            ctx->pc = 0x46BC3Cu;
            goto label_46bc3c;
        }
    }
    ctx->pc = 0x46BB78u;
    // 0x46bb78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46BB78u;
    {
        const bool branch_taken_0x46bb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB78u;
        // 0x46bb7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bb78) {
            ctx->pc = 0x46BB98u;
            goto label_46bb98;
        }
    }
    ctx->pc = 0x46BB80u;
    // 0x46bb80: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x46BB80u;
    {
        const bool branch_taken_0x46bb80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB80u;
        // 0x46bb84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bb80) {
            ctx->pc = 0x46BC18u;
            goto label_46bc18;
        }
    }
    ctx->pc = 0x46BB88u;
    // 0x46bb88: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x46BB88u;
    {
        const bool branch_taken_0x46bb88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB88u;
        // 0x46bb8c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bb88) {
            ctx->pc = 0x46BC24u;
            goto label_46bc24;
        }
    }
    ctx->pc = 0x46BB90u;
    // 0x46bb90: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x46BB90u;
    {
        const bool branch_taken_0x46bb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46bb90) {
            ctx->pc = 0x46BCA8u;
            goto label_46bca8;
        }
    }
    ctx->pc = 0x46BB98u;
label_46bb98:
    // 0x46bb98: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x46bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x46bb9c: 0x1082002a  beq         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x46BB9Cu;
    {
        const bool branch_taken_0x46bb9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB9Cu;
        // 0x46bba0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bb9c) {
            ctx->pc = 0x46BC48u;
            goto label_46bc48;
        }
    }
    ctx->pc = 0x46BBA4u;
    // 0x46bba4: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x46BBA4u;
    {
        const bool branch_taken_0x46bba4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BBA4u;
        // 0x46bba8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bba4) {
            ctx->pc = 0x46BC84u;
            goto label_46bc84;
        }
    }
    ctx->pc = 0x46BBACu;
    // 0x46bbac: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x46BBACu;
    {
        const bool branch_taken_0x46bbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46bbac) {
            ctx->pc = 0x46BCA8u;
            goto label_46bca8;
        }
    }
    ctx->pc = 0x46BBB4u;
label_46bbb4:
    // 0x46bbb4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x46bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x46bbb8: 0x10820035  beq         $a0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x46BBB8u;
    {
        const bool branch_taken_0x46bbb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BBB8u;
        // 0x46bbbc: 0x2c820101  sltiu       $v0, $a0, 0x101 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bbb8) {
            ctx->pc = 0x46BC90u;
            goto label_46bc90;
        }
    }
    ctx->pc = 0x46BBC0u;
    // 0x46bbc0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46BBC0u;
    {
        const bool branch_taken_0x46bbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BBC0u;
        // 0x46bbc4: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bbc0) {
            ctx->pc = 0x46BBE0u;
            goto label_46bbe0;
        }
    }
    ctx->pc = 0x46BBC8u;
    // 0x46bbc8: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x46BBC8u;
    {
        const bool branch_taken_0x46bbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BBC8u;
        // 0x46bbcc: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bbc8) {
            ctx->pc = 0x46BC78u;
            goto label_46bc78;
        }
    }
    ctx->pc = 0x46BBD0u;
    // 0x46bbd0: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x46BBD0u;
    {
        const bool branch_taken_0x46bbd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BBD0u;
        // 0x46bbd4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bbd0) {
            ctx->pc = 0x46BC54u;
            goto label_46bc54;
        }
    }
    ctx->pc = 0x46BBD8u;
    // 0x46bbd8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x46BBD8u;
    {
        const bool branch_taken_0x46bbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46bbd8) {
            ctx->pc = 0x46BCA8u;
            goto label_46bca8;
        }
    }
    ctx->pc = 0x46BBE0u;
label_46bbe0:
    // 0x46bbe0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x46bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x46bbe4: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x46BBE4u;
    {
        const bool branch_taken_0x46bbe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BBE4u;
        // 0x46bbe8: 0x2c820401  sltiu       $v0, $a0, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bbe4) {
            ctx->pc = 0x46BC60u;
            goto label_46bc60;
        }
    }
    ctx->pc = 0x46BBECu;
    // 0x46bbec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46BBECu;
    {
        const bool branch_taken_0x46bbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BBECu;
        // 0x46bbf0: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bbec) {
            ctx->pc = 0x46BC04u;
            goto label_46bc04;
        }
    }
    ctx->pc = 0x46BBF4u;
    // 0x46bbf4: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x46BBF4u;
    {
        const bool branch_taken_0x46bbf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BBF4u;
        // 0x46bbf8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bbf4) {
            ctx->pc = 0x46BC9Cu;
            goto label_46bc9c;
        }
    }
    ctx->pc = 0x46BBFCu;
    // 0x46bbfc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x46BBFCu;
    {
        const bool branch_taken_0x46bbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46bbfc) {
            ctx->pc = 0x46BCA8u;
            goto label_46bca8;
        }
    }
    ctx->pc = 0x46BC04u;
label_46bc04:
    // 0x46bc04: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x46bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x46bc08: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x46BC08u;
    {
        const bool branch_taken_0x46bc08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC08u;
        // 0x46bc0c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc08) {
            ctx->pc = 0x46BC6Cu;
            goto label_46bc6c;
        }
    }
    ctx->pc = 0x46BC10u;
    // 0x46bc10: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x46BC10u;
    {
        const bool branch_taken_0x46bc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46bc10) {
            ctx->pc = 0x46BCA8u;
            goto label_46bca8;
        }
    }
    ctx->pc = 0x46BC18u;
label_46bc18:
    // 0x46bc18: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc1c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x46BC1Cu;
    {
        const bool branch_taken_0x46bc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC1Cu;
        // 0x46bc20: 0x24431ed8  addiu       $v1, $v0, 0x1ED8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc1c) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC24u;
label_46bc24:
    // 0x46bc24: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc28: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x46BC28u;
    {
        const bool branch_taken_0x46bc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC28u;
        // 0x46bc2c: 0x24431ef0  addiu       $v1, $v0, 0x1EF0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc28) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC30u;
label_46bc30:
    // 0x46bc30: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc34: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x46BC34u;
    {
        const bool branch_taken_0x46bc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC34u;
        // 0x46bc38: 0x24431f08  addiu       $v1, $v0, 0x1F08 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc34) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC3Cu;
label_46bc3c:
    // 0x46bc3c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc40: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x46BC40u;
    {
        const bool branch_taken_0x46bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC40u;
        // 0x46bc44: 0x24431f20  addiu       $v1, $v0, 0x1F20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc40) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC48u;
label_46bc48:
    // 0x46bc48: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc4c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x46BC4Cu;
    {
        const bool branch_taken_0x46bc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC4Cu;
        // 0x46bc50: 0x24431f38  addiu       $v1, $v0, 0x1F38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc4c) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC54u;
label_46bc54:
    // 0x46bc54: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc58: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x46BC58u;
    {
        const bool branch_taken_0x46bc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC58u;
        // 0x46bc5c: 0x24431f50  addiu       $v1, $v0, 0x1F50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc58) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC60u;
label_46bc60:
    // 0x46bc60: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x46BC64u;
    {
        const bool branch_taken_0x46bc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC64u;
        // 0x46bc68: 0x24431f68  addiu       $v1, $v0, 0x1F68 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc64) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC6Cu;
label_46bc6c:
    // 0x46bc6c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc70: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x46BC70u;
    {
        const bool branch_taken_0x46bc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC70u;
        // 0x46bc74: 0x24431f80  addiu       $v1, $v0, 0x1F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc70) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC78u;
label_46bc78:
    // 0x46bc78: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x46BC7Cu;
    {
        const bool branch_taken_0x46bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC7Cu;
        // 0x46bc80: 0x24431f98  addiu       $v1, $v0, 0x1F98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc7c) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC84u;
label_46bc84:
    // 0x46bc84: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x46BC88u;
    {
        const bool branch_taken_0x46bc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC88u;
        // 0x46bc8c: 0x24431fb0  addiu       $v1, $v0, 0x1FB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc88) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC90u;
label_46bc90:
    // 0x46bc90: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bc94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x46BC94u;
    {
        const bool branch_taken_0x46bc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BC94u;
        // 0x46bc98: 0x24431fc8  addiu       $v1, $v0, 0x1FC8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bc94) {
            ctx->pc = 0x46BCA4u;
            goto label_46bca4;
        }
    }
    ctx->pc = 0x46BC9Cu;
label_46bc9c:
    // 0x46bc9c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46bc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46bca0: 0x24431fe0  addiu       $v1, $v0, 0x1FE0
    ctx->pc = 0x46bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8160));
label_46bca4:
    // 0x46bca4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x46bca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_46bca8:
    // 0x46bca8: 0x3e00008  jr          $ra
    ctx->pc = 0x46BCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BCB0u;
}
