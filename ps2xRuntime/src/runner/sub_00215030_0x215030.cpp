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

// Function: sub_00215030
// Address: 0x215030 - 0x215488
void sub_00215030_0x215030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215030_0x215030");
#endif

    switch (ctx->pc) {
        case 0x21505cu: goto label_21505c;
        case 0x215084u: goto label_215084;
        case 0x215130u: goto label_215130;
        case 0x215178u: goto label_215178;
        case 0x2151b8u: goto label_2151b8;
        case 0x215200u: goto label_215200;
        case 0x215240u: goto label_215240;
        case 0x215288u: goto label_215288;
        case 0x2152c8u: goto label_2152c8;
        case 0x215314u: goto label_215314;
        case 0x21536cu: goto label_21536c;
        case 0x215390u: goto label_215390;
        case 0x2153b4u: goto label_2153b4;
        case 0x215404u: goto label_215404;
        case 0x215458u: goto label_215458;
        default: break;
    }

    ctx->pc = 0x215030u;

    // 0x215030: 0x27bdefc0  addiu       $sp, $sp, -0x1040
    ctx->pc = 0x215030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963136));
    // 0x215034: 0x7fb21010  sq          $s2, 0x1010($sp)
    ctx->pc = 0x215034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4112), GPR_VEC(ctx, 18));
    // 0x215038: 0x7fb31000  sq          $s3, 0x1000($sp)
    ctx->pc = 0x215038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4096), GPR_VEC(ctx, 19));
    // 0x21503c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21503cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215040: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x215040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215044: 0x7fb01030  sq          $s0, 0x1030($sp)
    ctx->pc = 0x215044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4144), GPR_VEC(ctx, 16));
    // 0x215048: 0x7fb11020  sq          $s1, 0x1020($sp)
    ctx->pc = 0x215048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4128), GPR_VEC(ctx, 17));
    // 0x21504c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21504cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215050: 0xffbf0ff0  sd          $ra, 0xFF0($sp)
    ctx->pc = 0x215050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4080), GPR_U64(ctx, 31));
    // 0x215054: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x215054u;
    SET_GPR_U32(ctx, 31, 0x21505Cu);
    ctx->pc = 0x215058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215054u;
    // 0x215058: 0x27a50fe4  addiu       $a1, $sp, 0xFE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x215054u, 0x21505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21505Cu;
label_21505c:
    // 0x21505c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21505cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215060: 0x160000b0  bnez        $s0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x215060u;
    {
        const bool branch_taken_0x215060 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215060u;
        // 0x215064: 0xafa00fe8  sw          $zero, 0xFE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215060) {
            ctx->pc = 0x215324u;
            goto label_215324;
        }
    }
    ctx->pc = 0x215068u;
    // 0x215068: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x215068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x21506c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21506cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215070: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x215070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215074: 0xafa20fe8  sw          $v0, 0xFE8($sp)
    ctx->pc = 0x215074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 2));
    // 0x215078: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x215078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21507c: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x21507Cu;
    SET_GPR_U32(ctx, 31, 0x215084u);
    ctx->pc = 0x215080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21507Cu;
    // 0x215080: 0x27a70fe8  addiu       $a3, $sp, 0xFE8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x21507Cu, 0x215084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215084u;
