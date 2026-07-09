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

// Function: FUN_004dc8c8
// Address: 0x4dc8c8 - 0x4dcb40
void FUN_004dc8c8_0x4dc8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004dc8c8_0x4dc8c8");
#endif

    switch (ctx->pc) {
        case 0x4dc910u: goto label_4dc910;
        case 0x4dc91cu: goto label_4dc91c;
        case 0x4dc934u: goto label_4dc934;
        case 0x4dc940u: goto label_4dc940;
        case 0x4dc950u: goto label_4dc950;
        case 0x4dc974u: goto label_4dc974;
        case 0x4dc988u: goto label_4dc988;
        case 0x4dc9a8u: goto label_4dc9a8;
        case 0x4dc9acu: goto label_4dc9ac;
        case 0x4dc9e4u: goto label_4dc9e4;
        case 0x4dc9f8u: goto label_4dc9f8;
        case 0x4dca24u: goto label_4dca24;
        case 0x4dca58u: goto label_4dca58;
        case 0x4dca90u: goto label_4dca90;
        case 0x4dcaa0u: goto label_4dcaa0;
        default: break;
    }

    ctx->pc = 0x4dc8c8u;

    // 0x4dc8c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4dc8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4dc8cc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4dc8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4dc8d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4dc8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4dc8d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4dc8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4dc8d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4dc8d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc8dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4dc8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4dc8e0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4dc8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4dc8e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4dc8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4dc8e8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4dc8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4dc8ec: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4dc8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4dc8f0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4dc8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4dc8f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4dc8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4dc8f8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4dc8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4dc8fc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dc8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dc900: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4DC900u;
    {
        const bool branch_taken_0x4dc900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC900u;
        // 0x4dc904: 0x26720150  addiu       $s2, $s3, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc900) {
            ctx->pc = 0x4DCA6Cu;
            goto label_4dca6c;
        }
    }
    ctx->pc = 0x4DC908u;
    // 0x4dc908: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4DC908u;
    SET_GPR_U32(ctx, 31, 0x4DC910u);
    ctx->pc = 0x4DC90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC908u;
    // 0x4dc90c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4DC908u, 0x4DC910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC910u;
label_4dc910:
    // 0x4dc910: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4dc910u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc914: 0xc183808  jal         func_60E020
    ctx->pc = 0x4DC914u;
    SET_GPR_U32(ctx, 31, 0x4DC91Cu);
    ctx->pc = 0x4DC918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC914u;
    // 0x4dc918: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4DC914u, 0x4DC91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC91Cu;
label_4dc91c:
    // 0x4dc91c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4dc91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dc920: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DC920u;
    {
        const bool branch_taken_0x4dc920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4DC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC920u;
        // 0x4dc924: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc920) {
            ctx->pc = 0x4DC938u;
            goto label_4dc938;
        }
    }
    ctx->pc = 0x4DC928u;
    // 0x4dc928: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dc928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc92c: 0xc183c42  jal         func_60F108
    ctx->pc = 0x4DC92Cu;
    SET_GPR_U32(ctx, 31, 0x4DC934u);
    ctx->pc = 0x4DC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC92Cu;
    // 0x4dc930: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F108u, 0x4DC92Cu, 0x4DC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC934u;
label_4dc934:
    // 0x4dc934: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4dc934u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4dc938:
    // 0x4dc938: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DC938u;
    SET_GPR_U32(ctx, 31, 0x4DC940u);
    ctx->pc = 0x4DC93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC938u;
    // 0x4dc93c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DC938u, 0x4DC940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC940u;
label_4dc940:
    // 0x4dc940: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4dc940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc944: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4DC944u;
    {
        const bool branch_taken_0x4dc944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC944u;
        // 0x4dc948: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc944) {
            ctx->pc = 0x4DC9B0u;
            goto label_4dc9b0;
        }
    }
    ctx->pc = 0x4DC94Cu;
    // 0x4dc94c: 0x0  nop
    ctx->pc = 0x4dc94cu;
    // NOP
