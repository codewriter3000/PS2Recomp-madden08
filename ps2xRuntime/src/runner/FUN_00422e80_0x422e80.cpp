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

// Function: FUN_00422e80
// Address: 0x422e80 - 0x422f48
void FUN_00422e80_0x422e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422e80_0x422e80");
#endif

    switch (ctx->pc) {
        case 0x422f3cu: goto label_422f3c;
        default: break;
    }

    ctx->pc = 0x422e80u;

    // 0x422e80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x422e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x422e84: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x422e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422e88: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x422e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x422e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x422e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422e90: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x422E90u;
    {
        const bool branch_taken_0x422e90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x422E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422E90u;
        // 0x422e94: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422e90) {
            ctx->pc = 0x422EC0u;
            goto label_422ec0;
        }
    }
    ctx->pc = 0x422E98u;
    // 0x422e98: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x422e98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x422e9c: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x422E9Cu;
    {
        const bool branch_taken_0x422e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x422e9c) {
            ctx->pc = 0x422EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422E9Cu;
            // 0x422ea0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422F34u;
            goto label_422f34;
        }
    }
    ctx->pc = 0x422EA4u;
    // 0x422ea4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x422ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x422ea8: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x422EA8u;
    {
        const bool branch_taken_0x422ea8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x422EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422EA8u;
        // 0x422eac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422ea8) {
            ctx->pc = 0x422EE8u;
            goto label_422ee8;
        }
    }
    ctx->pc = 0x422EB0u;
    // 0x422eb0: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x422EB0u;
    {
        const bool branch_taken_0x422eb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x422EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422EB0u;
        // 0x422eb4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422eb0) {
            ctx->pc = 0x422F0Cu;
            goto label_422f0c;
        }
    }
    ctx->pc = 0x422EB8u;
    // 0x422eb8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x422EB8u;
    {
        const bool branch_taken_0x422eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x422eb8) {
            ctx->pc = 0x422F34u;
            goto label_422f34;
        }
    }
    ctx->pc = 0x422EC0u;
label_422ec0:
    // 0x422ec0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x422ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x422ec4: 0x24c6ff06  addiu       $a2, $a2, -0xFA
    ctx->pc = 0x422ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967046));
    // 0x422ec8: 0x24437ea0  addiu       $v1, $v0, 0x7EA0
    ctx->pc = 0x422ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32416));
    // 0x422ecc: 0xdc447ea0  ld          $a0, 0x7EA0($v0)
    ctx->pc = 0x422eccu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x107EA0u));
    // 0x422ed0: 0x9065000a  lbu         $a1, 0xA($v1)
    ctx->pc = 0x422ed0u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x107EAAu));
    // 0x422ed4: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x422ed4u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x107EA8u));
    // 0x422ed8: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x422ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x422edc: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x422edcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x422ee0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x422EE0u;
    {
        const bool branch_taken_0x422ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422EE0u;
        // 0x422ee4: 0xa3a5000a  sb          $a1, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422ee0) {
            ctx->pc = 0x422F30u;
            goto label_422f30;
        }
    }
    ctx->pc = 0x422EE8u;
label_422ee8:
    // 0x422ee8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x422ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x422eec: 0x24437eb0  addiu       $v1, $v0, 0x7EB0
    ctx->pc = 0x422eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32432));
    // 0x422ef0: 0xdc447eb0  ld          $a0, 0x7EB0($v0)
    ctx->pc = 0x422ef0u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x107EB0u));
    // 0x422ef4: 0x94650010  lhu         $a1, 0x10($v1)
    ctx->pc = 0x422ef4u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x107EC0u));
    // 0x422ef8: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x422ef8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x107EB8u));
    // 0x422efc: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x422efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x422f00: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x422f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x422f04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x422F04u;
    {
        const bool branch_taken_0x422f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422F04u;
        // 0x422f08: 0xa7a50010  sh          $a1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422f04) {
            ctx->pc = 0x422F30u;
            goto label_422f30;
        }
    }
    ctx->pc = 0x422F0Cu;
label_422f0c:
    // 0x422f0c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x422f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x422f10: 0x24060190  addiu       $a2, $zero, 0x190
    ctx->pc = 0x422f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x422f14: 0x24437ec8  addiu       $v1, $v0, 0x7EC8
    ctx->pc = 0x422f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32456));
    // 0x422f18: 0xdc447ec8  ld          $a0, 0x7EC8($v0)
    ctx->pc = 0x422f18u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x107EC8u));
    // 0x422f1c: 0x9065000c  lbu         $a1, 0xC($v1)
    ctx->pc = 0x422f1cu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x107ED4u));
    // 0x422f20: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x422f20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x107ED0u));
    // 0x422f24: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x422f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x422f28: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x422f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x422f2c: 0xa3a5000c  sb          $a1, 0xC($sp)
    ctx->pc = 0x422f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 5));
label_422f30:
    // 0x422f30: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x422f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_422f34:
    // 0x422f34: 0xc10f640  jal         func_43D900
    ctx->pc = 0x422F34u;
    SET_GPR_U32(ctx, 31, 0x422F3Cu);
    ctx->pc = 0x422F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422F34u;
    // 0x422f38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x422F34u, 0x422F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422F3Cu;
label_422f3c:
    // 0x422f3c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x422f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x422f40: 0x3e00008  jr          $ra
    ctx->pc = 0x422F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422F40u;
        // 0x422f44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422F48u;
}
