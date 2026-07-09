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

// Function: sub_0082BE88
// Address: 0x82be88 - 0x82c1b8
void sub_0082BE88_0x82be88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082BE88_0x82be88");
#endif

    switch (ctx->pc) {
        case 0x82beccu: goto label_82becc;
        case 0x82bed8u: goto label_82bed8;
        case 0x82bf0cu: goto label_82bf0c;
        case 0x82bf58u: goto label_82bf58;
        case 0x82bf7cu: goto label_82bf7c;
        case 0x82bff0u: goto label_82bff0;
        case 0x82c020u: goto label_82c020;
        case 0x82c054u: goto label_82c054;
        case 0x82c07cu: goto label_82c07c;
        case 0x82c0a8u: goto label_82c0a8;
        case 0x82c0e0u: goto label_82c0e0;
        case 0x82c10cu: goto label_82c10c;
        case 0x82c138u: goto label_82c138;
        case 0x82c164u: goto label_82c164;
        default: break;
    }

    ctx->pc = 0x82be88u;

    // 0x82be88: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x82be88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x82be8c: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x82be8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x82be90: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x82be90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x82be94: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x82be94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x82be98: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x82be98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82be9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82be9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82bea0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x82bea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x82bea4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x82bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x82bea8: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x82bea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x82beac: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x82beacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82beb0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x82beb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x82beb4: 0xffb500b0  sd          $s5, 0xB0($sp)
    ctx->pc = 0x82beb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 21));
    // 0x82beb8: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x82beb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
    // 0x82bebc: 0xffb30090  sd          $s3, 0x90($sp)
    ctx->pc = 0x82bebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 19));
    // 0x82bec0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x82bec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x82bec4: 0xc20b942  jal         func_82E508
    ctx->pc = 0x82BEC4u;
    SET_GPR_U32(ctx, 31, 0x82BECCu);
    ctx->pc = 0x82BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BEC4u;
    // 0x82bec8: 0xffb10070  sd          $s1, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82E508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82E508u, 0x82BEC4u, 0x82BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BECCu;
label_82becc:
    // 0x82becc: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x82BECCu;
    {
        const bool branch_taken_0x82becc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BECCu;
        // 0x82bed0: 0xdfbf00d0  ld          $ra, 0xD0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82becc) {
            ctx->pc = 0x82C190u;
            goto label_82c190;
        }
    }
    ctx->pc = 0x82BED4u;
    // 0x82bed4: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x82bed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_82bed8:
    // 0x82bed8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x82bed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82bedc: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x82bedcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x82bee0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x82BEE0u;
    {
        const bool branch_taken_0x82bee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82bee0) {
            ctx->pc = 0x82BEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82BEE0u;
            // 0x82bee4: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82BEF0u;
            goto label_82bef0;
        }
    }
    ctx->pc = 0x82BEE8u;
    // 0x82bee8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x82BEE8u;
    {
        const bool branch_taken_0x82bee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BEE8u;
        // 0x82beec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bee8) {
            ctx->pc = 0x82C18Cu;
            goto label_82c18c;
        }
    }
    ctx->pc = 0x82BEF0u;
label_82bef0:
    // 0x82bef0: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x82bef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82bef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82bef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82bef8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x82bef8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82befc: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x82befcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x82bf00: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x82bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x82bf04: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82BF04u;
    SET_GPR_U32(ctx, 31, 0x82BF0Cu);
    ctx->pc = 0x82BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BF04u;
    // 0x82bf08: 0xac4006dc  sw          $zero, 0x6DC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82BF04u, 0x82BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BF0Cu;