label_4dc950:
    // 0x4dc950: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4DC950u;
    {
        const bool branch_taken_0x4dc950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4DC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC950u;
        // 0x4dc954: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc950) {
            ctx->pc = 0x4DC994u;
            goto label_4dc994;
        }
    }
    ctx->pc = 0x4DC958u;
    // 0x4dc958: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dc958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dc95c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4dc95cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4dc960: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4dc960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4dc964: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4DC964u;
    {
        const bool branch_taken_0x4dc964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dc964) {
            ctx->pc = 0x4DC968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC964u;
            // 0x4dc968: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC998u;
            goto label_4dc998;
        }
    }
    ctx->pc = 0x4DC96Cu;
    // 0x4dc96c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4DC96Cu;
    SET_GPR_U32(ctx, 31, 0x4DC974u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4DC96Cu, 0x4DC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC974u;
label_4dc974:
    // 0x4dc974: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DC974u;
    {
        const bool branch_taken_0x4dc974 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC974u;
        // 0x4dc978: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc974) {
            ctx->pc = 0x4DC994u;
            goto label_4dc994;
        }
    }
    ctx->pc = 0x4DC97Cu;
    // 0x4dc97c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4dc97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc980: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DC980u;
    SET_GPR_U32(ctx, 31, 0x4DC988u);
    ctx->pc = 0x4DC984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC980u;
    // 0x4dc984: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DC980u, 0x4DC988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC988u;
label_4dc988:
    // 0x4dc988: 0x561026  xor         $v0, $v0, $s6
    ctx->pc = 0x4dc988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 22));
    // 0x4dc98c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DC98Cu;
    {
        const bool branch_taken_0x4dc98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC98Cu;
        // 0x4dc990: 0x3c2a80a  movz        $s5, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc98c) {
            ctx->pc = 0x4DC9A8u;
            goto label_4dc9a8;
        }
    }
    ctx->pc = 0x4DC994u;
label_4dc994:
    // 0x4dc994: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4dc994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4dc998:
    // 0x4dc998: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4dc998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4dc99c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4dc99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4dc9a0: 0x3c2180a  movz        $v1, $fp, $v0
    ctx->pc = 0x4dc9a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 30));
    // 0x4dc9a4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x4dc9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_4dc9a8:
    // 0x4dc9a8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4dc9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4dc9ac:
    // 0x4dc9ac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4dc9acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4dc9b0:
    // 0x4dc9b0: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x4dc9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4dc9b4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4DC9B4u;
    {
        const bool branch_taken_0x4dc9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC9B4u;
        // 0x4dc9b8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc9b4) {
            ctx->pc = 0x4DCA04u;
            goto label_4dca04;
        }
    }
    ctx->pc = 0x4DC9BCu;
    // 0x4dc9bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4dc9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc9c0: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4dc9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4dc9c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4dc9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4dc9c8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4DC9C8u;
    {
        const bool branch_taken_0x4dc9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DC9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC9C8u;
        // 0x4dc9cc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc9c8) {
            ctx->pc = 0x4DC950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4dc950;
        }
    }
    ctx->pc = 0x4DC9D0u;
    // 0x4dc9d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4dc9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc9d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4dc9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc9d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4dc9d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc9dc: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4DC9DCu;
    SET_GPR_U32(ctx, 31, 0x4DC9E4u);
    ctx->pc = 0x4DC9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC9DCu;
    // 0x4dc9e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4DC9DCu, 0x4DC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC9E4u;
label_4dc9e4:
    // 0x4dc9e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4dc9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4dc9e8: 0x1043ffef  beq         $v0, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4DC9E8u;
    {
        const bool branch_taken_0x4dc9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4DC9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC9E8u;
        // 0x4dc9ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc9e8) {
            ctx->pc = 0x4DC9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4dc9a8;
        }
    }
    ctx->pc = 0x4DC9F0u;
    // 0x4dc9f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DC9F0u;
    SET_GPR_U32(ctx, 31, 0x4DC9F8u);
    ctx->pc = 0x4DC9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC9F0u;
    // 0x4dc9f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DC9F0u, 0x4DC9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC9F8u;
