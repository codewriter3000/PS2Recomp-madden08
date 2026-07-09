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

// Function: sub_003BE940
// Address: 0x3be940 - 0x3bea00
void sub_003BE940_0x3be940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BE940_0x3be940");
#endif

    switch (ctx->pc) {
        case 0x3be954u: goto label_3be954;
        case 0x3be96cu: goto label_3be96c;
        case 0x3be9a8u: goto label_3be9a8;
        case 0x3be9b8u: goto label_3be9b8;
        case 0x3be9d4u: goto label_3be9d4;
        case 0x3be9e8u: goto label_3be9e8;
        default: break;
    }

    ctx->pc = 0x3be940u;

    // 0x3be940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3be940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3be944: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3be944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3be948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3be94c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3BE94Cu;
    SET_GPR_U32(ctx, 31, 0x3BE954u);
    ctx->pc = 0x3BE950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE94Cu;
    // 0x3be950: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BE94Cu, 0x3BE954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE954u;
label_3be954:
    // 0x3be954: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3be958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3be958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be95c: 0x24632bd0  addiu       $v1, $v1, 0x2BD0
    ctx->pc = 0x3be95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11216));
    // 0x3be960: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3be960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3be964: 0xc0efa80  jal         func_3BEA00
    ctx->pc = 0x3BE964u;
    SET_GPR_U32(ctx, 31, 0x3BE96Cu);
    ctx->pc = 0x3BE968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE964u;
    // 0x3be968: 0xaf905c34  sw          $s0, 0x5C34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23604), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEA00u, 0x3BE964u, 0x3BE96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE96Cu;
label_3be96c:
    // 0x3be96c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3be96cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3be974: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3be974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3be978: 0x3e00008  jr          $ra
    ctx->pc = 0x3BE978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE978u;
        // 0x3be97c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE980u;
    // 0x3be980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3be980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3be984: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3be988: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3be988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3be98c: 0x24422bd0  addiu       $v0, $v0, 0x2BD0
    ctx->pc = 0x3be98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11216));
    // 0x3be990: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3be990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3be994: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3be994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3be99c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3be99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be9a0: 0xc0efaaa  jal         func_3BEAA8
    ctx->pc = 0x3BE9A0u;
    SET_GPR_U32(ctx, 31, 0x3BE9A8u);
    ctx->pc = 0x3BE9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE9A0u;
    // 0x3be9a4: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEAA8u, 0x3BE9A0u, 0x3BE9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE9A8u;
label_3be9a8:
    // 0x3be9a8: 0x8f845ac8  lw          $a0, 0x5AC8($gp)
    ctx->pc = 0x3be9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
    // 0x3be9ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be9b0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BE9B0u;
    SET_GPR_U32(ctx, 31, 0x3BE9B8u);
    ctx->pc = 0x3BE9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE9B0u;
    // 0x3be9b4: 0xaf805c34  sw          $zero, 0x5C34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23604), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BE9B0u, 0x3BE9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE9B8u;
label_3be9b8:
    // 0x3be9b8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3be9bc: 0xaf805ac8  sw          $zero, 0x5AC8($gp)
    ctx->pc = 0x3be9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23240), GPR_U32(ctx, 0));
    // 0x3be9c0: 0x24422be8  addiu       $v0, $v0, 0x2BE8
    ctx->pc = 0x3be9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x3be9c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3be9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be9c8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3be9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3be9cc: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BE9CCu;
    SET_GPR_U32(ctx, 31, 0x3BE9D4u);
    ctx->pc = 0x3BE9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE9CCu;
    // 0x3be9d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BE9CCu, 0x3BE9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE9D4u;
label_3be9d4:
    // 0x3be9d4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3be9d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3be9d8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BE9D8u;
    {
        const bool branch_taken_0x3be9d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE9D8u;
        // 0x3be9dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be9d8) {
            ctx->pc = 0x3BE9ECu;
            goto label_3be9ec;
        }
    }
    ctx->pc = 0x3BE9E0u;
    // 0x3be9e0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BE9E0u;
    SET_GPR_U32(ctx, 31, 0x3BE9E8u);
    ctx->pc = 0x3BE9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE9E0u;
    // 0x3be9e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BE9E0u, 0x3BE9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE9E8u;
label_3be9e8:
    // 0x3be9e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3be9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be9ec:
    // 0x3be9ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3be9ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3be9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3be9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3BE9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE9F4u;
        // 0x3be9f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE9FCu;
    // 0x3be9fc: 0x0  nop
    ctx->pc = 0x3be9fcu;
    // NOP
}
