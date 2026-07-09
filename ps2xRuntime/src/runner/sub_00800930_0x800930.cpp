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

// Function: sub_00800930
// Address: 0x800930 - 0x800b88
void sub_00800930_0x800930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00800930_0x800930");
#endif

    switch (ctx->pc) {
        case 0x800980u: goto label_800980;
        case 0x8009a4u: goto label_8009a4;
        case 0x8009b0u: goto label_8009b0;
        case 0x8009e4u: goto label_8009e4;
        case 0x800a0cu: goto label_800a0c;
        case 0x800a18u: goto label_800a18;
        case 0x800a88u: goto label_800a88;
        case 0x800accu: goto label_800acc;
        case 0x800aecu: goto label_800aec;
        case 0x800b18u: goto label_800b18;
        case 0x800b3cu: goto label_800b3c;
        case 0x800b4cu: goto label_800b4c;
        case 0x800b5cu: goto label_800b5c;
        default: break;
    }

    ctx->pc = 0x800930u;

    // 0x800930: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x800930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x800934: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x800934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x800938: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x800938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x80093c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x80093cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x800940: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x800940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800944: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x800944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x800948: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x800948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x80094c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x80094cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x800950: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x800950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x800954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x800958: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x800958u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80095c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80095cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800960: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800964: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x800964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800968: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x800968u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x80096c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80096cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800970: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800970u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800974: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800978: 0xc200600  jal         func_801800
    ctx->pc = 0x800978u;
    SET_GPR_U32(ctx, 31, 0x800980u);
    ctx->pc = 0x80097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800978u;
    // 0x80097c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800978u, 0x800980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800980u;
label_800980:
    // 0x800980: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x800980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800984: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80098c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x80098cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x800990: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x800990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800994: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800998: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80099c: 0xc200600  jal         func_801800
    ctx->pc = 0x80099Cu;
    SET_GPR_U32(ctx, 31, 0x8009A4u);
    ctx->pc = 0x8009A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80099Cu;
    // 0x8009a0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x80099Cu, 0x8009A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8009A4u;
label_8009a4:
    // 0x8009a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8009a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8009a8: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x8009A8u;
    SET_GPR_U32(ctx, 31, 0x8009B0u);
    ctx->pc = 0x8009ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8009A8u;
    // 0x8009ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x8009A8u, 0x8009B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8009B0u;
label_8009b0:
    // 0x8009b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8009b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8009b4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x8009b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8009b8: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x8009b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x8009bc: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8009BCu;
    {
        const bool branch_taken_0x8009bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8009C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8009BCu;
        // 0x8009c0: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8009bc) {
            ctx->pc = 0x800A24u;
            goto label_800a24;
        }
    }
    ctx->pc = 0x8009C4u;
    // 0x8009c4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x8009c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x8009c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8009c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8009cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8009ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8009d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8009d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8009d4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8009d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x8009d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x8009d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8009dc: 0xc200600  jal         func_801800
    ctx->pc = 0x8009DCu;
    SET_GPR_U32(ctx, 31, 0x8009E4u);
    ctx->pc = 0x8009E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8009DCu;
    // 0x8009e0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8009DCu, 0x8009E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8009E4u;
label_8009e4:
    // 0x8009e4: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x8009e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
    // 0x8009e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8009e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8009ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8009ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8009f0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x8009f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8009f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8009f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x8009f8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x8009f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8009fc: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x8009fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x800a00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x800a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800a04: 0xc200600  jal         func_801800
    ctx->pc = 0x800A04u;
    SET_GPR_U32(ctx, 31, 0x800A0Cu);
    ctx->pc = 0x800A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800A04u;
    // 0x800a08: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800A04u, 0x800A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800A0Cu;
label_800a0c:
    // 0x800a0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800a10: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x800A10u;
    SET_GPR_U32(ctx, 31, 0x800A18u);
    ctx->pc = 0x800A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800A10u;
    // 0x800a14: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x800A10u, 0x800A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800A18u;
label_800a18:
    // 0x800a18: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x800a18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800a1c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x800a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800a20: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x800a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_800a24:
    // 0x800a24: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x800A24u;
    {
        const bool branch_taken_0x800a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x800a24) {
            ctx->pc = 0x800A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800A24u;
            // 0x800a28: 0xae530010  sw          $s3, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800A90u;
            goto label_800a90;
        }
    }
    ctx->pc = 0x800A2Cu;
    // 0x800a2c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x800a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x800a30: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x800a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x800a34: 0x2449d880  addiu       $t1, $v0, -0x2780
    ctx->pc = 0x800a34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957184));
    // 0x800a38: 0x8c44d880  lw          $a0, -0x2780($v0)
    ctx->pc = 0x800a38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95D880u));
    // 0x800a3c: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x800a3cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x95D888u));
    // 0x800a40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x800a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x800a44: 0x8d27000c  lw          $a3, 0xC($t1)
    ctx->pc = 0x800a44u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x95D88Cu));
    // 0x800a48: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x800a48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x800a4c: 0x1044018  mult        $t0, $t0, $a0
    ctx->pc = 0x800a4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x800a50: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x800a50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x800a54: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x800a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800a58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800a5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x800a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800a60: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x800a60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x800a64: 0xae470028  sw          $a3, 0x28($s2)
    ctx->pc = 0x800a64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 7));
    // 0x800a68: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x800a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x800a6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x800a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x800a70: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x800a70u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
    // 0x800a74: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x800a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x800a78: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x800a78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x800a7c: 0xac6a0004  sw          $t2, 0x4($v1)
    ctx->pc = 0x800a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 10));
    // 0x800a80: 0xc1fffb2  jal         func_7FFEC8
    ctx->pc = 0x800A80u;
    SET_GPR_U32(ctx, 31, 0x800A88u);
    ctx->pc = 0x800A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800A80u;
    // 0x800a84: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FFEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FFEC8u, 0x800A80u, 0x800A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800A88u;