label_4dc9f8:
    // 0x4dc9f8: 0x16c2ffec  bne         $s6, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4DC9F8u;
    {
        const bool branch_taken_0x4dc9f8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DC9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC9F8u;
        // 0x4dc9fc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc9f8) {
            ctx->pc = 0x4DC9ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4dc9ac;
        }
    }
    ctx->pc = 0x4DCA00u;
    // 0x4dca00: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4dca00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4dca04:
    // 0x4dca04: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x4DCA04u;
    {
        const bool branch_taken_0x4dca04 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCA04u;
        // 0x4dca08: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dca04) {
            ctx->pc = 0x4DCA6Cu;
            goto label_4dca6c;
        }
    }
    ctx->pc = 0x4DCA0Cu;
    // 0x4dca0c: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4DCA0Cu;
    {
        const bool branch_taken_0x4dca0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dca0c) {
            ctx->pc = 0x4DCA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCA0Cu;
            // 0x4dca10: 0xa640000c  sh          $zero, 0xC($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCA70u;
            goto label_4dca70;
        }
    }
    ctx->pc = 0x4DCA14u;
    // 0x4dca14: 0x52c00016  beql        $s6, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4DCA14u;
    {
        const bool branch_taken_0x4dca14 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dca14) {
            ctx->pc = 0x4DCA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCA14u;
            // 0x4dca18: 0xa640000c  sh          $zero, 0xC($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCA70u;
            goto label_4dca70;
        }
    }
    ctx->pc = 0x4DCA1Cu;
    // 0x4dca1c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4DCA1Cu;
    SET_GPR_U32(ctx, 31, 0x4DCA24u);
    ctx->pc = 0x4DCA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCA1Cu;
    // 0x4dca20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4DCA1Cu, 0x4DCA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCA24u;
label_4dca24:
    // 0x4dca24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4dca24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4dca28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dca28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dca2c: 0x0  nop
    ctx->pc = 0x4dca2cu;
    // NOP
    // 0x4dca30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dca30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dca34: 0x0  nop
    ctx->pc = 0x4dca34u;
    // NOP
    // 0x4dca38: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DCA38u;
    {
        const bool branch_taken_0x4dca38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DCA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCA38u;
        // 0x4dca3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dca38) {
            ctx->pc = 0x4DCA44u;
            goto label_4dca44;
        }
    }
    ctx->pc = 0x4DCA40u;
    // 0x4dca40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4dca40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4dca44:
    // 0x4dca44: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4dca44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4dca48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dca48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dca4c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4dca4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dca50: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x4DCA50u;
    SET_GPR_U32(ctx, 31, 0x4DCA58u);
    ctx->pc = 0x4DCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCA50u;
    // 0x4dca54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4DCA50u, 0x4DCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCA58u;
label_4dca58:
    // 0x4dca58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4dca58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dca5c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DCA5Cu;
    {
        const bool branch_taken_0x4dca5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4dca5c) {
            ctx->pc = 0x4DCA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCA5Cu;
            // 0x4dca60: 0xa640000c  sh          $zero, 0xC($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCA70u;
            goto label_4dca70;
        }
    }
    ctx->pc = 0x4DCA64u;
    // 0x4dca64: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4DCA64u;
    {
        const bool branch_taken_0x4dca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCA64u;
        // 0x4dca68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dca64) {
            ctx->pc = 0x4DCB10u;
            goto label_4dcb10;
        }
    }
    ctx->pc = 0x4DCA6Cu;
label_4dca6c:
    // 0x4dca6c: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x4dca6cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
label_4dca70:
    // 0x4dca70: 0xa640000e  sh          $zero, 0xE($s2)
    ctx->pc = 0x4dca70u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x4dca74: 0xa2400013  sb          $zero, 0x13($s2)
    ctx->pc = 0x4dca74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dca78: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4dca78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x4dca7c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x4dca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x4dca80: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x4dca80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x4dca84: 0xa2400014  sb          $zero, 0x14($s2)
    ctx->pc = 0x4dca84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dca88: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4DCA88u;
    SET_GPR_U32(ctx, 31, 0x4DCA90u);
    ctx->pc = 0x4DCA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCA88u;
    // 0x4dca8c: 0xa2400015  sb          $zero, 0x15($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 21), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4DCA88u, 0x4DCA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCA90u;
