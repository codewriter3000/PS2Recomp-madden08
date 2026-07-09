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

// Function: sub_004B6040
// Address: 0x4b6040 - 0x4b6438
void sub_004B6040_0x4b6040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B6040_0x4b6040");
#endif

    switch (ctx->pc) {
        case 0x4b6098u: goto label_4b6098;
        case 0x4b60a4u: goto label_4b60a4;
        case 0x4b60c0u: goto label_4b60c0;
        case 0x4b60d8u: goto label_4b60d8;
        case 0x4b6108u: goto label_4b6108;
        case 0x4b61c4u: goto label_4b61c4;
        case 0x4b61d4u: goto label_4b61d4;
        case 0x4b61e4u: goto label_4b61e4;
        case 0x4b61f4u: goto label_4b61f4;
        case 0x4b6204u: goto label_4b6204;
        case 0x4b621cu: goto label_4b621c;
        case 0x4b6234u: goto label_4b6234;
        case 0x4b6250u: goto label_4b6250;
        case 0x4b6268u: goto label_4b6268;
        case 0x4b6274u: goto label_4b6274;
        case 0x4b62a8u: goto label_4b62a8;
        case 0x4b62b8u: goto label_4b62b8;
        case 0x4b62c8u: goto label_4b62c8;
        case 0x4b62d8u: goto label_4b62d8;
        case 0x4b62e8u: goto label_4b62e8;
        case 0x4b62f8u: goto label_4b62f8;
        case 0x4b631cu: goto label_4b631c;
        case 0x4b6354u: goto label_4b6354;
        case 0x4b639cu: goto label_4b639c;
        default: break;
    }

    ctx->pc = 0x4b6040u;

    // 0x4b6040: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4b6040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4b6044: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x4b6044u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x4b6048: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4b6048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4b604c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4b604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4b6050: 0x30f1ffff  andi        $s1, $a3, 0xFFFF
    ctx->pc = 0x4b6050u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x4b6054: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4b6054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4b6058: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b6058u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b605c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4b605cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4b6060: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4b6060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6064: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4b6064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4b6068: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4b6068u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b606c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4b606cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4b6070: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4b6070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4b6074: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4b6074u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6078: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4b6078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4b607c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4b607cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4b6080: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b6080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b6084: 0x8e620328  lw          $v0, 0x328($s3)
    ctx->pc = 0x4b6084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x4b6088: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x4b6088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x4b608c: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x4b608cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x4b6090: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B6090u;
    SET_GPR_U32(ctx, 31, 0x4B6098u);
    ctx->pc = 0x4B6094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6090u;
    // 0x4b6094: 0x94500002  lhu         $s0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B6090u, 0x4B6098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6098u;
label_4b6098:
    // 0x4b6098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b6098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b609c: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x4B609Cu;
    SET_GPR_U32(ctx, 31, 0x4B60A4u);
    ctx->pc = 0x4B60A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B609Cu;
    // 0x4b60a0: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x4B609Cu, 0x4B60A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B60A4u;
label_4b60a4:
    // 0x4b60a4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b60a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b60a8: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x4b60a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4b60ac: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4B60ACu;
    {
        const bool branch_taken_0x4b60ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b60ac) {
            ctx->pc = 0x4B616Cu;
            goto label_4b616c;
        }
    }
    ctx->pc = 0x4B60B4u;
    // 0x4b60b4: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x4b60b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4b60b8: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x4b60b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b60bc: 0x0  nop
    ctx->pc = 0x4b60bcu;
    // NOP
label_4b60c0:
    // 0x4b60c0: 0x8e620328  lw          $v0, 0x328($s3)
    ctx->pc = 0x4b60c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 808)));
    // 0x4b60c4: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x4b60c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x4b60c8: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x4b60c8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4b60cc: 0x30847fff  andi        $a0, $a0, 0x7FFF
    ctx->pc = 0x4b60ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    // 0x4b60d0: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x4B60D0u;
    SET_GPR_U32(ctx, 31, 0x4B60D8u);
    ctx->pc = 0x4B60D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B60D0u;
    // 0x4b60d4: 0x96150004  lhu         $s5, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x4B60D0u, 0x4B60D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B60D8u;