label_82bf0c:
    // 0x82bf0c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82bf10: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x82bf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x82bf14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82bf14u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82bf18: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x82BF18u;
    {
        const bool branch_taken_0x82bf18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BF18u;
        // 0x82bf1c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bf18) {
            ctx->pc = 0x82BFA4u;
            goto label_82bfa4;
        }
    }
    ctx->pc = 0x82BF20u;
    // 0x82bf20: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x82bf20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x82bf24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82bf24u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82bf28: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x82bf28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x82bf2c: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x82BF2Cu;
    {
        const bool branch_taken_0x82bf2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BF2Cu;
        // 0x82bf30: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bf2c) {
            ctx->pc = 0x82BFA8u;
            goto label_82bfa8;
        }
    }
    ctx->pc = 0x82BF34u;
    // 0x82bf34: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x82bf34u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x82bf38: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x82bf38u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x82bf3c: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x82bf3cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x82bf40: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x82bf40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x82bf44: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x82bf44u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x82bf48: 0x3673b400  ori         $s3, $s3, 0xB400
    ctx->pc = 0x82bf48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46080);
    // 0x82bf4c: 0x3652b020  ori         $s2, $s2, 0xB020
    ctx->pc = 0x82bf4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)45088);
    // 0x82bf50: 0x36312010  ori         $s1, $s1, 0x2010
    ctx->pc = 0x82bf50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8208);
    // 0x82bf54: 0x0  nop
    ctx->pc = 0x82bf54u;
    // NOP
label_82bf58:
    // 0x82bf58: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x82bf58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x82bf5c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x82BF5Cu;
    {
        const bool branch_taken_0x82bf5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82bf5c) {
            ctx->pc = 0x82BF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82BF5Cu;
            // 0x82bf60: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82BF80u;
            goto label_82bf80;
        }
    }
    ctx->pc = 0x82BF64u;
    // 0x82bf64: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82bf68: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x82bf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x82bf6c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x82BF6Cu;
    {
        const bool branch_taken_0x82bf6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82bf6c) {
            ctx->pc = 0x82BF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82BF6Cu;
            // 0x82bf70: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82BF80u;
            goto label_82bf80;
        }
    }
    ctx->pc = 0x82BF74u;
    // 0x82bf74: 0xc20a48a  jal         func_829228
    ctx->pc = 0x82BF74u;
    SET_GPR_U32(ctx, 31, 0x82BF7Cu);
    ctx->pc = 0x82BF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BF74u;
    // 0x82bf78: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829228u, 0x82BF74u, 0x82BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BF7Cu;
label_82bf7c:
    // 0x82bf7c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x82bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_82bf80:
    // 0x82bf80: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x82BF80u;
    {
        const bool branch_taken_0x82bf80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82bf80) {
            ctx->pc = 0x82BFE8u;
            goto label_82bfe8;
        }
    }
    ctx->pc = 0x82BF88u;
    // 0x82bf88: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x82bf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82bf8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82BF8Cu;
    {
        const bool branch_taken_0x82bf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BF8Cu;
        // 0x82bf90: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bf8c) {
            ctx->pc = 0x82BFA8u;
            goto label_82bfa8;
        }
    }
    ctx->pc = 0x82BF94u;
    // 0x82bf94: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x82bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x82bf98: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x82bf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x82bf9c: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x82BF9Cu;
    {
        const bool branch_taken_0x82bf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82bf9c) {
            ctx->pc = 0x82BF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82bf58;
        }
    }
    ctx->pc = 0x82BFA4u;
label_82bfa4:
    // 0x82bfa4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_82bfa8:
    // 0x82bfa8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82bfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82bfac: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82bfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82bfb0: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x82bfb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x82bfb4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82bfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82bfb8: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x82bfb8u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x82bfbc: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x82bfbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82bfc0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82bfc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82bfc4: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x82BFC4u;
    {
        const bool branch_taken_0x82bfc4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x82BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BFC4u;
        // 0x82bfc8: 0xae020848  sw          $v0, 0x848($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bfc4) {
            ctx->pc = 0x82BFF8u;
            goto label_82bff8;
        }
    }
    ctx->pc = 0x82BFCCu;
    // 0x82bfcc: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x82bfccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x82bfd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x82BFD0u;
    {
        const bool branch_taken_0x82bfd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BFD0u;
        // 0x82bfd4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bfd0) {
            ctx->pc = 0x82BFE0u;
            goto label_82bfe0;
        }
    }
    ctx->pc = 0x82BFD8u;
    // 0x82bfd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x82BFD8u;
    {
        const bool branch_taken_0x82bfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BFD8u;
        // 0x82bfdc: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bfd8) {
            ctx->pc = 0x82BFFCu;
            goto label_82bffc;
        }
    }
    ctx->pc = 0x82BFE0u;
