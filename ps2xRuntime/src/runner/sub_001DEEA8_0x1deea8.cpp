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

// Function: sub_001DEEA8
// Address: 0x1deea8 - 0x1df1e0
void sub_001DEEA8_0x1deea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEEA8_0x1deea8");
#endif

    switch (ctx->pc) {
        case 0x1def18u: goto label_1def18;
        case 0x1def34u: goto label_1def34;
        case 0x1def4cu: goto label_1def4c;
        case 0x1def64u: goto label_1def64;
        case 0x1def70u: goto label_1def70;
        case 0x1def8cu: goto label_1def8c;
        case 0x1df018u: goto label_1df018;
        case 0x1df030u: goto label_1df030;
        case 0x1df058u: goto label_1df058;
        case 0x1df0b0u: goto label_1df0b0;
        default: break;
    }

    ctx->pc = 0x1deea8u;

    // 0x1deea8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1deea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1deeac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1deeacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1deeb0: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x1deeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x1deeb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1deeb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1deeb8: 0xafa700cc  sw          $a3, 0xCC($sp)
    ctx->pc = 0x1deeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 7));
    // 0x1deebc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1deebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deec0: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x1deec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x1deec4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1deec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deec8: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x1deec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x1deecc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1deeccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deed0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1deed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1deed4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1deed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deed8: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x1deed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x1deedc: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x1deedcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deee0: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x1deee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x1deee4: 0x24a59618  addiu       $a1, $a1, -0x69E8
    ctx->pc = 0x1deee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940184));
    // 0x1deee8: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x1deee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x1deeec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1deeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deef0: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x1deef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x1deef4: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x1deef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x1deef8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1deef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1deefc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1deefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1def00: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1def00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1def04: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1def04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1def08: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x1def08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x1def0c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1def0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1def10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DEF10u;
    SET_GPR_U32(ctx, 31, 0x1DEF18u);
    ctx->pc = 0x1DEF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF10u;
    // 0x1def14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DEF10u, 0x1DEF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF18u;
label_1def18:
    // 0x1def18: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1def18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1def1c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1def1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1def20: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1def20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1def24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def28: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1def28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1def2c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DEF2Cu;
    SET_GPR_U32(ctx, 31, 0x1DEF34u);
    ctx->pc = 0x1DEF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF2Cu;
    // 0x1def30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DEF2Cu, 0x1DEF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF34u;
label_1def34:
    // 0x1def34: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1def34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1def38: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x1def38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1def3c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1def3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def40: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1def40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1def44: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DEF44u;
    SET_GPR_U32(ctx, 31, 0x1DEF4Cu);
    ctx->pc = 0x1DEF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF44u;
    // 0x1def48: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DEF44u, 0x1DEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF4Cu;
label_1def4c:
    // 0x1def4c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1def4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1def50: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x1def50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1def54: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1def54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def58: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x1def58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1def5c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DEF5Cu;
    SET_GPR_U32(ctx, 31, 0x1DEF64u);
    ctx->pc = 0x1DEF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF5Cu;
    // 0x1def60: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DEF5Cu, 0x1DEF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF64u;
label_1def64:
    // 0x1def64: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DEF64u;
    {
        const bool branch_taken_0x1def64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF64u;
        // 0x1def68: 0x3c130013  lui         $s3, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def64) {
            ctx->pc = 0x1DEFD4u;
            goto label_1defd4;
        }
    }
    ctx->pc = 0x1DEF6Cu;
    // 0x1def6c: 0x0  nop
    ctx->pc = 0x1def6cu;
    // NOP
label_1def70:
    // 0x1def70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1def70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def74: 0x26659658  addiu       $a1, $s3, -0x69A8
    ctx->pc = 0x1def74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940248));
    // 0x1def78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1def78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def7c: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x1def7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1def80: 0x27a800c4  addiu       $t0, $sp, 0xC4
    ctx->pc = 0x1def80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1def84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DEF84u;
    SET_GPR_U32(ctx, 31, 0x1DEF8Cu);
    ctx->pc = 0x1DEF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF84u;
    // 0x1def88: 0x27a900c8  addiu       $t1, $sp, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DEF84u, 0x1DEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF8Cu;
label_1def8c:
    // 0x1def8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1def8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def90: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DEF90u;
    {
        const bool branch_taken_0x1def90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF90u;
        // 0x1def94: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def90) {
            ctx->pc = 0x1DEFD4u;
            goto label_1defd4;
        }
    }
    ctx->pc = 0x1DEF98u;
    // 0x1def98: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x1def98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1def9c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1def9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1defa0: 0x2c53021  addu        $a2, $s6, $a1
    ctx->pc = 0x1defa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x1defa4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1defa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1defa8: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1defa8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1defac: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x1defacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1defb0: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x1defb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x1defb4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1defb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1defb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1defb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1defbc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1defbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1defc0: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1defc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1defc4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1defc4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1defc8: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1defc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1defcc: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1DEFCCu;
    {
        const bool branch_taken_0x1defcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEFCCu;
        // 0x1defd0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1defcc) {
            ctx->pc = 0x1DEF70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1def70;
        }
    }
    ctx->pc = 0x1DEFD4u;