label_4b60d8:
    // 0x4b60d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4b60d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b60dc: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x4b60dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4b60e0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B60E0u;
    {
        const bool branch_taken_0x4b60e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B60E0u;
        // 0x4b60e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b60e0) {
            ctx->pc = 0x4B613Cu;
            goto label_4b613c;
        }
    }
    ctx->pc = 0x4B60E8u;
    // 0x4b60e8: 0x90a2000a  lbu         $v0, 0xA($a1)
    ctx->pc = 0x4b60e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x4b60ec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B60ECu;
    {
        const bool branch_taken_0x4b60ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b60ec) {
            ctx->pc = 0x4B60F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B60ECu;
            // 0x4b60f0: 0x94a20004  lhu         $v0, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6108u;
            goto label_4b6108;
        }
    }
    ctx->pc = 0x4B60F4u;
    // 0x4b60f4: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x4b60f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4b60f8: 0x10510013  beq         $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B60F8u;
    {
        const bool branch_taken_0x4b60f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4B60FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B60F8u;
        // 0x4b60fc: 0x24b40008  addiu       $s4, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b60f8) {
            ctx->pc = 0x4B6148u;
            goto label_4b6148;
        }
    }
    ctx->pc = 0x4B6100u;
    // 0x4b6100: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x4b6100u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4b6104: 0x0  nop
    ctx->pc = 0x4b6104u;
    // NOP
label_4b6108:
    // 0x4b6108: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b6108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4b610c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x4b610cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b6110: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B6110u;
    {
        const bool branch_taken_0x4b6110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6110u;
        // 0x4b6114: 0xde2018  mult        $a0, $a2, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6110) {
            ctx->pc = 0x4B613Cu;
            goto label_4b613c;
        }
    }
    ctx->pc = 0x4B6118u;
    // 0x4b6118: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x4b6118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4b611c: 0x9043000a  lbu         $v1, 0xA($v0)
    ctx->pc = 0x4b611cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x4b6120: 0x5460fff9  bnel        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x4B6120u;
    {
        const bool branch_taken_0x4b6120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b6120) {
            ctx->pc = 0x4B6124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6120u;
            // 0x4b6124: 0x94a20004  lhu         $v0, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b6108;
        }
    }
    ctx->pc = 0x4B6128u;
    // 0x4b6128: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x4b6128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x4b612c: 0xa2a021  addu        $s4, $a1, $v0
    ctx->pc = 0x4b612cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b6130: 0x96830000  lhu         $v1, 0x0($s4)
    ctx->pc = 0x4b6130u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b6134: 0x5471fff4  bnel        $v1, $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x4B6134u;
    {
        const bool branch_taken_0x4b6134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x4b6134) {
            ctx->pc = 0x4B6138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6134u;
            // 0x4b6138: 0x94a20004  lhu         $v0, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b6108;
        }
    }
    ctx->pc = 0x4B613Cu;
label_4b613c:
    // 0x4b613c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x4b613cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b6140: 0x54510005  bnel        $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B6140u;
    {
        const bool branch_taken_0x4b6140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4b6140) {
            ctx->pc = 0x4B6144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6140u;
            // 0x4b6144: 0x96c20000  lhu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6158u;
            goto label_4b6158;
        }
    }
    ctx->pc = 0x4B6148u;
label_4b6148:
    // 0x4b6148: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4b6148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b614c: 0x12a20007  beq         $s5, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B614Cu;
    {
        const bool branch_taken_0x4b614c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b614c) {
            ctx->pc = 0x4B616Cu;
            goto label_4b616c;
        }
    }
    ctx->pc = 0x4B6154u;
    // 0x4b6154: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x4b6154u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_4b6158:
    // 0x4b6158: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x4b6158u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x4b615c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4b615cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6160: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x4b6160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b6164: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x4B6164u;
    {
        const bool branch_taken_0x4b6164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6164u;
        // 0x4b6168: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6164) {
            ctx->pc = 0x4B60C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b60c0;
        }
    }
    ctx->pc = 0x4B616Cu;