label_215084:
    // 0x215084: 0x8fa30fe8  lw          $v1, 0xFE8($sp)
    ctx->pc = 0x215084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x215088: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x215088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x21508c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x21508cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x215090: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x215090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x215094: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x215094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x215098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21509c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x21509cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2150a0: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x2150a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x2150a4: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x2150a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x2150a8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2150a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2150ac: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x2150acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x2150b0: 0x8fa20fe8  lw          $v0, 0xFE8($sp)
    ctx->pc = 0x2150b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x2150b4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2150b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2150b8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2150b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2150bc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2150bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2150c0: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x2150c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x2150c4: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x2150c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x2150c8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2150c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x2150cc: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2150ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2150d0: 0x8fa30fe8  lw          $v1, 0xFE8($sp)
    ctx->pc = 0x2150d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x2150d4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2150d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2150d8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2150d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2150dc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x2150dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2150e0: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x2150e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x2150e4: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x2150e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x2150e8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2150e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2150ec: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x2150ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x2150f0: 0x8fa20fe8  lw          $v0, 0xFE8($sp)
    ctx->pc = 0x2150f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x2150f4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2150f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2150f8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2150f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2150fc: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x2150fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x215100: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x215100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x215104: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x215104u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x215108: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x215108u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x21510c: 0x16000085  bnez        $s0, . + 4 + (0x85 << 2)
    ctx->pc = 0x21510Cu;
    {
        const bool branch_taken_0x21510c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21510Cu;
        // 0x215110: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21510c) {
            ctx->pc = 0x215324u;
            goto label_215324;
        }
    }
    ctx->pc = 0x215114u;
    // 0x215114: 0x3c065259  lui         $a2, 0x5259
    ctx->pc = 0x215114u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21081 << 16));
    // 0x215118: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x215118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21511c: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x21511cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215120: 0x1045000a  beq         $v0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x215120u;
    {
        const bool branch_taken_0x215120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x215124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215120u;
        // 0x215124: 0x34c64553  ori         $a2, $a2, 0x4553 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215120) {
            ctx->pc = 0x21514Cu;
            goto label_21514c;
        }
    }
    ctx->pc = 0x215128u;
    // 0x215128: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x215128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x21512c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x21512cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_215130:
    // 0x215130: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x215130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x215134: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215134u;
    {
        const bool branch_taken_0x215134 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x215138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215134u;
        // 0x215138: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215134) {
            ctx->pc = 0x215150u;
            goto label_215150;
        }
    }
    ctx->pc = 0x21513Cu;
    // 0x21513c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x21513cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x215140: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x215140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x215144: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x215144u;
    {
        const bool branch_taken_0x215144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x215144) {
            ctx->pc = 0x215130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_215130;
        }
    }
    ctx->pc = 0x21514Cu;
label_21514c:
    // 0x21514c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21514cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215150:
    // 0x215150: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x215150u;
    {
        const bool branch_taken_0x215150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215150u;
        // 0x215154: 0x8fa70fe8  lw          $a3, 0xFE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215150) {
            ctx->pc = 0x215188u;
            goto label_215188;
        }
    }
    ctx->pc = 0x215158u;
    // 0x215158: 0x3c054941  lui         $a1, 0x4941
    ctx->pc = 0x215158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
    // 0x21515c: 0x3c065259  lui         $a2, 0x5259
    ctx->pc = 0x21515cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21081 << 16));
    // 0x215160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215164: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x215164u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x215168: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x215168u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x21516c: 0x3a73821  addu        $a3, $sp, $a3
    ctx->pc = 0x21516cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x215170: 0xc1fe800  jal         func_7FA000
    ctx->pc = 0x215170u;
    SET_GPR_U32(ctx, 31, 0x215178u);
    ctx->pc = 0x215174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215170u;
    // 0x215174: 0x34c64553  ori         $a2, $a2, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA000u, 0x215170u, 0x215178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215178u;
label_215178:
    // 0x215178: 0x8fa30fe8  lw          $v1, 0xFE8($sp)
    ctx->pc = 0x215178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x21517c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21517cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215180: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x215180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x215184: 0xafa30fe8  sw          $v1, 0xFE8($sp)
    ctx->pc = 0x215184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 3));
label_215188:
    // 0x215188: 0x16000067  bnez        $s0, . + 4 + (0x67 << 2)
    ctx->pc = 0x215188u;
    {
        const bool branch_taken_0x215188 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215188u;
        // 0x21518c: 0x8fa20fe8  lw          $v0, 0xFE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215188) {
            ctx->pc = 0x215328u;
            goto label_215328;
        }
    }
    ctx->pc = 0x215190u;
    // 0x215190: 0x3c054e57  lui         $a1, 0x4E57
    ctx->pc = 0x215190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20055 << 16));
    // 0x215194: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x215194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x215198: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x215198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21519c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21519cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2151a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2151a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2151a4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2151A4u;
    {
        const bool branch_taken_0x2151a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2151A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151A4u;
        // 0x2151a8: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151a4) {
            ctx->pc = 0x2151D4u;
            goto label_2151d4;
        }
    }
    ctx->pc = 0x2151ACu;
    // 0x2151ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2151acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2151b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2151b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2151b4: 0x0  nop
    ctx->pc = 0x2151b4u;
    // NOP
