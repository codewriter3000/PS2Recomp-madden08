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

// Function: sub_005BF928
// Address: 0x5bf928 - 0x5bfa08
void sub_005BF928_0x5bf928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BF928_0x5bf928");
#endif

    switch (ctx->pc) {
        case 0x5bf960u: goto label_5bf960;
        case 0x5bf970u: goto label_5bf970;
        case 0x5bf998u: goto label_5bf998;
        case 0x5bf9acu: goto label_5bf9ac;
        case 0x5bf9c0u: goto label_5bf9c0;
        case 0x5bf9d4u: goto label_5bf9d4;
        case 0x5bf9e4u: goto label_5bf9e4;
        default: break;
    }

    ctx->pc = 0x5bf928u;

    // 0x5bf928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bf928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bf92c: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5bf92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5bf930: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bf930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bf934: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5bf934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5bf938: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5bf938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf93c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bf93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bf940: 0x9062002a  lbu         $v0, 0x2A($v1)
    ctx->pc = 0x5bf940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x5bf944: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BF944u;
    {
        const bool branch_taken_0x5bf944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF944u;
        // 0x5bf948: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf944) {
            ctx->pc = 0x5BF988u;
            goto label_5bf988;
        }
    }
    ctx->pc = 0x5BF94Cu;
    // 0x5bf94c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bf94cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bf950: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x5bf950u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x5bf954: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5bf954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bf958: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5BF958u;
    SET_GPR_U32(ctx, 31, 0x5BF960u);
    ctx->pc = 0x5BF95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF958u;
    // 0x5bf95c: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5BF958u, 0x5BF960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF960u;
label_5bf960:
    // 0x5bf960: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BF960u;
    {
        const bool branch_taken_0x5bf960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bf960) {
            ctx->pc = 0x5BF988u;
            goto label_5bf988;
        }
    }
    ctx->pc = 0x5BF968u;
    // 0x5bf968: 0xc16fe82  jal         func_5BFA08
    ctx->pc = 0x5BF968u;
    SET_GPR_U32(ctx, 31, 0x5BF970u);
    ctx->pc = 0x5BF96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF968u;
    // 0x5bf96c: 0x92240009  lbu         $a0, 0x9($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BFA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BFA08u, 0x5BF968u, 0x5BF970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF970u;
label_5bf970:
    // 0x5bf970: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BF970u;
    {
        const bool branch_taken_0x5bf970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF970u;
        // 0x5bf974: 0x8f8298d8  lw          $v0, -0x6728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf970) {
            ctx->pc = 0x5BF988u;
            goto label_5bf988;
        }
    }
    ctx->pc = 0x5BF978u;
    // 0x5bf978: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5bf978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5bf97c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x5bf97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x5bf980: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5bf980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5bf984: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x5bf984u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5bf988:
    // 0x5bf988: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5BF988u;
    {
        const bool branch_taken_0x5bf988 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF988u;
        // 0x5bf98c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf988) {
            ctx->pc = 0x5BF9F0u;
            goto label_5bf9f0;
        }
    }
    ctx->pc = 0x5BF990u;
    // 0x5bf990: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5BF990u;
    SET_GPR_U32(ctx, 31, 0x5BF998u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5BF990u, 0x5BF998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF998u;
label_5bf998:
    // 0x5bf998: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5bf998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bf99c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BF99Cu;
    {
        const bool branch_taken_0x5bf99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bf99c) {
            ctx->pc = 0x5BF9C4u;
            goto label_5bf9c4;
        }
    }
    ctx->pc = 0x5BF9A4u;
    // 0x5bf9a4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5BF9A4u;
    SET_GPR_U32(ctx, 31, 0x5BF9ACu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5BF9A4u, 0x5BF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF9ACu;
label_5bf9ac:
    // 0x5bf9ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5bf9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bf9b0: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF9B0u;
    {
        const bool branch_taken_0x5bf9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5bf9b0) {
            ctx->pc = 0x5BF9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF9B0u;
            // 0x5bf9b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF9C4u;
            goto label_5bf9c4;
        }
    }
    ctx->pc = 0x5BF9B8u;
    // 0x5bf9b8: 0xc158662  jal         func_561988
    ctx->pc = 0x5BF9B8u;
    SET_GPR_U32(ctx, 31, 0x5BF9C0u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x5BF9B8u, 0x5BF9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF9C0u;
label_5bf9c0:
    // 0x5bf9c0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5bf9c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5bf9c4:
    // 0x5bf9c4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BF9C4u;
    {
        const bool branch_taken_0x5bf9c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF9C4u;
        // 0x5bf9c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf9c4) {
            ctx->pc = 0x5BF9F0u;
            goto label_5bf9f0;
        }
    }
    ctx->pc = 0x5BF9CCu;
    // 0x5bf9cc: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x5BF9CCu;
    SET_GPR_U32(ctx, 31, 0x5BF9D4u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x5BF9CCu, 0x5BF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF9D4u;
label_5bf9d4:
    // 0x5bf9d4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BF9D4u;
    {
        const bool branch_taken_0x5bf9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF9D4u;
        // 0x5bf9d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf9d4) {
            ctx->pc = 0x5BF9F0u;
            goto label_5bf9f0;
        }
    }
    ctx->pc = 0x5BF9DCu;
    // 0x5bf9dc: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x5BF9DCu;
    SET_GPR_U32(ctx, 31, 0x5BF9E4u);
    ctx->pc = 0x5BF9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF9DCu;
    // 0x5bf9e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x5BF9DCu, 0x5BF9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF9E4u;
label_5bf9e4:
    // 0x5bf9e4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x5bf9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x5bf9e8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5bf9e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5bf9ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5bf9ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5bf9f0:
    // 0x5bf9f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5bf9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf9f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bf9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf9f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bf9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BFA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF9FCu;
        // 0x5bfa00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BFA04u;
    // 0x5bfa04: 0x0  nop
    ctx->pc = 0x5bfa04u;
    // NOP
}
