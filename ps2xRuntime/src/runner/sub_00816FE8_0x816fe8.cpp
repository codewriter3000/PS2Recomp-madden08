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

// Function: sub_00816FE8
// Address: 0x816fe8 - 0x817160
void sub_00816FE8_0x816fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00816FE8_0x816fe8");
#endif

    switch (ctx->pc) {
        case 0x817020u: goto label_817020;
        case 0x81702cu: goto label_81702c;
        case 0x817048u: goto label_817048;
        case 0x817074u: goto label_817074;
        case 0x817094u: goto label_817094;
        case 0x8170d0u: goto label_8170d0;
        case 0x8170e4u: goto label_8170e4;
        case 0x817110u: goto label_817110;
        case 0x817120u: goto label_817120;
        default: break;
    }

    ctx->pc = 0x816fe8u;

    // 0x816fe8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x816fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x816fec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x816fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x816ff0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x816ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x816ff4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x816ff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816ff8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x816ff8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816ffc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x816ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x817000: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x817000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x817004: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x817004u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x817008: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x817008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x81700c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x81700cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817010: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x817010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x817014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x817018: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x817018u;
    SET_GPR_U32(ctx, 31, 0x817020u);
    ctx->pc = 0x81701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817018u;
    // 0x81701c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x817018u, 0x817020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817020u;
label_817020:
    // 0x817020: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x817020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817024: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x817024u;
    SET_GPR_U32(ctx, 31, 0x81702Cu);
    ctx->pc = 0x817028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817024u;
    // 0x817028: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x817024u, 0x81702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81702Cu;
label_81702c:
    // 0x81702c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x81702cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817030: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x817030u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x817034: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x817034u;
    {
        const bool branch_taken_0x817034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817034u;
        // 0x817038: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817034) {
            ctx->pc = 0x81713Cu;
            goto label_81713c;
        }
    }
    ctx->pc = 0x81703Cu;
    // 0x81703c: 0x96850004  lhu         $a1, 0x4($s4)
    ctx->pc = 0x81703cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x817040: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x817040u;
    SET_GPR_U32(ctx, 31, 0x817048u);
    ctx->pc = 0x817044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817040u;
    // 0x817044: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x817040u, 0x817048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817048u;
label_817048:
    // 0x817048: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x817048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x81704c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x81704cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x817050: 0x2248018  mult        $s0, $s1, $a0
    ctx->pc = 0x817050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x817054: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x817054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817058: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x817058u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x81705c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x81705cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x817060: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x817060u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x817064: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x817064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x817068: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x817068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x81706c: 0xc1fd640  jal         func_7F5900
    ctx->pc = 0x81706Cu;
    SET_GPR_U32(ctx, 31, 0x817074u);
    ctx->pc = 0x817070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81706Cu;
    // 0x817070: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5900u, 0x81706Cu, 0x817074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817074u;
label_817074:
    // 0x817074: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x817074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x817078: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x817078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x81707c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x81707cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x817080: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x817080u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x817084: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x817084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x817088: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x817088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x81708c: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x81708Cu;
    SET_GPR_U32(ctx, 31, 0x817094u);
    ctx->pc = 0x817090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81708Cu;
    // 0x817090: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x81708Cu, 0x817094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817094u;
label_817094:
    // 0x817094: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x817094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x817098: 0x96830002  lhu         $v1, 0x2($s4)
    ctx->pc = 0x817098u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x81709c: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x81709cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8170a0: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x8170a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8170a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8170a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8170a8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x8170a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8170ac: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8170ACu;
    {
        const bool branch_taken_0x8170ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8170ac) {
            ctx->pc = 0x8170B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8170ACu;
            // 0x8170b0: 0xa4830008  sh          $v1, 0x8($a0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8170B4u;
            goto label_8170b4;
        }
    }
    ctx->pc = 0x8170B4u;
label_8170b4:
    // 0x8170b4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x8170b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8170b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x8170b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8170bc: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x8170bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x8170c0: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x8170C0u;
    {
        const bool branch_taken_0x8170c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8170C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8170C0u;
        // 0x8170c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8170c0) {
            ctx->pc = 0x817138u;
            goto label_817138;
        }
    }
    ctx->pc = 0x8170C8u;
    // 0x8170c8: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x8170c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8170cc: 0x96850004  lhu         $a1, 0x4($s4)
    ctx->pc = 0x8170ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_8170d0:
    // 0x8170d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x8170d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8170d4: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x8170d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x8170d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8170d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8170dc: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x8170DCu;
    SET_GPR_U32(ctx, 31, 0x8170E4u);
    ctx->pc = 0x8170E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8170DCu;
    // 0x8170e0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x8170DCu, 0x8170E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8170E4u;
label_8170e4:
    // 0x8170e4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x8170e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8170e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8170e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8170ec: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x8170ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x8170f0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x8170f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x8170f4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x8170f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x8170f8: 0x9070000c  lbu         $s0, 0xC($v1)
    ctx->pc = 0x8170f8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x8170fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8170fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x817100: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x817100u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x817104: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x817104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x817108: 0xc1fd640  jal         func_7F5900
    ctx->pc = 0x817108u;
    SET_GPR_U32(ctx, 31, 0x817110u);
    ctx->pc = 0x81710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817108u;
    // 0x81710c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5900u, 0x817108u, 0x817110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817110u;
label_817110:
    // 0x817110: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x817110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x817114: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x817114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x817118: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x817118u;
    SET_GPR_U32(ctx, 31, 0x817120u);
    ctx->pc = 0x81711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817118u;
    // 0x81711c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x817118u, 0x817120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817120u;
label_817120:
    // 0x817120: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x817120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x817124: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x817124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x817128: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x817128u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x81712c: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x81712cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x817130: 0x5460ffe7  bnel        $v1, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x817130u;
    {
        const bool branch_taken_0x817130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x817130) {
            ctx->pc = 0x817134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817130u;
            // 0x817134: 0x96850004  lhu         $a1, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8170D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8170d0;
        }
    }
    ctx->pc = 0x817138u;
label_817138:
    // 0x817138: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x817138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_81713c:
    // 0x81713c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x81713cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x817140: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x817140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x817144: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x817144u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x817148: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x817148u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81714c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x81714cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x817150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x817150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x817154: 0x3e00008  jr          $ra
    ctx->pc = 0x817154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817154u;
        // 0x817158: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81715Cu;
    // 0x81715c: 0x0  nop
    ctx->pc = 0x81715cu;
    // NOP
}