label_2151b8:
    // 0x2151b8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2151b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2151bc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2151BCu;
    {
        const bool branch_taken_0x2151bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2151C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151BCu;
        // 0x2151c0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151bc) {
            ctx->pc = 0x2151D8u;
            goto label_2151d8;
        }
    }
    ctx->pc = 0x2151C4u;
    // 0x2151c4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2151c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x2151c8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2151c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2151cc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2151CCu;
    {
        const bool branch_taken_0x2151cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2151cc) {
            ctx->pc = 0x2151B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2151b8;
        }
    }
    ctx->pc = 0x2151D4u;
label_2151d4:
    // 0x2151d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2151d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2151d8:
    // 0x2151d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2151D8u;
    {
        const bool branch_taken_0x2151d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2151DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151D8u;
        // 0x2151dc: 0x8fa70fe8  lw          $a3, 0xFE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151d8) {
            ctx->pc = 0x215210u;
            goto label_215210;
        }
    }
    ctx->pc = 0x2151E0u;
    // 0x2151e0: 0x3c054941  lui         $a1, 0x4941
    ctx->pc = 0x2151e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
    // 0x2151e4: 0x3c064e57  lui         $a2, 0x4E57
    ctx->pc = 0x2151e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20055 << 16));
    // 0x2151e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2151e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2151ec: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x2151ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2151f0: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x2151f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x2151f4: 0x3a73821  addu        $a3, $sp, $a3
    ctx->pc = 0x2151f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x2151f8: 0xc1fe800  jal         func_7FA000
    ctx->pc = 0x2151F8u;
    SET_GPR_U32(ctx, 31, 0x215200u);
    ctx->pc = 0x2151FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2151F8u;
    // 0x2151fc: 0x34c64553  ori         $a2, $a2, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA000u, 0x2151F8u, 0x215200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215200u;
label_215200:
    // 0x215200: 0x8fa30fe8  lw          $v1, 0xFE8($sp)
    ctx->pc = 0x215200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x215204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215208: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x215208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21520c: 0xafa30fe8  sw          $v1, 0xFE8($sp)
    ctx->pc = 0x21520cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 3));
label_215210:
    // 0x215210: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x215210u;
    {
        const bool branch_taken_0x215210 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215210u;
        // 0x215214: 0x8fa20fe8  lw          $v0, 0xFE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215210) {
            ctx->pc = 0x215328u;
            goto label_215328;
        }
    }
    ctx->pc = 0x215218u;
    // 0x215218: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x215218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
    // 0x21521c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21521cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x215220: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x215220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x215224: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x215224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215228: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x215228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21522c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21522Cu;
    {
        const bool branch_taken_0x21522c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x215230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21522Cu;
        // 0x215230: 0x34a54753  ori         $a1, $a1, 0x4753 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18259);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21522c) {
            ctx->pc = 0x21525Cu;
            goto label_21525c;
        }
    }
    ctx->pc = 0x215234u;
    // 0x215234: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x215234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x215238: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x215238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21523c: 0x0  nop
    ctx->pc = 0x21523cu;
    // NOP
label_215240:
    // 0x215240: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x215240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x215244: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215244u;
    {
        const bool branch_taken_0x215244 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x215248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215244u;
        // 0x215248: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215244) {
            ctx->pc = 0x215260u;
            goto label_215260;
        }
    }
    ctx->pc = 0x21524Cu;
    // 0x21524c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x21524cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x215250: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x215250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x215254: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x215254u;
    {
        const bool branch_taken_0x215254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x215254) {
            ctx->pc = 0x215240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_215240;
        }
    }
    ctx->pc = 0x21525Cu;