label_800a88:
    // 0x800a88: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x800A88u;
    {
        const bool branch_taken_0x800a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800A88u;
        // 0x800a8c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800a88) {
            ctx->pc = 0x800B60u;
            goto label_800b60;
        }
    }
    ctx->pc = 0x800A90u;
label_800a90:
    // 0x800a90: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x800a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x800a94: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x800a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800a98: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x800A98u;
    {
        const bool branch_taken_0x800a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x800A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800A98u;
        // 0x800a9c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800a98) {
            ctx->pc = 0x800AD4u;
            goto label_800ad4;
        }
    }
    ctx->pc = 0x800AA0u;
    // 0x800aa0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x800aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x800aa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800aa8: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x800aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x800aac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800ab0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x800ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800ab4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x800ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x800ab8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x800ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800abc: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x800abcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x800ac0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x800ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800ac4: 0xc200600  jal         func_801800
    ctx->pc = 0x800AC4u;
    SET_GPR_U32(ctx, 31, 0x800ACCu);
    ctx->pc = 0x800AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800AC4u;
    // 0x800ac8: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800AC4u, 0x800ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800ACCu;
label_800acc:
    // 0x800acc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x800ACCu;
    {
        const bool branch_taken_0x800acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800ACCu;
        // 0x800ad0: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800acc) {
            ctx->pc = 0x800AF0u;
            goto label_800af0;
        }
    }
    ctx->pc = 0x800AD4u;
label_800ad4:
    // 0x800ad4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x800ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800ad8: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x800ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x800adc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800ae0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x800ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800ae4: 0xc1ffb5a  jal         func_7FED68
    ctx->pc = 0x800AE4u;
    SET_GPR_U32(ctx, 31, 0x800AECu);
    ctx->pc = 0x800AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800AE4u;
    // 0x800ae8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FED68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FED68u, 0x800AE4u, 0x800AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800AECu;
label_800aec:
    // 0x800aec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x800aecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_800af0:
    // 0x800af0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x800af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800af4: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x800af4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x800af8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800afc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800b00: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x800b00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x800b04: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x800b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800b08: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800b08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800b0c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800b10: 0xc200600  jal         func_801800
    ctx->pc = 0x800B10u;
    SET_GPR_U32(ctx, 31, 0x800B18u);
    ctx->pc = 0x800B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800B10u;
    // 0x800b14: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800B10u, 0x800B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800B18u;
label_800b18:
    // 0x800b18: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x800b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800b1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800b20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800b24: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x800b24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x800b28: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x800b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800b2c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800b30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800b34: 0xc200600  jal         func_801800
    ctx->pc = 0x800B34u;
    SET_GPR_U32(ctx, 31, 0x800B3Cu);
    ctx->pc = 0x800B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800B34u;
    // 0x800b38: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800B34u, 0x800B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800B3Cu;
label_800b3c:
    // 0x800b3c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x800b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800b40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800b44: 0xc1ffe48  jal         func_7FF920
    ctx->pc = 0x800B44u;
    SET_GPR_U32(ctx, 31, 0x800B4Cu);
    ctx->pc = 0x800B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800B44u;
    // 0x800b48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF920u, 0x800B44u, 0x800B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800B4Cu;
label_800b4c:
    // 0x800b4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800b50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x800b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800b54: 0xc1ffe1e  jal         func_7FF878
    ctx->pc = 0x800B54u;
    SET_GPR_U32(ctx, 31, 0x800B5Cu);
    ctx->pc = 0x800B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800B54u;
    // 0x800b58: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF878u, 0x800B54u, 0x800B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800B5Cu;
label_800b5c:
    // 0x800b5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x800b5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_800b60:
    // 0x800b60: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x800b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800b64: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x800b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x800b68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x800b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x800b6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x800b6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x800b70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x800b70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x800b74: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x800b74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x800b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x800b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x800b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x800B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x800B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800B7Cu;
        // 0x800b80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x800B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x800B84u;
    // 0x800b84: 0x0  nop
    ctx->pc = 0x800b84u;
    // NOP
}