label_4dca90:
    // 0x4dca90: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4DCA90u;
    {
        const bool branch_taken_0x4dca90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCA90u;
        // 0x4dca94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dca90) {
            ctx->pc = 0x4DCACCu;
            goto label_4dcacc;
        }
    }
    ctx->pc = 0x4DCA98u;
    // 0x4dca98: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4DCA98u;
    SET_GPR_U32(ctx, 31, 0x4DCAA0u);
    ctx->pc = 0x4DCA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCA98u;
    // 0x4dca9c: 0xa2420012  sb          $v0, 0x12($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4DCA98u, 0x4DCAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCAA0u;
label_4dcaa0:
    // 0x4dcaa0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DCAA0u;
    {
        const bool branch_taken_0x4dcaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCAA0u;
        // 0x4dcaa4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcaa0) {
            ctx->pc = 0x4DCAC0u;
            goto label_4dcac0;
        }
    }
    ctx->pc = 0x4DCAA8u;
    // 0x4dcaa8: 0x86630ba0  lh          $v1, 0xBA0($s3)
    ctx->pc = 0x4dcaa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4dcaac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4dcaacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4dcab0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4dcab0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4dcab4: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x4dcab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x4dcab8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DCAB8u;
    {
        const bool branch_taken_0x4dcab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCAB8u;
        // 0x4dcabc: 0xa6420010  sh          $v0, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcab8) {
            ctx->pc = 0x4DCAD4u;
            goto label_4dcad4;
        }
    }
    ctx->pc = 0x4DCAC0u;
label_4dcac0:
    // 0x4dcac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dcac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dcac4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DCAC4u;
    {
        const bool branch_taken_0x4dcac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCAC4u;
        // 0x4dcac8: 0xa6420010  sh          $v0, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcac4) {
            ctx->pc = 0x4DCAD4u;
            goto label_4dcad4;
        }
    }
    ctx->pc = 0x4DCACCu;
label_4dcacc:
    // 0x4dcacc: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x4dcaccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x4dcad0: 0xa2400012  sb          $zero, 0x12($s2)
    ctx->pc = 0x4dcad0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 0));
label_4dcad4:
    // 0x4dcad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dcad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dcad8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4dcad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4dcadc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4dcadcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4dcae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dcae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dcae4: 0xa2620214  sb          $v0, 0x214($s3)
    ctx->pc = 0x4dcae4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dcae8: 0xc66101cc  lwc1        $f1, 0x1CC($s3)
    ctx->pc = 0x4dcae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dcaec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4dcaecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcaf0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4dcaf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4dcaf4: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4dcaf4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dcaf8: 0x8e6301d0  lw          $v1, 0x1D0($s3)
    ctx->pc = 0x4dcaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4dcafc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4dcafcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4dcb00: 0xae63020c  sw          $v1, 0x20C($s3)
    ctx->pc = 0x4dcb00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 524), GPR_U32(ctx, 3));
    // 0x4dcb04: 0xae630210  sw          $v1, 0x210($s3)
    ctx->pc = 0x4dcb04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 528), GPR_U32(ctx, 3));
    // 0x4dcb08: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4dcb08u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4dcb0c: 0xe6610208  swc1        $f1, 0x208($s3)
    ctx->pc = 0x4dcb0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 520), bits); }
label_4dcb10:
    // 0x4dcb10: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4dcb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4dcb14: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4dcb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4dcb18: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4dcb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4dcb1c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4dcb1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4dcb20: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4dcb20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dcb24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4dcb24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dcb28: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4dcb28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dcb2c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4dcb2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dcb30: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4dcb30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4dcb34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4dcb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4dcb38: 0x3e00008  jr          $ra
    ctx->pc = 0x4DCB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DCB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCB38u;
        // 0x4dcb3c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DCB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DCB40u;
}