label_4b616c:
    // 0x4b616c: 0x528000a5  beql        $s4, $zero, . + 4 + (0xA5 << 2)
    ctx->pc = 0x4B616Cu;
    {
        const bool branch_taken_0x4b616c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b616c) {
            ctx->pc = 0x4B6170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B616Cu;
            // 0x4b6170: 0xa240001c  sb          $zero, 0x1C($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6404u;
            goto label_4b6404;
        }
    }
    ctx->pc = 0x4B6174u;
    // 0x4b6174: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x4b6174u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b6178: 0x545100a2  bnel        $v0, $s1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x4B6178u;
    {
        const bool branch_taken_0x4b6178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4b6178) {
            ctx->pc = 0x4B617Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6178u;
            // 0x4b617c: 0xa240001c  sb          $zero, 0x1C($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6404u;
            goto label_4b6404;
        }
    }
    ctx->pc = 0x4B6180u;
    // 0x4b6180: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b6180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b6184: 0xa243001c  sb          $v1, 0x1C($s2)
    ctx->pc = 0x4b6184u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b6188: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4b6188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4b618c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b618cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b6190: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x4b6190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x4b6194: 0x2c620025  sltiu       $v0, $v1, 0x25
    ctx->pc = 0x4b6194u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x4b6198: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4B6198u;
    {
        const bool branch_taken_0x4b6198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6198u;
        // 0x4b619c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6198) {
            ctx->pc = 0x4B6300u;
            goto label_4b6300;
        }
    }
    ctx->pc = 0x4B61A0u;
    // 0x4b61a0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b61a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b61a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b61a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b61a8: 0x24420170  addiu       $v0, $v0, 0x170
    ctx->pc = 0x4b61a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x4b61ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b61acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b61b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b61b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b61b4: 0x800008  jr          $a0
    ctx->pc = 0x4B61B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x4B61B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B61B4u;
        // 0x4b61b8: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B61BCu: goto label_4b61bc;
            case 0x4B61DCu: goto label_4b61dc;
            case 0x4B61FCu: goto label_4b61fc;
            case 0x4B628Cu: goto label_4b628c;
            case 0x4B6300u: goto label_4b6300;
            case 0x4B6358u: goto label_4b6358;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B61B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B61BCu;
label_4b61bc:
    // 0x4b61bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B61BCu;
    SET_GPR_U32(ctx, 31, 0x4B61C4u);
    ctx->pc = 0x4B61C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B61BCu;
    // 0x4b61c0: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B61BCu, 0x4B61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B61C4u;
label_4b61c4:
    // 0x4b61c4: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4b61c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4b61c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b61c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b61cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4B61CCu;
    SET_GPR_U32(ctx, 31, 0x4B61D4u);
    ctx->pc = 0x4B61D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B61CCu;
    // 0x4b61d0: 0x90650003  lbu         $a1, 0x3($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4B61CCu, 0x4B61D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B61D4u;
label_4b61d4:
    // 0x4b61d4: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x4B61D4u;
    {
        const bool branch_taken_0x4b61d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B61D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B61D4u;
        // 0x4b61d8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b61d4) {
            ctx->pc = 0x4B6358u;
            goto label_4b6358;
        }
    }
    ctx->pc = 0x4B61DCu;
label_4b61dc:
    // 0x4b61dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B61DCu;
    SET_GPR_U32(ctx, 31, 0x4B61E4u);
    ctx->pc = 0x4B61E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B61DCu;
    // 0x4b61e0: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B61DCu, 0x4B61E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B61E4u;
label_4b61e4:
    // 0x4b61e4: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4b61e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4b61e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b61e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b61ec: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4B61ECu;
    SET_GPR_U32(ctx, 31, 0x4B61F4u);
    ctx->pc = 0x4B61F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B61ECu;
    // 0x4b61f0: 0x90650003  lbu         $a1, 0x3($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4B61ECu, 0x4B61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B61F4u;
label_4b61f4:
    // 0x4b61f4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x4B61F4u;
    {
        const bool branch_taken_0x4b61f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B61F4u;
        // 0x4b61f8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b61f4) {
            ctx->pc = 0x4B6358u;
            goto label_4b6358;
        }
    }
    ctx->pc = 0x4B61FCu;
label_4b61fc:
    // 0x4b61fc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4B61FCu;
    SET_GPR_U32(ctx, 31, 0x4B6204u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4B61FCu, 0x4B6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6204u;
label_4b6204:
    // 0x4b6204: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b6204u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6208: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B6208u;
    {
        const bool branch_taken_0x4b6208 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b6208) {
            ctx->pc = 0x4B622Cu;
            goto label_4b622c;
        }
    }
    ctx->pc = 0x4B6210u;
    // 0x4b6210: 0x8ec40324  lw          $a0, 0x324($s6)
    ctx->pc = 0x4b6210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 804)));
    // 0x4b6214: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B6214u;
    SET_GPR_U32(ctx, 31, 0x4B621Cu);
    ctx->pc = 0x4B6218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6214u;
    // 0x4b6218: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B6214u, 0x4B621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B621Cu;
