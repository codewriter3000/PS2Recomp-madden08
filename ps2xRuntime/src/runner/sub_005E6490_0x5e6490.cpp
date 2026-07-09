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

// Function: sub_005E6490
// Address: 0x5e6490 - 0x5e6598
void sub_005E6490_0x5e6490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6490_0x5e6490");
#endif

    switch (ctx->pc) {
        case 0x5e64d0u: goto label_5e64d0;
        case 0x5e64e4u: goto label_5e64e4;
        case 0x5e64ecu: goto label_5e64ec;
        case 0x5e6500u: goto label_5e6500;
        case 0x5e651cu: goto label_5e651c;
        case 0x5e6548u: goto label_5e6548;
        case 0x5e6564u: goto label_5e6564;
        case 0x5e657cu: goto label_5e657c;
        default: break;
    }

    ctx->pc = 0x5e6490u;

    // 0x5e6490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e6490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e6494: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e6494u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e6498: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e6498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e649c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5e649cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5e64a0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x5e64a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5e64a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5e64a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5e64a8: 0x58c03  sra         $s1, $a1, 16
    ctx->pc = 0x5e64a8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5e64ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e64acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e64b0: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5e64b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e64b4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5E64B4u;
    {
        const bool branch_taken_0x5e64b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E64B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E64B4u;
        // 0x5e64b8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e64b4) {
            ctx->pc = 0x5E657Cu;
            goto label_5e657c;
        }
    }
    ctx->pc = 0x5E64BCu;
    // 0x5e64bc: 0x3c056570  lui         $a1, 0x6570
    ctx->pc = 0x5e64bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25968 << 16));
    // 0x5e64c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e64c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e64c4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e64c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e64c8: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E64C8u;
    SET_GPR_U32(ctx, 31, 0x5E64D0u);
    ctx->pc = 0x5E64CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E64C8u;
    // 0x5e64cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E64C8u, 0x5E64D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E64D0u;
label_5e64d0:
    // 0x5e64d0: 0x3c057950  lui         $a1, 0x7950
    ctx->pc = 0x5e64d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31056 << 16));
    // 0x5e64d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e64d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e64d8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e64d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e64dc: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E64DCu;
    SET_GPR_U32(ctx, 31, 0x5E64E4u);
    ctx->pc = 0x5E64E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E64DCu;
    // 0x5e64e0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E64DCu, 0x5E64E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E64E4u;
label_5e64e4:
    // 0x5e64e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E64E4u;
    SET_GPR_U32(ctx, 31, 0x5E64ECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E64E4u, 0x5E64ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E64ECu;
label_5e64ec:
    // 0x5e64ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5e64ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5e64f0: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E64F0u;
    {
        const bool branch_taken_0x5e64f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e64f0) {
            ctx->pc = 0x5E6514u;
            goto label_5e6514;
        }
    }
    ctx->pc = 0x5E64F8u;
    // 0x5e64f8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5E64F8u;
    SET_GPR_U32(ctx, 31, 0x5E6500u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5E64F8u, 0x5E6500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6500u;
label_5e6500:
    // 0x5e6500: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5e6500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5e6504: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E6504u;
    {
        const bool branch_taken_0x5e6504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5E6508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6504u;
        // 0x5e6508: 0x111023  negu        $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6504) {
            ctx->pc = 0x5E6514u;
            goto label_5e6514;
        }
    }
    ctx->pc = 0x5E650Cu;
    // 0x5e650c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5e650cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5e6510: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x5e6510u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_5e6514:
    // 0x5e6514: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5E6514u;
    SET_GPR_U32(ctx, 31, 0x5E651Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5E6514u, 0x5E651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E651Cu;
label_5e651c:
    // 0x5e651c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5e651cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5e6520: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5e6520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5e6524: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5e6524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5e6528: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5e6528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5e652c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5e652cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5e6530: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5e6530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e6534: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e6534u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e6538: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5e6538u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5e653c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5e653cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5e6540: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E6540u;
    SET_GPR_U32(ctx, 31, 0x5E6548u);
    ctx->pc = 0x5E6544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6540u;
    // 0x5e6544: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E6540u, 0x5E6548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6548u;
label_5e6548:
    // 0x5e6548: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5e6548u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e654c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5E654Cu;
    {
        const bool branch_taken_0x5e654c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E654Cu;
        // 0x5e6550: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e654c) {
            ctx->pc = 0x5E657Cu;
            goto label_5e657c;
        }
    }
    ctx->pc = 0x5E6554u;
    // 0x5e6554: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E6554u;
    {
        const bool branch_taken_0x5e6554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e6554) {
            ctx->pc = 0x5E6558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E6554u;
            // 0x5e6558: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E6580u;
            goto label_5e6580;
        }
    }
    ctx->pc = 0x5E655Cu;
    // 0x5e655c: 0xc175fe6  jal         func_5D7F98
    ctx->pc = 0x5E655Cu;
    SET_GPR_U32(ctx, 31, 0x5E6564u);
    ctx->pc = 0x5D7F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F98u, 0x5E655Cu, 0x5E6564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6564u;
label_5e6564:
    // 0x5e6564: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e6564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6568: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5e6568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e656c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5e656cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6570: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5e6570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5e6574: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E6574u;
    SET_GPR_U32(ctx, 31, 0x5E657Cu);
    ctx->pc = 0x5E6578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6574u;
    // 0x5e6578: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E6574u, 0x5E657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E657Cu;
label_5e657c:
    // 0x5e657c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e657cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5e6580:
    // 0x5e6580: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5e6580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e6584: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5e6584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e6588: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e6588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e658c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E658Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E658Cu;
        // 0x5e6590: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E658Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6594u;
    // 0x5e6594: 0x0  nop
    ctx->pc = 0x5e6594u;
    // NOP
}