label_21525c:
    // 0x21525c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21525cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215260:
    // 0x215260: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x215260u;
    {
        const bool branch_taken_0x215260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215260u;
        // 0x215264: 0x8fa70fe8  lw          $a3, 0xFE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215260) {
            ctx->pc = 0x215298u;
            goto label_215298;
        }
    }
    ctx->pc = 0x215268u;
    // 0x215268: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x215268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x21526c: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x21526cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x215270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215274: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x215274u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x215278: 0x34a54947  ori         $a1, $a1, 0x4947
    ctx->pc = 0x215278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18759);
    // 0x21527c: 0x3a73821  addu        $a3, $sp, $a3
    ctx->pc = 0x21527cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x215280: 0xc1fe800  jal         func_7FA000
    ctx->pc = 0x215280u;
    SET_GPR_U32(ctx, 31, 0x215288u);
    ctx->pc = 0x215284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215280u;
    // 0x215284: 0x34c64753  ori         $a2, $a2, 0x4753 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18259);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA000u, 0x215280u, 0x215288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215288u;
label_215288:
    // 0x215288: 0x8fa30fe8  lw          $v1, 0xFE8($sp)
    ctx->pc = 0x215288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x21528c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21528cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215290: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x215290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x215294: 0xafa30fe8  sw          $v1, 0xFE8($sp)
    ctx->pc = 0x215294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 3));
label_215298:
    // 0x215298: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x215298u;
    {
        const bool branch_taken_0x215298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215298u;
        // 0x21529c: 0x8fa20fe8  lw          $v0, 0xFE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215298) {
            ctx->pc = 0x215328u;
            goto label_215328;
        }
    }
    ctx->pc = 0x2152A0u;
    // 0x2152a0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x2152a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x2152a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2152a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2152a8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2152a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2152ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2152acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2152b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2152b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2152b4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2152B4u;
    {
        const bool branch_taken_0x2152b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2152B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2152B4u;
        // 0x2152b8: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2152b4) {
            ctx->pc = 0x2152E4u;
            goto label_2152e4;
        }
    }
    ctx->pc = 0x2152BCu;
    // 0x2152bc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2152bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2152c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2152c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2152c4: 0x0  nop
    ctx->pc = 0x2152c4u;
    // NOP
label_2152c8:
    // 0x2152c8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2152c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2152cc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2152CCu;
    {
        const bool branch_taken_0x2152cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2152D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2152CCu;
        // 0x2152d0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2152cc) {
            ctx->pc = 0x2152E8u;
            goto label_2152e8;
        }
    }
    ctx->pc = 0x2152D4u;
    // 0x2152d4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2152d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x2152d8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2152d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2152dc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2152DCu;
    {
        const bool branch_taken_0x2152dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2152dc) {
            ctx->pc = 0x2152C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2152c8;
        }
    }
    ctx->pc = 0x2152E4u;
label_2152e4:
    // 0x2152e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2152e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2152e8:
    // 0x2152e8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2152E8u;
    {
        const bool branch_taken_0x2152e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2152ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2152E8u;
        // 0x2152ec: 0x8fa20fe8  lw          $v0, 0xFE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2152e8) {
            ctx->pc = 0x215328u;
            goto label_215328;
        }
    }
    ctx->pc = 0x2152F0u;
    // 0x2152f0: 0x8fa70fe8  lw          $a3, 0xFE8($sp)
    ctx->pc = 0x2152f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x2152f4: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x2152f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x2152f8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2152f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2152fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2152fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215300: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x215300u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x215304: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x215304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x215308: 0x3a73821  addu        $a3, $sp, $a3
    ctx->pc = 0x215308u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x21530c: 0xc1fe800  jal         func_7FA000
    ctx->pc = 0x21530Cu;
    SET_GPR_U32(ctx, 31, 0x215314u);
    ctx->pc = 0x215310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21530Cu;
    // 0x215310: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA000u, 0x21530Cu, 0x215314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215314u;
label_215314:
    // 0x215314: 0x8fa30fe8  lw          $v1, 0xFE8($sp)
    ctx->pc = 0x215314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x215318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21531c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21531cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x215320: 0xafa30fe8  sw          $v1, 0xFE8($sp)
    ctx->pc = 0x215320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 3));
label_215324:
    // 0x215324: 0x8fa20fe8  lw          $v0, 0xFE8($sp)
    ctx->pc = 0x215324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