label_4b621c:
    // 0x4b621c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b621cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b6220: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x4b6220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4b6224: 0x5043004d  beql        $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x4B6224u;
    {
        const bool branch_taken_0x4b6224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4b6224) {
            ctx->pc = 0x4B6228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6224u;
            // 0x4b6228: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B635Cu;
            goto label_4b635c;
        }
    }
    ctx->pc = 0x4B622Cu;
label_4b622c:
    // 0x4b622c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B622Cu;
    SET_GPR_U32(ctx, 31, 0x4B6234u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B622Cu, 0x4B6234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6234u;
label_4b6234:
    // 0x4b6234: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B6234u;
    {
        const bool branch_taken_0x4b6234 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6234u;
        // 0x4b6238: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6234) {
            ctx->pc = 0x4B6240u;
            goto label_4b6240;
        }
    }
    ctx->pc = 0x4B623Cu;
    // 0x4b623c: 0x92d30001  lbu         $s3, 0x1($s6)
    ctx->pc = 0x4b623cu;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
label_4b6240:
    // 0x4b6240: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b6240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6244: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B6244u;
    {
        const bool branch_taken_0x4b6244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6244u;
        // 0x4b6248: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6244) {
            ctx->pc = 0x4B6254u;
            goto label_4b6254;
        }
    }
    ctx->pc = 0x4B624Cu;
    // 0x4b624c: 0x0  nop
    ctx->pc = 0x4b624cu;
    // NOP
label_4b6250:
    // 0x4b6250: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4b6250u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4b6254:
    // 0x4b6254: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x4b6254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4b6258: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4B6258u;
    {
        const bool branch_taken_0x4b6258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6258u;
        // 0x4b625c: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6258) {
            ctx->pc = 0x4B6358u;
            goto label_4b6358;
        }
    }
    ctx->pc = 0x4B6260u;
    // 0x4b6260: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4B6260u;
    SET_GPR_U32(ctx, 31, 0x4B6268u);
    ctx->pc = 0x4B6264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6260u;
    // 0x4b6264: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4B6260u, 0x4B6268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6268u;
label_4b6268:
    // 0x4b6268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b6268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b626c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B626Cu;
    SET_GPR_U32(ctx, 31, 0x4B6274u);
    ctx->pc = 0x4B6270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B626Cu;
    // 0x4b6270: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B626Cu, 0x4B6274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6274u;
label_4b6274:
    // 0x4b6274: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b6274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b6278: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x4b6278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4b627c: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x4B627Cu;
    {
        const bool branch_taken_0x4b627c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B627Cu;
        // 0x4b6280: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b627c) {
            ctx->pc = 0x4B6250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b6250;
        }
    }
    ctx->pc = 0x4B6284u;
    // 0x4b6284: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4B6284u;
    {
        const bool branch_taken_0x4b6284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6284u;
        // 0x4b6288: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6284) {
            ctx->pc = 0x4B6358u;
            goto label_4b6358;
        }
    }
    ctx->pc = 0x4B628Cu;
label_4b628c:
    // 0x4b628c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x4b628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4b6290: 0x2442ff46  addiu       $v0, $v0, -0xBA
    ctx->pc = 0x4b6290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967110));
    // 0x4b6294: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b6294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b6298: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4B6298u;
    {
        const bool branch_taken_0x4b6298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b6298) {
            ctx->pc = 0x4B629Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6298u;
            // 0x4b629c: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6304u;
            goto label_4b6304;
        }
    }
    ctx->pc = 0x4B62A0u;
    // 0x4b62a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B62A0u;
    SET_GPR_U32(ctx, 31, 0x4B62A8u);
    ctx->pc = 0x4B62A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B62A0u;
    // 0x4b62a4: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B62A0u, 0x4B62A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B62A8u;
label_4b62a8:
    // 0x4b62a8: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4B62A8u;
    {
        const bool branch_taken_0x4b62a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b62a8) {
            ctx->pc = 0x4B62E0u;
            goto label_4b62e0;
        }
    }
    ctx->pc = 0x4B62B0u;
    // 0x4b62b0: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x4B62B0u;
    SET_GPR_U32(ctx, 31, 0x4B62B8u);
    ctx->pc = 0x4B62B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B62B0u;
    // 0x4b62b4: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x4B62B0u, 0x4B62B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B62B8u;
