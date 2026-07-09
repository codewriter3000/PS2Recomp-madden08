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

// Function: sub_005C1088
// Address: 0x5c1088 - 0x5c1150
void sub_005C1088_0x5c1088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C1088_0x5c1088");
#endif

    switch (ctx->pc) {
        case 0x5c10b8u: goto label_5c10b8;
        case 0x5c10f8u: goto label_5c10f8;
        case 0x5c1110u: goto label_5c1110;
        default: break;
    }

    ctx->pc = 0x5c1088u;

    // 0x5c1088: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5c1088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5c108c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c108cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c1090: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5c1090u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5c1094: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c1094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c1098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c1098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c109c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c109cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c10a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5c10a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5c10a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c10a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c10a8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5c10a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5c10ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c10acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c10b0: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5C10B0u;
    SET_GPR_U32(ctx, 31, 0x5C10B8u);
    ctx->pc = 0x5C10B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C10B0u;
    // 0x5c10b4: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5C10B0u, 0x5C10B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C10B8u;
label_5c10b8:
    // 0x5c10b8: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5c10b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5c10bc: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x5c10bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x5c10c0: 0x24a5e3d0  addiu       $a1, $a1, -0x1C30
    ctx->pc = 0x5c10c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960080));
    // 0x5c10c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5c10c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c10c8: 0x2053021  addu        $a2, $s0, $a1
    ctx->pc = 0x5c10c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x5c10cc: 0x24b30168  addiu       $s3, $a1, 0x168
    ctx->pc = 0x5c10ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 360));
    // 0x5c10d0: 0xa0c300ef  sb          $v1, 0xEF($a2)
    ctx->pc = 0x5c10d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 239), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c10d4: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x5c10d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5c10d8: 0x245200ec  addiu       $s2, $v0, 0xEC
    ctx->pc = 0x5c10d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 236));
    // 0x5c10dc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x5c10dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c10e0: 0xa4c300ec  sh          $v1, 0xEC($a2)
    ctx->pc = 0x5c10e0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 236), (uint16_t)GPR_U32(ctx, 3));
    // 0x5c10e4: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x5c10e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5c10e8: 0xa0c400ee  sb          $a0, 0xEE($a2)
    ctx->pc = 0x5c10e8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 238), (uint8_t)GPR_U32(ctx, 4));
    // 0x5c10ec: 0x8c4300ec  lw          $v1, 0xEC($v0)
    ctx->pc = 0x5c10ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x5c10f0: 0xaca300e8  sw          $v1, 0xE8($a1)
    ctx->pc = 0x5c10f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 232), GPR_U32(ctx, 3));
    // 0x5c10f4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x5c10f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5c10f8:
    // 0x5c10f8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x5c10f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5c10fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c10fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c1100: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C1100u;
    {
        const bool branch_taken_0x5c1100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1100u;
        // 0x5c1104: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1100) {
            ctx->pc = 0x5C1118u;
            goto label_5c1118;
        }
    }
    ctx->pc = 0x5C1108u;
    // 0x5c1108: 0xc1703a6  jal         func_5C0E98
    ctx->pc = 0x5C1108u;
    SET_GPR_U32(ctx, 31, 0x5C1110u);
    ctx->pc = 0x5C0E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0E98u, 0x5C1108u, 0x5C1110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1110u;
label_5c1110:
    // 0x5c1110: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5c1110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5c1114: 0xa0540000  sb          $s4, 0x0($v0)
    ctx->pc = 0x5c1114u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
label_5c1118:
    // 0x5c1118: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c1118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c111c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c111cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1120: 0x2e230018  sltiu       $v1, $s1, 0x18
    ctx->pc = 0x5c1120u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x5c1124: 0x5460fff4  bnel        $v1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x5C1124u;
    {
        const bool branch_taken_0x5c1124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c1124) {
            ctx->pc = 0x5C1128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C1124u;
            // 0x5c1128: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C10F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c10f8;
        }
    }
    ctx->pc = 0x5C112Cu;
    // 0x5c112c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c112cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c1130: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c1130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c1134: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c1134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c1138: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5c1138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c113c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5c113cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c1140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c1140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c1144: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1144u;
        // 0x5c1148: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C114Cu;
    // 0x5c114c: 0x0  nop
    ctx->pc = 0x5c114cu;
    // NOP
}