label_1defd4:
    // 0x1defd4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DEFD4u;
    {
        const bool branch_taken_0x1defd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEFD4u;
        // 0x1defd8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1defd4) {
            ctx->pc = 0x1DEFF8u;
            goto label_1deff8;
        }
    }
    ctx->pc = 0x1DEFDCu;
    // 0x1defdc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1defdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1defe0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEFE0u;
    {
        const bool branch_taken_0x1defe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DEFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEFE0u;
        // 0x1defe4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1defe0) {
            ctx->pc = 0x1DEFF8u;
            goto label_1deff8;
        }
    }
    ctx->pc = 0x1DEFE8u;
    // 0x1defe8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEFE8u;
    {
        const bool branch_taken_0x1defe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DEFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEFE8u;
        // 0x1defec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1defe8) {
            ctx->pc = 0x1DEFF8u;
            goto label_1deff8;
        }
    }
    ctx->pc = 0x1DEFF0u;
    // 0x1deff0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEFF0u;
    {
        const bool branch_taken_0x1deff0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEFF0u;
        // 0x1deff4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deff0) {
            ctx->pc = 0x1DF000u;
            goto label_1df000;
        }
    }
    ctx->pc = 0x1DEFF8u;
label_1deff8:
    // 0x1deff8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1deff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1deffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1deffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1df000:
    // 0x1df000: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DF000u;
    {
        const bool branch_taken_0x1df000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF000u;
        // 0x1df004: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df000) {
            ctx->pc = 0x1DF020u;
            goto label_1df020;
        }
    }
    ctx->pc = 0x1DF008u;
    // 0x1df008: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DF008u;
    {
        const bool branch_taken_0x1df008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF008u;
        // 0x1df00c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df008) {
            ctx->pc = 0x1DF030u;
            goto label_1df030;
        }
    }
    ctx->pc = 0x1DF010u;
    // 0x1df010: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DF010u;
    SET_GPR_U32(ctx, 31, 0x1DF018u);
    ctx->pc = 0x1DF014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF010u;
    // 0x1df014: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DF010u, 0x1DF018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF018u;
label_1df018:
    // 0x1df018: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF018u;
    {
        const bool branch_taken_0x1df018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF018u;
        // 0x1df01c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df018) {
            ctx->pc = 0x1DF030u;
            goto label_1df030;
        }
    }
    ctx->pc = 0x1DF020u;
label_1df020:
    // 0x1df020: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF020u;
    {
        const bool branch_taken_0x1df020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df020) {
            ctx->pc = 0x1DF030u;
            goto label_1df030;
        }
    }
    ctx->pc = 0x1DF028u;
    // 0x1df028: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DF028u;
    SET_GPR_U32(ctx, 31, 0x1DF030u);
    ctx->pc = 0x1DF02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF028u;
    // 0x1df02c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DF028u, 0x1DF030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF030u;
label_1df030:
    // 0x1df030: 0x1600005b  bnez        $s0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1DF030u;
    {
        const bool branch_taken_0x1df030 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df030) {
            ctx->pc = 0x1DF1A0u;
            goto label_1df1a0;
        }
    }
    ctx->pc = 0x1DF038u;
    // 0x1df038: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF038u;
    {
        const bool branch_taken_0x1df038 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df038) {
            ctx->pc = 0x1DF03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF038u;
            // 0x1df03c: 0xa6510000  sh          $s1, 0x0($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF040u;
            goto label_1df040;
        }
    }
    ctx->pc = 0x1DF040u;