label_215328:
    // 0x215328: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x215328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21532c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21532cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x215330: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x215330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x215334: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x215334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x215338: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x215338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21533c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x21533cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x215340: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x215340u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x215344: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x215344u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x215348: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x215348u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x21534c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21534Cu;
    {
        const bool branch_taken_0x21534c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21534Cu;
        // 0x215350: 0xa7a00fe2  sh          $zero, 0xFE2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4066), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21534c) {
            ctx->pc = 0x215394u;
            goto label_215394;
        }
    }
    ctx->pc = 0x215354u;
    // 0x215354: 0x27b10fe2  addiu       $s1, $sp, 0xFE2
    ctx->pc = 0x215354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4066));
    // 0x215358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21535c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21535cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215360: 0x27a60fe0  addiu       $a2, $sp, 0xFE0
    ctx->pc = 0x215360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4064));
    // 0x215364: 0xc1fe528  jal         func_7F94A0
    ctx->pc = 0x215364u;
    SET_GPR_U32(ctx, 31, 0x21536Cu);
    ctx->pc = 0x215368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215364u;
    // 0x215368: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F94A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F94A0u, 0x215364u, 0x21536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21536Cu;
label_21536c:
    // 0x21536c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21536cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215370: 0x56000025  bnel        $s0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x215370u;
    {
        const bool branch_taken_0x215370 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x215370) {
            ctx->pc = 0x215374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215370u;
            // 0x215374: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215408u;
            goto label_215408;
        }
    }
    ctx->pc = 0x215378u;
    // 0x215378: 0x93a20fe0  lbu         $v0, 0xFE0($sp)
    ctx->pc = 0x215378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x21537c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21537Cu;
    {
        const bool branch_taken_0x21537c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21537Cu;
        // 0x215380: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21537c) {
            ctx->pc = 0x215394u;
            goto label_215394;
        }
    }
    ctx->pc = 0x215384u;
    // 0x215384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215388: 0xc1fe84a  jal         func_7FA128
    ctx->pc = 0x215388u;
    SET_GPR_U32(ctx, 31, 0x215390u);
    ctx->pc = 0x21538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215388u;
    // 0x21538c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x215388u, 0x215390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215390u;
label_215390:
    // 0x215390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_215394:
    // 0x215394: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x215394u;
    {
        const bool branch_taken_0x215394 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215394u;
        // 0x215398: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215394) {
            ctx->pc = 0x215408u;
            goto label_215408;
        }
    }
    ctx->pc = 0x21539Cu;
    // 0x21539c: 0x8fa50fe4  lw          $a1, 0xFE4($sp)
    ctx->pc = 0x21539cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
    // 0x2153a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2153a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153a4: 0x97a70fe2  lhu         $a3, 0xFE2($sp)
    ctx->pc = 0x2153a4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4066)));
    // 0x2153a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2153a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153ac: 0xc1fe546  jal         func_7F9518
    ctx->pc = 0x2153ACu;
    SET_GPR_U32(ctx, 31, 0x2153B4u);
    ctx->pc = 0x2153B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2153ACu;
    // 0x2153b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9518u, 0x2153ACu, 0x2153B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2153B4u;
label_2153b4:
    // 0x2153b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2153b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153b8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2153B8u;
    {
        const bool branch_taken_0x2153b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2153BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2153B8u;
        // 0x2153bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2153b8) {
            ctx->pc = 0x2153DCu;
            goto label_2153dc;
        }
    }
    ctx->pc = 0x2153C0u;
    // 0x2153c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2153c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2153c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2153C4u;
    {
        const bool branch_taken_0x2153c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2153C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2153C4u;
        // 0x2153c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2153c4) {
            ctx->pc = 0x2153DCu;
            goto label_2153dc;
        }
    }
    ctx->pc = 0x2153CCu;
    // 0x2153cc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2153CCu;
    {
        const bool branch_taken_0x2153cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2153D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2153CCu;
        // 0x2153d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2153cc) {
            ctx->pc = 0x2153DCu;
            goto label_2153dc;
        }
    }
    ctx->pc = 0x2153D4u;
    // 0x2153d4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2153D4u;
    {
        const bool branch_taken_0x2153d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2153d4) {
            ctx->pc = 0x2153E0u;
            goto label_2153e0;
        }
    }
    ctx->pc = 0x2153DCu;
