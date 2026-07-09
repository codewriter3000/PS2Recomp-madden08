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

// Function: sub_00473FB8
// Address: 0x473fb8 - 0x474238
void sub_00473FB8_0x473fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00473FB8_0x473fb8");
#endif

    switch (ctx->pc) {
        case 0x474004u: goto label_474004;
        case 0x47401cu: goto label_47401c;
        case 0x474040u: goto label_474040;
        case 0x474064u: goto label_474064;
        case 0x474208u: goto label_474208;
        default: break;
    }

    ctx->pc = 0x473fb8u;

    // 0x473fb8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x473fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x473fbc: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x473fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x473fc0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x473fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x473fc4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x473fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473fc8: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x473fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x473fcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x473fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473fd0: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x473fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x473fd4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x473fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473fd8: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x473fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x473fdc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x473fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473fe0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x473fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x473fe4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x473fe4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473fe8: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x473fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x473fec: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x473fecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473ff0: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x473ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x473ff4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x473ff4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473ff8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x473ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x473ffc: 0xc155f78  jal         func_557DE0
    ctx->pc = 0x473FFCu;
    SET_GPR_U32(ctx, 31, 0x474004u);
    ctx->pc = 0x474000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473FFCu;
    // 0x474000: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DE0u, 0x473FFCu, 0x474004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474004u;
label_474004:
    // 0x474004: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x474004u;
    {
        const bool branch_taken_0x474004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474004u;
        // 0x474008: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474004) {
            ctx->pc = 0x474064u;
            goto label_474064;
        }
    }
    ctx->pc = 0x47400Cu;
    // 0x47400c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47400Cu;
    {
        const bool branch_taken_0x47400c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x474010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47400Cu;
        // 0x474010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47400c) {
            ctx->pc = 0x474024u;
            goto label_474024;
        }
    }
    ctx->pc = 0x474014u;
    // 0x474014: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x474014u;
    SET_GPR_U32(ctx, 31, 0x47401Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x474014u, 0x47401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47401Cu;
label_47401c:
    // 0x47401c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47401Cu;
    {
        const bool branch_taken_0x47401c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47401Cu;
        // 0x474020: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47401c) {
            ctx->pc = 0x474028u;
            goto label_474028;
        }
    }
    ctx->pc = 0x474024u;
label_474024:
    // 0x474024: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x474024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_474028:
    // 0x474028: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x474028u;
    {
        const bool branch_taken_0x474028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474028u;
        // 0x47402c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474028) {
            ctx->pc = 0x474064u;
            goto label_474064;
        }
    }
    ctx->pc = 0x474030u;
    // 0x474030: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x474030u;
    {
        const bool branch_taken_0x474030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x474034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474030u;
        // 0x474034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474030) {
            ctx->pc = 0x474048u;
            goto label_474048;
        }
    }
    ctx->pc = 0x474038u;
    // 0x474038: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x474038u;
    SET_GPR_U32(ctx, 31, 0x474040u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x474038u, 0x474040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474040u;
label_474040:
    // 0x474040: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x474040u;
    {
        const bool branch_taken_0x474040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474040u;
        // 0x474044: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x474040) {
            ctx->pc = 0x47404Cu;
            goto label_47404c;
        }
    }
    ctx->pc = 0x474048u;
label_474048:
    // 0x474048: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x474048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47404c:
    // 0x47404c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47404Cu;
    {
        const bool branch_taken_0x47404c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47404Cu;
        // 0x474050: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47404c) {
            ctx->pc = 0x474064u;
            goto label_474064;
        }
    }
    ctx->pc = 0x474054u;
    // 0x474054: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x474054u;
    {
        const bool branch_taken_0x474054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474054) {
            ctx->pc = 0x474064u;
            goto label_474064;
        }
    }
    ctx->pc = 0x47405Cu;
    // 0x47405c: 0xc11cf22  jal         func_473C88
    ctx->pc = 0x47405Cu;
    SET_GPR_U32(ctx, 31, 0x474064u);
    ctx->pc = 0x474060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47405Cu;
    // 0x474060: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473C88u, 0x47405Cu, 0x474064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474064u;