label_82bfe0:
    // 0x82bfe0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82BFE0u;
    {
        const bool branch_taken_0x82bfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BFE0u;
        // 0x82bfe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bfe0) {
            ctx->pc = 0x82BFFCu;
            goto label_82bffc;
        }
    }
    ctx->pc = 0x82BFE8u;
label_82bfe8:
    // 0x82bfe8: 0xc20aa2e  jal         func_82A8B8
    ctx->pc = 0x82BFE8u;
    SET_GPR_U32(ctx, 31, 0x82BFF0u);
    ctx->pc = 0x82A8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A8B8u, 0x82BFE8u, 0x82BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BFF0u;
label_82bff0:
    // 0x82bff0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x82BFF0u;
    {
        const bool branch_taken_0x82bff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BFF0u;
        // 0x82bff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bff0) {
            ctx->pc = 0x82C024u;
            goto label_82c024;
        }
    }
    ctx->pc = 0x82BFF8u;
label_82bff8:
    // 0x82bff8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x82bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_82bffc:
    // 0x82bffc: 0xae02084c  sw          $v0, 0x84C($s0)
    ctx->pc = 0x82bffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 2));
    // 0x82c000: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c004: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x82c004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x82c008: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82c008u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82c00c: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x82c00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x82c010: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x82C010u;
    {
        const bool branch_taken_0x82c010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C010u;
        // 0x82c014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c010) {
            ctx->pc = 0x82C020u;
            goto label_82c020;
        }
    }
    ctx->pc = 0x82C018u;
    // 0x82c018: 0xc20aa56  jal         func_82A958
    ctx->pc = 0x82C018u;
    SET_GPR_U32(ctx, 31, 0x82C020u);
    ctx->pc = 0x82C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C018u;
    // 0x82c01c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82A958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A958u, 0x82C018u, 0x82C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C020u;
label_82c020:
    // 0x82c020: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x82c020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_82c024:
    // 0x82c024: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x82C024u;
    {
        const bool branch_taken_0x82c024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82c024) {
            ctx->pc = 0x82C028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C024u;
            // 0x82c028: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C040u;
            goto label_82c040;
        }
    }
    ctx->pc = 0x82C02Cu;
    // 0x82c02c: 0x8e040878  lw          $a0, 0x878($s0)
    ctx->pc = 0x82c02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x82c030: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x82c030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82c034: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82c034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82c038: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x82C038u;
    {
        const bool branch_taken_0x82c038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C038u;
        // 0x82c03c: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c038) {
            ctx->pc = 0x82C18Cu;
            goto label_82c18c;
        }
    }
    ctx->pc = 0x82C040u;
label_82c040:
    // 0x82c040: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x82C040u;
    {
        const bool branch_taken_0x82c040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C040u;
        // 0x82c044: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c040) {
            ctx->pc = 0x82C08Cu;
            goto label_82c08c;
        }
    }
    ctx->pc = 0x82C048u;
    // 0x82c048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c04c: 0xc20b488  jal         func_82D220
    ctx->pc = 0x82C04Cu;
    SET_GPR_U32(ctx, 31, 0x82C054u);
    ctx->pc = 0x82C050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C04Cu;
    // 0x82c050: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82C04Cu, 0x82C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C054u;