label_1df040:
    // 0x1df040: 0x12e00028  beqz        $s7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DF040u;
    {
        const bool branch_taken_0x1df040 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF040u;
        // 0x1df044: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df040) {
            ctx->pc = 0x1DF0E4u;
            goto label_1df0e4;
        }
    }
    ctx->pc = 0x1DF048u;
    // 0x1df048: 0x31020007  andi        $v0, $t0, 0x7
    ctx->pc = 0x1df048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)7);
    // 0x1df04c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DF04Cu;
    {
        const bool branch_taken_0x1df04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF04Cu;
        // 0x1df050: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df04c) {
            ctx->pc = 0x1DF0ACu;
            goto label_1df0ac;
        }
    }
    ctx->pc = 0x1DF054u;
    // 0x1df054: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x1df054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1df058:
    // 0x1df058: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x1df058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1df05c: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x1df05cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1df060: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x1df060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1df064: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x1df064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1df068: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x1df068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1df06c: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x1df06cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1df070: 0x6887001f  ldl         $a3, 0x1F($a0)
    ctx->pc = 0x1df070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1df074: 0x6c870018  ldr         $a3, 0x18($a0)
    ctx->pc = 0x1df074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1df078: 0xb1030007  sdl         $v1, 0x7($t0)
    ctx->pc = 0x1df078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df07c: 0xb5030000  sdr         $v1, 0x0($t0)
    ctx->pc = 0x1df07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df080: 0xb105000f  sdl         $a1, 0xF($t0)
    ctx->pc = 0x1df080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df084: 0xb5050008  sdr         $a1, 0x8($t0)
    ctx->pc = 0x1df084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df088: 0xb1060017  sdl         $a2, 0x17($t0)
    ctx->pc = 0x1df088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df08c: 0xb5060010  sdr         $a2, 0x10($t0)
    ctx->pc = 0x1df08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df090: 0xb107001f  sdl         $a3, 0x1F($t0)
    ctx->pc = 0x1df090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df094: 0xb5070018  sdr         $a3, 0x18($t0)
    ctx->pc = 0x1df094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df098: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1df098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1df09c: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DF09Cu;
    {
        const bool branch_taken_0x1df09c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF09Cu;
        // 0x1df0a0: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df09c) {
            ctx->pc = 0x1DF058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1df058;
        }
    }
    ctx->pc = 0x1DF0A4u;
    // 0x1df0a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DF0A4u;
    {
        const bool branch_taken_0x1df0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df0a4) {
            ctx->pc = 0x1DF0DCu;
            goto label_1df0dc;
        }
    }
    ctx->pc = 0x1DF0ACu;
label_1df0ac:
    // 0x1df0ac: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x1df0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1df0b0:
    // 0x1df0b0: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x1df0b0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1df0b4: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x1df0b4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1df0b8: 0xdc860010  ld          $a2, 0x10($a0)
    ctx->pc = 0x1df0b8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1df0bc: 0xdc870018  ld          $a3, 0x18($a0)
    ctx->pc = 0x1df0bcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1df0c0: 0xfd030000  sd          $v1, 0x0($t0)
    ctx->pc = 0x1df0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 3));
    // 0x1df0c4: 0xfd050008  sd          $a1, 0x8($t0)
    ctx->pc = 0x1df0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 5));
    // 0x1df0c8: 0xfd060010  sd          $a2, 0x10($t0)
    ctx->pc = 0x1df0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 6));
    // 0x1df0cc: 0xfd070018  sd          $a3, 0x18($t0)
    ctx->pc = 0x1df0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 7));
    // 0x1df0d0: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1df0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1df0d4: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DF0D4u;
    {
        const bool branch_taken_0x1df0d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF0D4u;
        // 0x1df0d8: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df0d4) {
            ctx->pc = 0x1DF0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1df0b0;
        }
    }
    ctx->pc = 0x1DF0DCu;