label_474064:
    // 0x474064: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x474064u;
    {
        const bool branch_taken_0x474064 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x474068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474064u;
        // 0x474068: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474064) {
            ctx->pc = 0x474090u;
            goto label_474090;
        }
    }
    ctx->pc = 0x47406Cu;
    // 0x47406c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x47406cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x474070: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x474070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x474074: 0x3c034156  lui         $v1, 0x4156
    ctx->pc = 0x474074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16726 << 16));
    // 0x474078: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x474078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x47407c: 0x3463524d  ori         $v1, $v1, 0x524D
    ctx->pc = 0x47407cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21069);
    // 0x474080: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x474080u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x474084: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x474084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x474088: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x474088u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x47408c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x47408cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_474090:
    // 0x474090: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x474090u;
    {
        const bool branch_taken_0x474090 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x474094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474090u;
        // 0x474094: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474090) {
            ctx->pc = 0x4740B8u;
            goto label_4740b8;
        }
    }
    ctx->pc = 0x474098u;
    // 0x474098: 0x3c034e55  lui         $v1, 0x4E55
    ctx->pc = 0x474098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20053 << 16));
    // 0x47409c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x47409cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x4740a0: 0x3463524d  ori         $v1, $v1, 0x524D
    ctx->pc = 0x4740a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21069);
    // 0x4740a4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x4740a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x4740a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4740a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4740ac: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x4740acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x4740b0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x4740b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x4740b4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x4740b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_4740b8:
    // 0x4740b8: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x4740B8u;
    {
        const bool branch_taken_0x4740b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4740BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4740B8u;
        // 0x4740bc: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4740b8) {
            ctx->pc = 0x4740E0u;
            goto label_4740e0;
        }
    }
    ctx->pc = 0x4740C0u;
    // 0x4740c0: 0x3c034e4f  lui         $v1, 0x4E4F
    ctx->pc = 0x4740c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20047 << 16));
    // 0x4740c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x4740c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x4740c8: 0x3463524d  ori         $v1, $v1, 0x524D
    ctx->pc = 0x4740c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21069);
    // 0x4740cc: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x4740ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x4740d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4740d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4740d4: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x4740d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x4740d8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x4740d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x4740dc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x4740dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_4740e0:
    // 0x4740e0: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x4740E0u;
    {
        const bool branch_taken_0x4740e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4740E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4740E0u;
        // 0x4740e4: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4740e0) {
            ctx->pc = 0x474108u;
            goto label_474108;
        }
    }
    ctx->pc = 0x4740E8u;
    // 0x4740e8: 0x3c034e48  lui         $v1, 0x4E48
    ctx->pc = 0x4740e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20040 << 16));
    // 0x4740ec: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x4740ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x4740f0: 0x3463524d  ori         $v1, $v1, 0x524D
    ctx->pc = 0x4740f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21069);
    // 0x4740f4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x4740f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x4740f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4740f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4740fc: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x4740fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x474100: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x474100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x474104: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x474104u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_474108:
    // 0x474108: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x474108u;
    {
        const bool branch_taken_0x474108 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x47410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474108u;
        // 0x47410c: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474108) {
            ctx->pc = 0x474134u;
            goto label_474134;
        }
    }
    ctx->pc = 0x474110u;
    // 0x474110: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x474110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x474114: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x474114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x474118: 0x3c034448  lui         $v1, 0x4448
    ctx->pc = 0x474118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17480 << 16));
    // 0x47411c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x47411cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x474120: 0x3463524d  ori         $v1, $v1, 0x524D
    ctx->pc = 0x474120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21069);
    // 0x474124: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x474124u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x474128: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x474128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x47412c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x47412cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x474130: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x474130u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_474134:
    // 0x474134: 0x12c00009  beqz        $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x474134u;
    {
        const bool branch_taken_0x474134 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x474138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474134u;
        // 0x474138: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474134) {
            ctx->pc = 0x47415Cu;
            goto label_47415c;
        }
    }
    ctx->pc = 0x47413Cu;
    // 0x47413c: 0x3c035344  lui         $v1, 0x5344
    ctx->pc = 0x47413cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21316 << 16));
    // 0x474140: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x474140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x474144: 0x3463524d  ori         $v1, $v1, 0x524D
    ctx->pc = 0x474144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21069);
    // 0x474148: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x474148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x47414c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x47414cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x474150: 0xac560000  sw          $s6, 0x0($v0)
    ctx->pc = 0x474150u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 22));
    // 0x474154: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x474154u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x474158: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x474158u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_47415c:
    // 0x47415c: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x47415Cu;
    {
        const bool branch_taken_0x47415c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x474160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47415Cu;
        // 0x474160: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47415c) {
            ctx->pc = 0x474208u;
            goto label_474208;
        }
    }
    ctx->pc = 0x474164u;
    // 0x474164: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x474164u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x474168: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x474168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x47416c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x47416cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x474170: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x474170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x474174: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x474174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x474178: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x474178u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
    // 0x47417c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x47417cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x474180: 0xac480004  sw          $t0, 0x4($v0)
    ctx->pc = 0x474180u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 8));
    // 0x474184: 0x3c064352  lui         $a2, 0x4352
    ctx->pc = 0x474184u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17234 << 16));
    // 0x474188: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x474188u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x47418c: 0x34c64d53  ori         $a2, $a2, 0x4D53
    ctx->pc = 0x47418cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)19795);
    // 0x474190: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x474190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x474194: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x474194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x474198: 0x340486a4  ori         $a0, $zero, 0x86A4
    ctx->pc = 0x474198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34468);
    // 0x47419c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x47419cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x4741a0: 0x34849aa6  ori         $a0, $a0, 0x9AA6
    ctx->pc = 0x4741a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39590);
    // 0x4741a4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x4741a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x4741a8: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x4741a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x4741ac: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x4741acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x4741b0: 0x3484524d  ori         $a0, $a0, 0x524D
    ctx->pc = 0x4741b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21069);
    // 0x4741b4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4741b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4741b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4741b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4741bc: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x4741bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x4741c0: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x4741c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x4741c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4741c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4741c8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x4741c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x4741cc: 0x3c045454  lui         $a0, 0x5454
    ctx->pc = 0x4741ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21588 << 16));
    // 0x4741d0: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x4741d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x4741d4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4741d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4741d8: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x4741d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
    // 0x4741dc: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x4741dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x4741e0: 0xafbd00a8  sw          $sp, 0xA8($sp)
    ctx->pc = 0x4741e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 29));
    // 0x4741e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4741e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4741e8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x4741e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x4741ec: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x4741ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4741f0: 0xafa800ac  sw          $t0, 0xAC($sp)
    ctx->pc = 0x4741f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 8));
    // 0x4741f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4741f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4741f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4741f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4741fc: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x4741fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x474200: 0xc1fea2e  jal         func_7FA8B8
    ctx->pc = 0x474200u;
    SET_GPR_U32(ctx, 31, 0x474208u);
    ctx->pc = 0x474204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474200u;
    // 0x474204: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA8B8u, 0x474200u, 0x474208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474208u;
label_474208:
    // 0x474208: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x474208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x47420c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x47420cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x474210: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x474210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x474214: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x474214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x474218: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x474218u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x47421c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x47421cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x474220: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x474220u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x474224: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x474224u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x474228: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x474228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x47422c: 0x3e00008  jr          $ra
    ctx->pc = 0x47422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x474230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47422Cu;
        // 0x474230: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47422Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474234u;
    // 0x474234: 0x0  nop
    ctx->pc = 0x474234u;
    // NOP
}