label_82c054:
    // 0x82c054: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C054u;
    {
        const bool branch_taken_0x82c054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82c054) {
            ctx->pc = 0x82C058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C054u;
            // 0x82c058: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C06Cu;
            goto label_82c06c;
        }
    }
    ctx->pc = 0x82C05Cu;
    // 0x82c05c: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x82c05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x82c060: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82C060u;
    {
        const bool branch_taken_0x82c060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82c060) {
            ctx->pc = 0x82C074u;
            goto label_82c074;
        }
    }
    ctx->pc = 0x82C068u;
    // 0x82c068: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x82c068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_82c06c:
    // 0x82c06c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x82C06Cu;
    {
        const bool branch_taken_0x82c06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C06Cu;
        // 0x82c070: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c06c) {
            ctx->pc = 0x82C18Cu;
            goto label_82c18c;
        }
    }
    ctx->pc = 0x82C074u;
label_82c074:
    // 0x82c074: 0xc20b336  jal         func_82CCD8
    ctx->pc = 0x82C074u;
    SET_GPR_U32(ctx, 31, 0x82C07Cu);
    ctx->pc = 0x82C078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C074u;
    // 0x82c078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CCD8u, 0x82C074u, 0x82C07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C07Cu;
label_82c07c:
    // 0x82c07c: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x82c07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x82c080: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x82C080u;
    {
        const bool branch_taken_0x82c080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C080u;
        // 0x82c084: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c080) {
            ctx->pc = 0x82C0E8u;
            goto label_82c0e8;
        }
    }
    ctx->pc = 0x82C088u;
    // 0x82c088: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x82c088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_82c08c:
    // 0x82c08c: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x82c08cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x82c090: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82C090u;
    {
        const bool branch_taken_0x82c090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C090u;
        // 0x82c094: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c090) {
            ctx->pc = 0x82C0B0u;
            goto label_82c0b0;
        }
    }
    ctx->pc = 0x82C098u;
    // 0x82c098: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82c098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82c09c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c0a0: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82C0A0u;
    SET_GPR_U32(ctx, 31, 0x82C0A8u);
    ctx->pc = 0x82C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C0A0u;
    // 0x82c0a4: 0x24a52e80  addiu       $a1, $a1, 0x2E80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82C0A0u, 0x82C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C0A8u;
label_82c0a8:
    // 0x82c0a8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x82C0A8u;
    {
        const bool branch_taken_0x82c0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C0A8u;
        // 0x82c0ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c0a8) {
            ctx->pc = 0x82C18Cu;
            goto label_82c18c;
        }
    }
    ctx->pc = 0x82C0B0u;
label_82c0b0:
    // 0x82c0b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82c0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82c0b4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x82C0B4u;
    {
        const bool branch_taken_0x82c0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C0B4u;
        // 0x82c0b8: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c0b4) {
            ctx->pc = 0x82C0F4u;
            goto label_82c0f4;
        }
    }
    ctx->pc = 0x82C0BCu;
    // 0x82c0bc: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x82c0bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x82c0c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c0c4: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x82c0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x82c0c8: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x82c0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x82c0cc: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x82c0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x82c0d0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x82c0d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c0d4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x82c0d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c0d8: 0xc20b1e0  jal         func_82C780
    ctx->pc = 0x82C0D8u;
    SET_GPR_U32(ctx, 31, 0x82C0E0u);
    ctx->pc = 0x82C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C0D8u;
    // 0x82c0dc: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82C780u, 0x82C0D8u, 0x82C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C0E0u;
label_82c0e0:
    // 0x82c0e0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x82C0E0u;
    {
        const bool branch_taken_0x82c0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C0E0u;
        // 0x82c0e4: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c0e0) {
            ctx->pc = 0x82C118u;
            goto label_82c118;
        }
    }
    ctx->pc = 0x82C0E8u;
label_82c0e8:
    // 0x82c0e8: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x82c0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x82c0ec: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x82C0ECu;
    {
        const bool branch_taken_0x82c0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C0ECu;
        // 0x82c0f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c0ec) {
            ctx->pc = 0x82C18Cu;
            goto label_82c18c;
        }
    }
    ctx->pc = 0x82C0F4u;