label_1df0dc:
    // 0x1df0dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1df0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1df0e0: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x1df0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_1df0e4:
    // 0x1df0e4: 0x13c00016  beqz        $fp, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DF0E4u;
    {
        const bool branch_taken_0x1df0e4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF0E4u;
        // 0x1df0e8: 0x8fa500cc  lw          $a1, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df0e4) {
            ctx->pc = 0x1DF140u;
            goto label_1df140;
        }
    }
    ctx->pc = 0x1DF0ECu;
    // 0x1df0ec: 0x6ba70097  ldl         $a3, 0x97($sp)
    ctx->pc = 0x1df0ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1df0f0: 0x6fa70090  ldr         $a3, 0x90($sp)
    ctx->pc = 0x1df0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1df0f4: 0x6ba2009f  ldl         $v0, 0x9F($sp)
    ctx->pc = 0x1df0f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 159); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1df0f8: 0x6fa20098  ldr         $v0, 0x98($sp)
    ctx->pc = 0x1df0f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 152); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1df0fc: 0x6ba300a7  ldl         $v1, 0xA7($sp)
    ctx->pc = 0x1df0fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1df100: 0x6fa300a0  ldr         $v1, 0xA0($sp)
    ctx->pc = 0x1df100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1df104: 0x6ba400af  ldl         $a0, 0xAF($sp)
    ctx->pc = 0x1df104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 175); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1df108: 0x6fa400a8  ldr         $a0, 0xA8($sp)
    ctx->pc = 0x1df108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 168); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1df10c: 0xb3c70007  sdl         $a3, 0x7($fp)
    ctx->pc = 0x1df10cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df110: 0xb7c70000  sdr         $a3, 0x0($fp)
    ctx->pc = 0x1df110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df114: 0xb3c2000f  sdl         $v0, 0xF($fp)
    ctx->pc = 0x1df114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df118: 0xb7c20008  sdr         $v0, 0x8($fp)
    ctx->pc = 0x1df118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df11c: 0xb3c30017  sdl         $v1, 0x17($fp)
    ctx->pc = 0x1df11cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df120: 0xb7c30010  sdr         $v1, 0x10($fp)
    ctx->pc = 0x1df120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df124: 0xb3c4001f  sdl         $a0, 0x1F($fp)
    ctx->pc = 0x1df124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df128: 0xb7c40018  sdr         $a0, 0x18($fp)
    ctx->pc = 0x1df128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df12c: 0x6ba700b7  ldl         $a3, 0xB7($sp)
    ctx->pc = 0x1df12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1df130: 0x6fa700b0  ldr         $a3, 0xB0($sp)
    ctx->pc = 0x1df130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1df134: 0xb3c70027  sdl         $a3, 0x27($fp)
    ctx->pc = 0x1df134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df138: 0xb7c70020  sdr         $a3, 0x20($fp)
    ctx->pc = 0x1df138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df13c: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x1df13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_1df140:
    // 0x1df140: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DF140u;
    {
        const bool branch_taken_0x1df140 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF140u;
        // 0x1df144: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df140) {
            ctx->pc = 0x1DF1ACu;
            goto label_1df1ac;
        }
    }
    ctx->pc = 0x1DF148u;
    // 0x1df148: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x1df148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1df14c: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x1df14cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1df150: 0x6ba7001f  ldl         $a3, 0x1F($sp)
    ctx->pc = 0x1df150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1df154: 0x6fa70018  ldr         $a3, 0x18($sp)
    ctx->pc = 0x1df154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1df158: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x1df158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1df15c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x1df15cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1df160: 0x6ba3002f  ldl         $v1, 0x2F($sp)
    ctx->pc = 0x1df160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1df164: 0x6fa30028  ldr         $v1, 0x28($sp)
    ctx->pc = 0x1df164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1df168: 0xb0a60007  sdl         $a2, 0x7($a1)
    ctx->pc = 0x1df168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df16c: 0xb4a60000  sdr         $a2, 0x0($a1)
    ctx->pc = 0x1df16cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df170: 0xb0a7000f  sdl         $a3, 0xF($a1)
    ctx->pc = 0x1df170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df174: 0xb4a70008  sdr         $a3, 0x8($a1)
    ctx->pc = 0x1df174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df178: 0xb0a20017  sdl         $v0, 0x17($a1)
    ctx->pc = 0x1df178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df17c: 0xb4a20010  sdr         $v0, 0x10($a1)
    ctx->pc = 0x1df17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df180: 0xb0a3001f  sdl         $v1, 0x1F($a1)
    ctx->pc = 0x1df180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df184: 0xb4a30018  sdr         $v1, 0x18($a1)
    ctx->pc = 0x1df184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df188: 0x6ba60037  ldl         $a2, 0x37($sp)
    ctx->pc = 0x1df188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1df18c: 0x6fa60030  ldr         $a2, 0x30($sp)
    ctx->pc = 0x1df18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1df190: 0xb0a60027  sdl         $a2, 0x27($a1)
    ctx->pc = 0x1df190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df194: 0xb4a60020  sdr         $a2, 0x20($a1)
    ctx->pc = 0x1df194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1df198: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF198u;
    {
        const bool branch_taken_0x1df198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF198u;
        // 0x1df19c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df198) {
            ctx->pc = 0x1DF1ACu;
            goto label_1df1ac;
        }
    }
    ctx->pc = 0x1DF1A0u;
label_1df1a0:
    // 0x1df1a0: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF1A0u;
    {
        const bool branch_taken_0x1df1a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df1a0) {
            ctx->pc = 0x1DF1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF1A0u;
            // 0x1df1a4: 0xa6400000  sh          $zero, 0x0($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF1A8u;
            goto label_1df1a8;
        }
    }
    ctx->pc = 0x1DF1A8u;
label_1df1a8:
    // 0x1df1a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1df1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1df1ac:
    // 0x1df1ac: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x1df1acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1df1b0: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x1df1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1df1b4: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x1df1b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1df1b8: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x1df1b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1df1bc: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x1df1bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1df1c0: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x1df1c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1df1c4: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x1df1c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1df1c8: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x1df1c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1df1cc: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x1df1ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1df1d0: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1df1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1df1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF1D4u;
        // 0x1df1d8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF1DCu;
    // 0x1df1dc: 0x0  nop
    ctx->pc = 0x1df1dcu;
    // NOP
}