label_4b62b8:
    // 0x4b62b8: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x4B62B8u;
    {
        const bool branch_taken_0x4b62b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b62b8) {
            ctx->pc = 0x4B62BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B62B8u;
            // 0x4b62bc: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B635Cu;
            goto label_4b635c;
        }
    }
    ctx->pc = 0x4B62C0u;
    // 0x4b62c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4B62C0u;
    SET_GPR_U32(ctx, 31, 0x4B62C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4B62C0u, 0x4B62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B62C8u;
label_4b62c8:
    // 0x4b62c8: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4b62c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4b62cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b62ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b62d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4B62D0u;
    SET_GPR_U32(ctx, 31, 0x4B62D8u);
    ctx->pc = 0x4B62D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B62D0u;
    // 0x4b62d4: 0x90650001  lbu         $a1, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4B62D0u, 0x4B62D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B62D8u;
label_4b62d8:
    // 0x4b62d8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4B62D8u;
    {
        const bool branch_taken_0x4b62d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B62D8u;
        // 0x4b62dc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b62d8) {
            ctx->pc = 0x4B6358u;
            goto label_4b6358;
        }
    }
    ctx->pc = 0x4B62E0u;
label_4b62e0:
    // 0x4b62e0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B62E0u;
    SET_GPR_U32(ctx, 31, 0x4B62E8u);
    ctx->pc = 0x4B62E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B62E0u;
    // 0x4b62e4: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B62E0u, 0x4B62E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B62E8u;
label_4b62e8:
    // 0x4b62e8: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4b62e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4b62ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b62ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b62f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4B62F0u;
    SET_GPR_U32(ctx, 31, 0x4B62F8u);
    ctx->pc = 0x4B62F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B62F0u;
    // 0x4b62f4: 0x90650001  lbu         $a1, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4B62F0u, 0x4B62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B62F8u;
label_4b62f8:
    // 0x4b62f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4B62F8u;
    {
        const bool branch_taken_0x4b62f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B62F8u;
        // 0x4b62fc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b62f8) {
            ctx->pc = 0x4B6358u;
            goto label_4b6358;
        }
    }
    ctx->pc = 0x4B6300u;
label_4b6300:
    // 0x4b6300: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x4b6300u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_4b6304:
    // 0x4b6304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b6304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b6308: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B6308u;
    {
        const bool branch_taken_0x4b6308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6308u;
        // 0x4b630c: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6308) {
            ctx->pc = 0x4B6358u;
            goto label_4b6358;
        }
    }
    ctx->pc = 0x4B6310u;
    // 0x4b6310: 0x8e700400  lw          $s0, 0x400($s3)
    ctx->pc = 0x4b6310u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
    // 0x4b6314: 0xc181888  jal         func_606220
    ctx->pc = 0x4B6314u;
    SET_GPR_U32(ctx, 31, 0x4B631Cu);
    ctx->pc = 0x4B6318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6314u;
    // 0x4b6318: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4B6314u, 0x4B631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B631Cu;
label_4b631c:
    // 0x4b631c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B631Cu;
    {
        const bool branch_taken_0x4b631c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B631Cu;
        // 0x4b6320: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b631c) {
            ctx->pc = 0x4B632Cu;
            goto label_4b632c;
        }
    }
    ctx->pc = 0x4B6324u;
    // 0x4b6324: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B6324u;
    {
        const bool branch_taken_0x4b6324 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b6324) {
            ctx->pc = 0x4B6328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6324u;
            // 0x4b6328: 0x26640404  addiu       $a0, $s3, 0x404 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B634Cu;
            goto label_4b634c;
        }
    }
    ctx->pc = 0x4B632Cu;
label_4b632c:
    // 0x4b632c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b632cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b6330: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B6330u;
    {
        const bool branch_taken_0x4b6330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B6334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6330u;
        // 0x4b6334: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6330) {
            ctx->pc = 0x4B6348u;
            goto label_4b6348;
        }
    }
    ctx->pc = 0x4B6338u;
    // 0x4b6338: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B6338u;
    {
        const bool branch_taken_0x4b6338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6338u;
        // 0x4b633c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6338) {
            ctx->pc = 0x4B6348u;
            goto label_4b6348;
        }
    }
    ctx->pc = 0x4B6340u;
    // 0x4b6340: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B6340u;
    {
        const bool branch_taken_0x4b6340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b6340) {
            ctx->pc = 0x4B6344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6340u;
            // 0x4b6344: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B635Cu;
            goto label_4b635c;
        }
    }
    ctx->pc = 0x4B6348u;
label_4b6348:
    // 0x4b6348: 0x26640404  addiu       $a0, $s3, 0x404
    ctx->pc = 0x4b6348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
