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

// Function: sub_007FE930
// Address: 0x7fe930 - 0x7fe9d0
void sub_007FE930_0x7fe930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FE930_0x7fe930");
#endif

    ctx->pc = 0x7fe930u;

    // 0x7fe930: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7fe930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe934: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x7fe934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7fe938: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7fe938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7fe93c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7fe93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7fe940: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7FE940u;
    {
        const bool branch_taken_0x7fe940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE940u;
        // 0x7fe944: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe940) {
            ctx->pc = 0x7FE9C0u;
            goto label_7fe9c0;
        }
    }
    ctx->pc = 0x7FE948u;
    // 0x7fe948: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x7fe948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x7fe94c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE94Cu;
    {
        const bool branch_taken_0x7fe94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE94Cu;
        // 0x7fe950: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe94c) {
            ctx->pc = 0x7FE964u;
            goto label_7fe964;
        }
    }
    ctx->pc = 0x7FE954u;
    // 0x7fe954: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7FE954u;
    {
        const bool branch_taken_0x7fe954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FE958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE954u;
        // 0x7fe958: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe954) {
            ctx->pc = 0x7FE980u;
            goto label_7fe980;
        }
    }
    ctx->pc = 0x7FE95Cu;
    // 0x7fe95c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7FE95Cu;
    {
        const bool branch_taken_0x7fe95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fe95c) {
            ctx->pc = 0x7FE9C4u;
            goto label_7fe9c4;
        }
    }
    ctx->pc = 0x7FE964u;
label_7fe964:
    // 0x7fe964: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x7fe964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x7fe968: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7FE968u;
    {
        const bool branch_taken_0x7fe968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE968u;
        // 0x7fe96c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe968) {
            ctx->pc = 0x7FE9C0u;
            goto label_7fe9c0;
        }
    }
    ctx->pc = 0x7FE970u;
    // 0x7fe970: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FE970u;
    {
        const bool branch_taken_0x7fe970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE970u;
        // 0x7fe974: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe970) {
            ctx->pc = 0x7FE994u;
            goto label_7fe994;
        }
    }
    ctx->pc = 0x7FE978u;
    // 0x7fe978: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7FE978u;
    {
        const bool branch_taken_0x7fe978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fe978) {
            ctx->pc = 0x7FE9C4u;
            goto label_7fe9c4;
        }
    }
    ctx->pc = 0x7FE980u;
label_7fe980:
    // 0x7fe980: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7fe980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7fe984: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7fe984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7fe988: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7fe988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7fe98c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7FE98Cu;
    {
        const bool branch_taken_0x7fe98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE98Cu;
        // 0x7fe990: 0x8c45fff8  lw          $a1, -0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe98c) {
            ctx->pc = 0x7FE9C0u;
            goto label_7fe9c0;
        }
    }
    ctx->pc = 0x7FE994u;
label_7fe994:
    // 0x7fe994: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7fe994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7fe998: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7fe998u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7fe99c: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x7fe99cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x7fe9a0: 0x80650002  lb          $a1, 0x2($v1)
    ctx->pc = 0x7fe9a0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7fe9a4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7fe9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7fe9a8: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7fe9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7fe9ac: 0x80660003  lb          $a2, 0x3($v1)
    ctx->pc = 0x7fe9acu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x7fe9b0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x7fe9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x7fe9b4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7fe9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7fe9b8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7fe9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7fe9bc: 0x462825  or          $a1, $v0, $a2
    ctx->pc = 0x7fe9bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_7fe9c0:
    // 0x7fe9c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7fe9c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fe9c4:
    // 0x7fe9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7FE9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FE9CCu;
    // 0x7fe9cc: 0x0  nop
    ctx->pc = 0x7fe9ccu;
    // NOP
}