label_82c0f4:
    // 0x82c0f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c0f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x82c0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c0fc: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x82c0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x82c100: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x82c100u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c104: 0xc20b4e2  jal         func_82D388
    ctx->pc = 0x82C104u;
    SET_GPR_U32(ctx, 31, 0x82C10Cu);
    ctx->pc = 0x82C108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C104u;
    // 0x82c108: 0x27a80048  addiu       $t0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D388u, 0x82C104u, 0x82C10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C10Cu;
label_82c10c:
    // 0x82c10c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x82C10Cu;
    {
        const bool branch_taken_0x82c10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C10Cu;
        // 0x82c110: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c10c) {
            ctx->pc = 0x82C140u;
            goto label_82c140;
        }
    }
    ctx->pc = 0x82C114u;
    // 0x82c114: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x82c114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_82c118:
    // 0x82c118: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x82c118u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c11c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x82c11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x82c120: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x82c120u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c124: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x82c124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x82c128: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c12c: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x82c12cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x82c130: 0xc20acd4  jal         func_82B350
    ctx->pc = 0x82C130u;
    SET_GPR_U32(ctx, 31, 0x82C138u);
    ctx->pc = 0x82C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C130u;
    // 0x82c134: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82B350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82B350u, 0x82C130u, 0x82C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C138u;
label_82c138:
    // 0x82c138: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82C138u;
    {
        const bool branch_taken_0x82c138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C138u;
        // 0x82c13c: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c138) {
            ctx->pc = 0x82C14Cu;
            goto label_82c14c;
        }
    }
    ctx->pc = 0x82C140u;
label_82c140:
    // 0x82c140: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x82c140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x82c144: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x82C144u;
    {
        const bool branch_taken_0x82c144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C144u;
        // 0x82c148: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c144) {
            ctx->pc = 0x82C18Cu;
            goto label_82c18c;
        }
    }
    ctx->pc = 0x82C14Cu;
label_82c14c:
    // 0x82c14c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x82C14Cu;
    {
        const bool branch_taken_0x82c14c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x82c14c) {
            ctx->pc = 0x82C150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C14Cu;
            // 0x82c150: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C16Cu;
            goto label_82c16c;
        }
    }
    ctx->pc = 0x82C154u;
    // 0x82c154: 0x8e050820  lw          $a1, 0x820($s0)
    ctx->pc = 0x82c154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82c158: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c15c: 0xc20ae8a  jal         func_82BA28
    ctx->pc = 0x82C15Cu;
    SET_GPR_U32(ctx, 31, 0x82C164u);
    ctx->pc = 0x82C160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C15Cu;
    // 0x82c160: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x82BA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82BA28u, 0x82C15Cu, 0x82C164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C164u;
label_82c164:
    // 0x82c164: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x82c164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82c168: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x82c168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
label_82c16c:
    // 0x82c16c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x82c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x82c170: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x82c170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x82c174: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x82c174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x82c178: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x82c178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x82c17c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x82c17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x82c180: 0xae020820  sw          $v0, 0x820($s0)
    ctx->pc = 0x82c180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2080), GPR_U32(ctx, 2));
    // 0x82c184: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x82C184u;
    {
        const bool branch_taken_0x82c184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C184u;
        // 0x82c188: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c184) {
            ctx->pc = 0x82BED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82bed8;
        }
    }
    ctx->pc = 0x82C18Cu;
label_82c18c:
    // 0x82c18c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x82c18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_82c190:
    // 0x82c190: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x82c190u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x82c194: 0xdfb500b0  ld          $s5, 0xB0($sp)
    ctx->pc = 0x82c194u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x82c198: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x82c198u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82c19c: 0xdfb30090  ld          $s3, 0x90($sp)
    ctx->pc = 0x82c19cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82c1a0: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x82c1a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82c1a4: 0xdfb10070  ld          $s1, 0x70($sp)
    ctx->pc = 0x82c1a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82c1a8: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x82c1a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82c1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x82C1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C1ACu;
        // 0x82c1b0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82C1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82C1B4u;
    // 0x82c1b4: 0x0  nop
    ctx->pc = 0x82c1b4u;
    // NOP
}