label_4b634c:
    // 0x4b634c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4B634Cu;
    SET_GPR_U32(ctx, 31, 0x4B6354u);
    ctx->pc = 0x4B6350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B634Cu;
    // 0x4b6350: 0x26550004  addiu       $s5, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4B634Cu, 0x4B6354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6354u;
label_4b6354:
    // 0x4b6354: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b6354u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4b6358:
    // 0x4b6358: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x4b6358u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_4b635c:
    // 0x4b635c: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x4b635cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x4b6360: 0x6a83000f  ldl         $v1, 0xF($s4)
    ctx->pc = 0x4b6360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4b6364: 0x6e830008  ldr         $v1, 0x8($s4)
    ctx->pc = 0x4b6364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4b6368: 0xb243000b  sdl         $v1, 0xB($s2)
    ctx->pc = 0x4b6368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b636c: 0xb6430004  sdr         $v1, 0x4($s2)
    ctx->pc = 0x4b636cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b6370: 0x9242001f  lbu         $v0, 0x1F($s2)
    ctx->pc = 0x4b6370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 31)));
    // 0x4b6374: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B6374u;
    {
        const bool branch_taken_0x4b6374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b6374) {
            ctx->pc = 0x4B6388u;
            goto label_4b6388;
        }
    }
    ctx->pc = 0x4B637Cu;
    // 0x4b637c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x4b637cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b6380: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4b6380u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4b6384: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4b6384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_4b6388:
    // 0x4b6388: 0x12c0001d  beqz        $s6, . + 4 + (0x1D << 2)
    ctx->pc = 0x4B6388u;
    {
        const bool branch_taken_0x4b6388 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6388u;
        // 0x4b638c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6388) {
            ctx->pc = 0x4B6400u;
            goto label_4b6400;
        }
    }
    ctx->pc = 0x4B6390u;
    // 0x4b6390: 0x8ec601c8  lw          $a2, 0x1C8($s6)
    ctx->pc = 0x4b6390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x4b6394: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4B6394u;
    SET_GPR_U32(ctx, 31, 0x4B639Cu);
    ctx->pc = 0x4B6398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6394u;
    // 0x4b6398: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4B6394u, 0x4B639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B639Cu;
label_4b639c:
    // 0x4b639c: 0xc6c101b0  lwc1        $f1, 0x1B0($s6)
    ctx->pc = 0x4b639cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b63a0: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4b63a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b63a4: 0xc6420008  lwc1        $f2, 0x8($s2)
    ctx->pc = 0x4b63a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b63a8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4b63a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4b63ac: 0x9242001f  lbu         $v0, 0x1F($s2)
    ctx->pc = 0x4b63acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 31)));
    // 0x4b63b0: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4b63b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4b63b4: 0xc6c101b4  lwc1        $f1, 0x1B4($s6)
    ctx->pc = 0x4b63b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b63b8: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x4b63b8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x4b63bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B63BCu;
    {
        const bool branch_taken_0x4b63bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B63BCu;
        // 0x4b63c0: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b63bc) {
            ctx->pc = 0x4B63E4u;
            goto label_4b63e4;
        }
    }
    ctx->pc = 0x4B63C4u;
    // 0x4b63c4: 0x8ec201c8  lw          $v0, 0x1C8($s6)
    ctx->pc = 0x4b63c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x4b63c8: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x4b63c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x4b63cc: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x4b63ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4b63d0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4b63d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4b63d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b63d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4b63d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b63d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b63dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B63DCu;
    {
        const bool branch_taken_0x4b63dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B63DCu;
        // 0x4b63e0: 0x451023  subu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b63dc) {
            ctx->pc = 0x4B63F8u;
            goto label_4b63f8;
        }
    }
    ctx->pc = 0x4B63E4u;
label_4b63e4:
    // 0x4b63e4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x4b63e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4b63e8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4b63e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4b63ec: 0x8ec401c8  lw          $a0, 0x1C8($s6)
    ctx->pc = 0x4b63ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x4b63f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b63f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b63f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b63f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4b63f8:
    // 0x4b63f8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b63f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b63fc: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4b63fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_4b6400:
    // 0x4b6400: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4b6400u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_4b6404:
    // 0x4b6404: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4b6404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b6408: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4b6408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b640c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4b640cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b6410: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4b6410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b6414: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4b6414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b6418: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4b6418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b641c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4b641cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b6420: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4b6420u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b6424: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4b6424u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b6428: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b6428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b642c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B642Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B6430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B642Cu;
        // 0x4b6430: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B642Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B6434u;
    // 0x4b6434: 0x0  nop
    ctx->pc = 0x4b6434u;
    // NOP
}