label_2153dc:
    // 0x2153dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2153dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2153e0:
    // 0x2153e0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2153E0u;
    {
        const bool branch_taken_0x2153e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2153E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2153E0u;
        // 0x2153e4: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2153e0) {
            ctx->pc = 0x215408u;
            goto label_215408;
        }
    }
    ctx->pc = 0x2153E8u;
    // 0x2153e8: 0x8fa70fe4  lw          $a3, 0xFE4($sp)
    ctx->pc = 0x2153e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
    // 0x2153ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2153ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2153f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2153f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2153f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153fc: 0xc1fe5f6  jal         func_7F97D8
    ctx->pc = 0x2153FCu;
    SET_GPR_U32(ctx, 31, 0x215404u);
    ctx->pc = 0x215400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2153FCu;
    // 0x215400: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F97D8u, 0x2153FCu, 0x215404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215404u;
label_215404:
    // 0x215404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_215408:
    // 0x215408: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215408u;
    {
        const bool branch_taken_0x215408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215408u;
        // 0x21540c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215408) {
            ctx->pc = 0x21542Cu;
            goto label_21542c;
        }
    }
    ctx->pc = 0x215410u;
    // 0x215410: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x215410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x215414: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215414u;
    {
        const bool branch_taken_0x215414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215414u;
        // 0x215418: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215414) {
            ctx->pc = 0x21542Cu;
            goto label_21542c;
        }
    }
    ctx->pc = 0x21541Cu;
    // 0x21541c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21541Cu;
    {
        const bool branch_taken_0x21541c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21541Cu;
        // 0x215420: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21541c) {
            ctx->pc = 0x21542Cu;
            goto label_21542c;
        }
    }
    ctx->pc = 0x215424u;
    // 0x215424: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215424u;
    {
        const bool branch_taken_0x215424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x215428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215424u;
        // 0x215428: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215424) {
            ctx->pc = 0x215434u;
            goto label_215434;
        }
    }
    ctx->pc = 0x21542Cu;
label_21542c:
    // 0x21542c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21542cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215434:
    // 0x215434: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x215434u;
    {
        const bool branch_taken_0x215434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x215434) {
            ctx->pc = 0x215448u;
            goto label_215448;
        }
    }
    ctx->pc = 0x21543Cu;
    // 0x21543c: 0x8fa20fe4  lw          $v0, 0xFE4($sp)
    ctx->pc = 0x21543cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
    // 0x215440: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x215440u;
    {
        const bool branch_taken_0x215440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215440u;
        // 0x215444: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215440) {
            ctx->pc = 0x215460u;
            goto label_215460;
        }
    }
    ctx->pc = 0x215448u;
label_215448:
    // 0x215448: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215448u;
    {
        const bool branch_taken_0x215448 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x21544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215448u;
        // 0x21544c: 0x8fa50fe4  lw          $a1, 0xFE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215448) {
            ctx->pc = 0x215458u;
            goto label_215458;
        }
    }
    ctx->pc = 0x215450u;
    // 0x215450: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215450u;
    SET_GPR_U32(ctx, 31, 0x215458u);
    ctx->pc = 0x215454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215450u;
    // 0x215454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215450u, 0x215458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215458u;
label_215458:
    // 0x215458: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x215458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21545c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21545cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_215460:
    // 0x215460: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x215460u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x215464: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215468: 0x7bb11020  lq          $s1, 0x1020($sp)
    ctx->pc = 0x215468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4128)));
    // 0x21546c: 0x7bb01030  lq          $s0, 0x1030($sp)
    ctx->pc = 0x21546cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4144)));
    // 0x215470: 0x7bb21010  lq          $s2, 0x1010($sp)
    ctx->pc = 0x215470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4112)));
    // 0x215474: 0x7bb31000  lq          $s3, 0x1000($sp)
    ctx->pc = 0x215474u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x215478: 0xdfbf0ff0  ld          $ra, 0xFF0($sp)
    ctx->pc = 0x215478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x21547c: 0x3e00008  jr          $ra
    ctx->pc = 0x21547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21547Cu;
        // 0x215480: 0x27bd1040  addiu       $sp, $sp, 0x1040 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21547Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215484u;
    // 0x215484: 0x0  nop
    ctx->pc = 0x215484u;
    // NOP
}
