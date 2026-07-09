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

// Function: sub_0052ECA0
// Address: 0x52eca0 - 0x52f268
void sub_0052ECA0_0x52eca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052ECA0_0x52eca0");
#endif

    switch (ctx->pc) {
        case 0x52ed84u: goto label_52ed84;
        case 0x52edccu: goto label_52edcc;
        case 0x52ee20u: goto label_52ee20;
        case 0x52ee28u: goto label_52ee28;
        case 0x52ee4cu: goto label_52ee4c;
        case 0x52ee5cu: goto label_52ee5c;
        case 0x52ee6cu: goto label_52ee6c;
        case 0x52ee88u: goto label_52ee88;
        case 0x52ee98u: goto label_52ee98;
        case 0x52eeb0u: goto label_52eeb0;
        case 0x52eec0u: goto label_52eec0;
        case 0x52eec8u: goto label_52eec8;
        case 0x52ef28u: goto label_52ef28;
        case 0x52f040u: goto label_52f040;
        case 0x52f050u: goto label_52f050;
        case 0x52f060u: goto label_52f060;
        case 0x52f070u: goto label_52f070;
        case 0x52f09cu: goto label_52f09c;
        case 0x52f0bcu: goto label_52f0bc;
        case 0x52f0c4u: goto label_52f0c4;
        case 0x52f0e0u: goto label_52f0e0;
        case 0x52f0f0u: goto label_52f0f0;
        case 0x52f104u: goto label_52f104;
        case 0x52f114u: goto label_52f114;
        case 0x52f134u: goto label_52f134;
        case 0x52f158u: goto label_52f158;
        case 0x52f170u: goto label_52f170;
        case 0x52f184u: goto label_52f184;
        case 0x52f190u: goto label_52f190;
        case 0x52f1b0u: goto label_52f1b0;
        case 0x52f1dcu: goto label_52f1dc;
        case 0x52f218u: goto label_52f218;
        default: break;
    }

    ctx->pc = 0x52eca0u;

label_52eca0:
    // 0x52eca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x52eca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52eca4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52eca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52eca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52eca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52ecac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52ecacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ecb0: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x52ecb0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x52ecb4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x52ecb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x52ecb8: 0x8e03009c  lw          $v1, 0x9C($s0)
    ctx->pc = 0x52ecb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x52ecbc: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x52ecbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52ecc0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x52ECC0u;
    {
        const bool branch_taken_0x52ecc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ECC0u;
        // 0x52ecc4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ecc0) {
            ctx->pc = 0x52ED2Cu;
            goto label_52ed2c;
        }
    }
    ctx->pc = 0x52ECC8u;
    // 0x52ecc8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x52ecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52eccc: 0x24422890  addiu       $v0, $v0, 0x2890
    ctx->pc = 0x52ecccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10384));
    // 0x52ecd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52ecd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52ecd4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52ecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52ecd8: 0x800008  jr          $a0
    ctx->pc = 0x52ECD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52ECE0u: goto label_52ece0;
            case 0x52ECECu: goto label_52ecec;
            case 0x52ECF8u: goto label_52ecf8;
            case 0x52ED04u: goto label_52ed04;
            case 0x52ED10u: goto label_52ed10;
            case 0x52ED1Cu: goto label_52ed1c;
            case 0x52ED2Cu: goto label_52ed2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52ECD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52ECE0u;
label_52ece0:
    // 0x52ece0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52ece4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x52ECE4u;
    {
        const bool branch_taken_0x52ece4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ECE4u;
        // 0x52ece8: 0x2442bfb8  addiu       $v0, $v0, -0x4048 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ece4) {
            ctx->pc = 0x52ED24u;
            goto label_52ed24;
        }
    }
    ctx->pc = 0x52ECECu;
label_52ecec:
    // 0x52ecec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52ececu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52ecf0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x52ECF0u;
    {
        const bool branch_taken_0x52ecf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ECF0u;
        // 0x52ecf4: 0x2442c260  addiu       $v0, $v0, -0x3DA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ecf0) {
            ctx->pc = 0x52ED24u;
            goto label_52ed24;
        }
    }
    ctx->pc = 0x52ECF8u;
label_52ecf8:
    // 0x52ecf8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52ecfc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52ECFCu;
    {
        const bool branch_taken_0x52ecfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ECFCu;
        // 0x52ed00: 0x2442c398  addiu       $v0, $v0, -0x3C68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ecfc) {
            ctx->pc = 0x52ED24u;
            goto label_52ed24;
        }
    }
    ctx->pc = 0x52ED04u;
label_52ed04:
    // 0x52ed04: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52ed08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52ED08u;
    {
        const bool branch_taken_0x52ed08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ED08u;
        // 0x52ed0c: 0x2442c128  addiu       $v0, $v0, -0x3ED8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ed08) {
            ctx->pc = 0x52ED24u;
            goto label_52ed24;
        }
    }
    ctx->pc = 0x52ED10u;
label_52ed10:
    // 0x52ed10: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52ed10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52ed14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52ED14u;
    {
        const bool branch_taken_0x52ed14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ED14u;
        // 0x52ed18: 0x2442c4d0  addiu       $v0, $v0, -0x3B30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ed14) {
            ctx->pc = 0x52ED24u;
            goto label_52ed24;
        }
    }
    ctx->pc = 0x52ED1Cu;
label_52ed1c:
    // 0x52ed1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52ed20: 0x2442c608  addiu       $v0, $v0, -0x39F8
    ctx->pc = 0x52ed20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952456));
label_52ed24:
    // 0x52ed24: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52ed24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52ed28: 0xac222740  sw          $v0, 0x2740($at)
    ctx->pc = 0x52ed28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
label_52ed2c:
    // 0x52ed2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52ed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52ed30: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x52ed30u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x52ed34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52ED34u;
    {
        const bool branch_taken_0x52ed34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ED34u;
        // 0x52ed38: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ed34) {
            ctx->pc = 0x52ED48u;
            goto label_52ed48;
        }
    }
    ctx->pc = 0x52ED3Cu;
    // 0x52ed3c: 0x2442bfb8  addiu       $v0, $v0, -0x4048
    ctx->pc = 0x52ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950840));
    // 0x52ed40: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52ed40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52ed44: 0xac222740  sw          $v0, 0x2740($at)
    ctx->pc = 0x52ed44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
label_52ed48:
    // 0x52ed48: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x52ed48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x52ed4c: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x52ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x52ed50: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x52ED50u;
    {
        const bool branch_taken_0x52ed50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52ed50) {
            ctx->pc = 0x52ED98u;
            goto label_52ed98;
        }
    }
    ctx->pc = 0x52ED58u;
    // 0x52ed58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x52ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52ed5c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x52ED5Cu;
    {
        const bool branch_taken_0x52ed5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52ed5c) {
            ctx->pc = 0x52ED98u;
            goto label_52ed98;
        }
    }
    ctx->pc = 0x52ED64u;
    // 0x52ed64: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x52ed64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x52ed68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x52ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52ed6c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x52ED6Cu;
    {
        const bool branch_taken_0x52ed6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ED6Cu;
        // 0x52ed70: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ed6c) {
            ctx->pc = 0x52ED98u;
            goto label_52ed98;
        }
    }
    ctx->pc = 0x52ED74u;
    // 0x52ed74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52ED74u;
    {
        const bool branch_taken_0x52ed74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ED74u;
        // 0x52ed78: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ed74) {
            ctx->pc = 0x52ED8Cu;
            goto label_52ed8c;
        }
    }
    ctx->pc = 0x52ED7Cu;
    // 0x52ed7c: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x52ED7Cu;
    SET_GPR_U32(ctx, 31, 0x52ED84u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x52ED7Cu, 0x52ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52ED84u;
label_52ed84:
    // 0x52ed84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52ED84u;
    {
        const bool branch_taken_0x52ed84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52ED84u;
        // 0x52ed88: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ed84) {
            ctx->pc = 0x52ED98u;
            goto label_52ed98;
        }
    }
    ctx->pc = 0x52ED8Cu;
label_52ed8c:
    // 0x52ed8c: 0x2442bfb8  addiu       $v0, $v0, -0x4048
    ctx->pc = 0x52ed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950840));
    // 0x52ed90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52ed90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52ed94: 0xac222740  sw          $v0, 0x2740($at)
    ctx->pc = 0x52ed94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
label_52ed98:
    // 0x52ed98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52ed98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52ed9c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52ed9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52eda0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x52eda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x52eda4: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x52eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x52eda8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x52EDA8u;
    {
        const bool branch_taken_0x52eda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EDA8u;
        // 0x52edac: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eda8) {
            ctx->pc = 0x52EDF0u;
            goto label_52edf0;
        }
    }
    ctx->pc = 0x52EDB0u;
    // 0x52edb0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x52edb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52edb4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x52EDB4u;
    {
        const bool branch_taken_0x52edb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EDB4u;
        // 0x52edb8: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52edb4) {
            ctx->pc = 0x52EDF0u;
            goto label_52edf0;
        }
    }
    ctx->pc = 0x52EDBCu;
    // 0x52edbc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52EDBCu;
    {
        const bool branch_taken_0x52edbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EDBCu;
        // 0x52edc0: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52edbc) {
            ctx->pc = 0x52EDDCu;
            goto label_52eddc;
        }
    }
    ctx->pc = 0x52EDC4u;
    // 0x52edc4: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x52EDC4u;
    SET_GPR_U32(ctx, 31, 0x52EDCCu);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x52EDC4u, 0x52EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EDCCu;
label_52edcc:
    // 0x52edcc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x52EDCCu;
    {
        const bool branch_taken_0x52edcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52edcc) {
            ctx->pc = 0x52EDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52EDCCu;
            // 0x52edd0: 0x8e0300a0  lw          $v1, 0xA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52EDF4u;
            goto label_52edf4;
        }
    }
    ctx->pc = 0x52EDD4u;
    // 0x52edd4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x52edd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x52edd8: 0x8c846a44  lw          $a0, 0x6A44($a0)
    ctx->pc = 0x52edd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906A44u));
label_52eddc:
    // 0x52eddc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x52eddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52ede0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x52ede0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x52ede4: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x52ede4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x52ede8: 0x14650046  bne         $v1, $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x52EDE8u;
    {
        const bool branch_taken_0x52ede8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x52EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EDE8u;
        // 0x52edec: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ede8) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EDF0u;
label_52edf0:
    // 0x52edf0: 0x8e0300a0  lw          $v1, 0xA0($s0)
    ctx->pc = 0x52edf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
label_52edf4:
    // 0x52edf4: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x52edf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x52edf8: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x52EDF8u;
    {
        const bool branch_taken_0x52edf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EDF8u;
        // 0x52edfc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52edf8) {
            ctx->pc = 0x52EEFCu;
            goto label_52eefc;
        }
    }
    ctx->pc = 0x52EE00u;
    // 0x52ee00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x52ee00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52ee04: 0x244228d0  addiu       $v0, $v0, 0x28D0
    ctx->pc = 0x52ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10448));
    // 0x52ee08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52ee0c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52ee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52ee10: 0x800008  jr          $a0
    ctx->pc = 0x52EE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52EE18u: goto label_52ee18;
            case 0x52EE44u: goto label_52ee44;
            case 0x52EE54u: goto label_52ee54;
            case 0x52EE64u: goto label_52ee64;
            case 0x52EE74u: goto label_52ee74;
            case 0x52EEA0u: goto label_52eea0;
            case 0x52EEB8u: goto label_52eeb8;
            case 0x52EEFCu: goto label_52eefc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52EE10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52EE18u;
label_52ee18:
    // 0x52ee18: 0xc14b34a  jal         func_52CD28
    ctx->pc = 0x52EE18u;
    SET_GPR_U32(ctx, 31, 0x52EE20u);
    ctx->pc = 0x52EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EE18u;
    // 0x52ee1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52CD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52CD28u, 0x52EE18u, 0x52EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EE20u;
label_52ee20:
    // 0x52ee20: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52EE20u;
    SET_GPR_U32(ctx, 31, 0x52EE28u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52EE20u, 0x52EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EE28u;
label_52ee28:
    // 0x52ee28: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x52ee28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x52ee2c: 0x14430035  bne         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x52EE2Cu;
    {
        const bool branch_taken_0x52ee2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52EE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EE2Cu;
        // 0x52ee30: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ee2c) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EE34u;
    // 0x52ee34: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x52ee34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x52ee38: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52ee38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52ee3c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x52EE3Cu;
    {
        const bool branch_taken_0x52ee3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EE3Cu;
        // 0x52ee40: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ee3c) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EE44u;
label_52ee44:
    // 0x52ee44: 0xc14b70c  jal         func_52DC30
    ctx->pc = 0x52EE44u;
    SET_GPR_U32(ctx, 31, 0x52EE4Cu);
    ctx->pc = 0x52EE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EE44u;
    // 0x52ee48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52DC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52DC30u, 0x52EE44u, 0x52EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EE4Cu;
label_52ee4c:
    // 0x52ee4c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x52EE4Cu;
    {
        const bool branch_taken_0x52ee4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EE4Cu;
        // 0x52ee50: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ee4c) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EE54u;
label_52ee54:
    // 0x52ee54: 0xc14b728  jal         func_52DCA0
    ctx->pc = 0x52EE54u;
    SET_GPR_U32(ctx, 31, 0x52EE5Cu);
    ctx->pc = 0x52EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EE54u;
    // 0x52ee58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52DCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52DCA0u, 0x52EE54u, 0x52EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EE5Cu;
label_52ee5c:
    // 0x52ee5c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x52EE5Cu;
    {
        const bool branch_taken_0x52ee5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EE5Cu;
        // 0x52ee60: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ee5c) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EE64u;
label_52ee64:
    // 0x52ee64: 0xc14b8d0  jal         func_52E340
    ctx->pc = 0x52EE64u;
    SET_GPR_U32(ctx, 31, 0x52EE6Cu);
    ctx->pc = 0x52EE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EE64u;
    // 0x52ee68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52E340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52E340u, 0x52EE64u, 0x52EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EE6Cu;
label_52ee6c:
    // 0x52ee6c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x52EE6Cu;
    {
        const bool branch_taken_0x52ee6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EE6Cu;
        // 0x52ee70: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ee6c) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EE74u;
label_52ee74:
    // 0x52ee74: 0x92020138  lbu         $v0, 0x138($s0)
    ctx->pc = 0x52ee74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x52ee78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52EE78u;
    {
        const bool branch_taken_0x52ee78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52ee78) {
            ctx->pc = 0x52EE90u;
            goto label_52ee90;
        }
    }
    ctx->pc = 0x52EE80u;
    // 0x52ee80: 0xc14ba10  jal         func_52E840
    ctx->pc = 0x52EE80u;
    SET_GPR_U32(ctx, 31, 0x52EE88u);
    ctx->pc = 0x52EE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EE80u;
    // 0x52ee84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52E840u, 0x52EE80u, 0x52EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EE88u;
label_52ee88:
    // 0x52ee88: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x52EE88u;
    {
        const bool branch_taken_0x52ee88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EE88u;
        // 0x52ee8c: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ee88) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EE90u;
label_52ee90:
    // 0x52ee90: 0xc14b952  jal         func_52E548
    ctx->pc = 0x52EE90u;
    SET_GPR_U32(ctx, 31, 0x52EE98u);
    ctx->pc = 0x52EE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EE90u;
    // 0x52ee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52E548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52E548u, 0x52EE90u, 0x52EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EE98u;
label_52ee98:
    // 0x52ee98: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x52EE98u;
    {
        const bool branch_taken_0x52ee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EE98u;
        // 0x52ee9c: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ee98) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EEA0u;
label_52eea0:
    // 0x52eea0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x52eea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x52eea4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52eea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52eea8: 0xc14bac4  jal         func_52EB10
    ctx->pc = 0x52EEA8u;
    SET_GPR_U32(ctx, 31, 0x52EEB0u);
    ctx->pc = 0x52EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EEA8u;
    // 0x52eeac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52EB10u, 0x52EEA8u, 0x52EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EEB0u;
label_52eeb0:
    // 0x52eeb0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x52EEB0u;
    {
        const bool branch_taken_0x52eeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EEB0u;
        // 0x52eeb4: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eeb0) {
            ctx->pc = 0x52EEFCu;
            goto label_52eefc;
        }
    }
    ctx->pc = 0x52EEB8u;
label_52eeb8:
    // 0x52eeb8: 0xc14bafc  jal         func_52EBF0
    ctx->pc = 0x52EEB8u;
    SET_GPR_U32(ctx, 31, 0x52EEC0u);
    ctx->pc = 0x52EEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EEB8u;
    // 0x52eebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52EBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52EBF0u, 0x52EEB8u, 0x52EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EEC0u;
label_52eec0:
    // 0x52eec0: 0xc181624  jal         func_605890
    ctx->pc = 0x52EEC0u;
    SET_GPR_U32(ctx, 31, 0x52EEC8u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x52EEC0u, 0x52EEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EEC8u;
label_52eec8:
    // 0x52eec8: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x52eec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x52eecc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52EECCu;
    {
        const bool branch_taken_0x52eecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EECCu;
        // 0x52eed0: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eecc) {
            ctx->pc = 0x52EEECu;
            goto label_52eeec;
        }
    }
    ctx->pc = 0x52EED4u;
    // 0x52eed4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52eed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52eed8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x52eed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x52eedc: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x52eedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x52eee0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52eee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52eee4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52EEE4u;
    {
        const bool branch_taken_0x52eee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52eee4) {
            ctx->pc = 0x52EF04u;
            goto label_52ef04;
        }
    }
    ctx->pc = 0x52EEECu;
label_52eeec:
    // 0x52eeec: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x52eeecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x52eef0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x52eef0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x52eef4: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x52eef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x52eef8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52eef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_52eefc:
    // 0x52eefc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x52eefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x52ef00: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x52ef00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
label_52ef04:
    // 0x52ef04: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x52EF04u;
    {
        const bool branch_taken_0x52ef04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52ef04) {
            ctx->pc = 0x52EF40u;
            goto label_52ef40;
        }
    }
    ctx->pc = 0x52EF0Cu;
    // 0x52ef0c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x52ef0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x52ef10: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x52EF10u;
    {
        const bool branch_taken_0x52ef10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EF10u;
        // 0x52ef14: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ef10) {
            ctx->pc = 0x52EF40u;
            goto label_52ef40;
        }
    }
    ctx->pc = 0x52EF18u;
    // 0x52ef18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52EF18u;
    {
        const bool branch_taken_0x52ef18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EF18u;
        // 0x52ef1c: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ef18) {
            ctx->pc = 0x52EF30u;
            goto label_52ef30;
        }
    }
    ctx->pc = 0x52EF20u;
    // 0x52ef20: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x52EF20u;
    SET_GPR_U32(ctx, 31, 0x52EF28u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x52EF20u, 0x52EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EF28u;
label_52ef28:
    // 0x52ef28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52EF28u;
    {
        const bool branch_taken_0x52ef28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EF28u;
        // 0x52ef2c: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ef28) {
            ctx->pc = 0x52EF40u;
            goto label_52ef40;
        }
    }
    ctx->pc = 0x52EF30u;
label_52ef30:
    // 0x52ef30: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x52ef30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ef34: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x52ef34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ef38: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x52ef38u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x52ef3c: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x52ef3cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
label_52ef40:
    // 0x52ef40: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x52ef40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x52ef44: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x52ef44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x52ef48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ef48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ef4c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x52ef4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x52ef50: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x52ef50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x52ef54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52ef54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52ef58: 0x0  nop
    ctx->pc = 0x52ef58u;
    // NOP
    // 0x52ef5c: 0x0  nop
    ctx->pc = 0x52ef5cu;
    // NOP
    // 0x52ef60: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x52ef60u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x52ef64: 0x3c014b00  lui         $at, 0x4B00
    ctx->pc = 0x52ef64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19200 << 16));
    // 0x52ef68: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x52ef68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x52ef6c: 0x0  nop
    ctx->pc = 0x52ef6cu;
    // NOP
    // 0x52ef70: 0x0  nop
    ctx->pc = 0x52ef70u;
    // NOP
    // 0x52ef74: 0x46140843  div.s       $f1, $f1, $f20
    ctx->pc = 0x52ef74u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[20];
    // 0x52ef78: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x52ef78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x52ef7c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52ef7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x52ef80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52ef80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52ef84: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x52ef84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x52ef88: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x52ef88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x52ef8c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x52ef8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52ef90: 0x0  nop
    ctx->pc = 0x52ef90u;
    // NOP
    // 0x52ef94: 0x0  nop
    ctx->pc = 0x52ef94u;
    // NOP
    // 0x52ef98: 0x46151083  div.s       $f2, $f2, $f21
    ctx->pc = 0x52ef98u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[21];
    // 0x52ef9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52ef9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52efa0: 0x0  nop
    ctx->pc = 0x52efa0u;
    // NOP
    // 0x52efa4: 0x0  nop
    ctx->pc = 0x52efa4u;
    // NOP
    // 0x52efa8: 0x461518c3  div.s       $f3, $f3, $f21
    ctx->pc = 0x52efa8u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[21];
    // 0x52efac: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x52efacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52efb0: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x52efb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x52efb4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x52efb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x52efb8: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x52efb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x52efbc: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52efbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x52efc0: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x52efc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x52efc4: 0xe6020060  swc1        $f2, 0x60($s0)
    ctx->pc = 0x52efc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x52efc8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52efc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x52efcc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x52efccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x52efd0: 0xe603006c  swc1        $f3, 0x6C($s0)
    ctx->pc = 0x52efd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
    // 0x52efd4: 0xe6020064  swc1        $f2, 0x64($s0)
    ctx->pc = 0x52efd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x52efd8: 0xae030080  sw          $v1, 0x80($s0)
    ctx->pc = 0x52efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 3));
    // 0x52efdc: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x52efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x52efe0: 0xe6030070  swc1        $f3, 0x70($s0)
    ctx->pc = 0x52efe0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x52efe4: 0xae030088  sw          $v1, 0x88($s0)
    ctx->pc = 0x52efe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 3));
    // 0x52efe8: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x52efe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    // 0x52efec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52efecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52eff0: 0x3e00008  jr          $ra
    ctx->pc = 0x52EFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EFF0u;
        // 0x52eff4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52EFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52EFF8u;
    // 0x52eff8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x52eff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x52effc: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52effcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52f000: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x52f000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x52f004: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x52f004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x52f008: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52f008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f00c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x52f00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x52f010: 0x263000f8  addiu       $s0, $s1, 0xF8
    ctx->pc = 0x52f010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x52f014: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x52F014u;
    {
        const bool branch_taken_0x52f014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F014u;
        // 0x52f018: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f014) {
            ctx->pc = 0x52F24Cu;
            goto label_52f24c;
        }
    }
    ctx->pc = 0x52F01Cu;
    // 0x52f01c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52f01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52f020: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52f020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52f024: 0x24422900  addiu       $v0, $v0, 0x2900
    ctx->pc = 0x52f024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10496));
    // 0x52f028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52f028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52f02c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52f030: 0x800008  jr          $a0
    ctx->pc = 0x52F030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52F038u: goto label_52f038;
            case 0x52F068u: goto label_52f068;
            case 0x52F078u: goto label_52f078;
            case 0x52F0CCu: goto label_52f0cc;
            case 0x52F0E8u: goto label_52f0e8;
            case 0x52F238u: goto label_52f238;
            case 0x52F24Cu: goto label_52f24c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52F038u;
label_52f038:
    // 0x52f038: 0xc14b348  jal         func_52CD20
    ctx->pc = 0x52F038u;
    SET_GPR_U32(ctx, 31, 0x52F040u);
    ctx->pc = 0x52F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F038u;
    // 0x52f03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52CD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52CD20u, 0x52F038u, 0x52F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F040u;
label_52f040:
    // 0x52f040: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52F040u;
    {
        const bool branch_taken_0x52f040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f040) {
            ctx->pc = 0x52F058u;
            goto label_52f058;
        }
    }
    ctx->pc = 0x52F048u;
    // 0x52f048: 0xc14b2c2  jal         func_52CB08
    ctx->pc = 0x52F048u;
    SET_GPR_U32(ctx, 31, 0x52F050u);
    ctx->pc = 0x52F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F048u;
    // 0x52f04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52CB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52CB08u, 0x52F048u, 0x52F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F050u;
label_52f050:
    // 0x52f050: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x52F050u;
    {
        const bool branch_taken_0x52f050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F050u;
        // 0x52f054: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f050) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F058u;
label_52f058:
    // 0x52f058: 0xc14bb28  jal         func_52ECA0
    ctx->pc = 0x52F058u;
    SET_GPR_U32(ctx, 31, 0x52F060u);
    ctx->pc = 0x52F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F058u;
    // 0x52f05c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52ECA0u;
    goto label_52eca0;
    ctx->pc = 0x52F060u;
label_52f060:
    // 0x52f060: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x52F060u;
    {
        const bool branch_taken_0x52f060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F060u;
        // 0x52f064: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f060) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F068u;
label_52f068:
    // 0x52f068: 0xc14bc9a  jal         func_52F268
    ctx->pc = 0x52F068u;
    SET_GPR_U32(ctx, 31, 0x52F070u);
    ctx->pc = 0x52F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F068u;
    // 0x52f06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F268u, 0x52F068u, 0x52F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F070u;
label_52f070:
    // 0x52f070: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x52F070u;
    {
        const bool branch_taken_0x52f070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F070u;
        // 0x52f074: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f070) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F078u;
label_52f078:
    // 0x52f078: 0x922300e5  lbu         $v1, 0xE5($s1)
    ctx->pc = 0x52f078u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 229)));
    // 0x52f07c: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x52f07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52f080: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x52f080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x52f084: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x52f084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x52f088: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x52f088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x52f08c: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x52F08Cu;
    {
        const bool branch_taken_0x52f08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F08Cu;
        // 0x52f090: 0xa22300e5  sb          $v1, 0xE5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 229), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f08c) {
            ctx->pc = 0x52F24Cu;
            goto label_52f24c;
        }
    }
    ctx->pc = 0x52F094u;
    // 0x52f094: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52F094u;
    SET_GPR_U32(ctx, 31, 0x52F09Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52F094u, 0x52F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F09Cu;
label_52f09c:
    // 0x52f09c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x52f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52f0a0: 0x1043006b  beq         $v0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x52F0A0u;
    {
        const bool branch_taken_0x52f0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x52F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0A0u;
        // 0x52f0a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0a0) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F0A8u;
    // 0x52f0a8: 0x922200e5  lbu         $v0, 0xE5($s1)
    ctx->pc = 0x52f0a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 229)));
    // 0x52f0ac: 0x54400069  bnel        $v0, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x52F0ACu;
    {
        const bool branch_taken_0x52f0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52f0ac) {
            ctx->pc = 0x52F0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F0ACu;
            // 0x52f0b0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F254u;
            goto label_52f254;
        }
    }
    ctx->pc = 0x52F0B4u;
    // 0x52f0b4: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52F0B4u;
    SET_GPR_U32(ctx, 31, 0x52F0BCu);
    ctx->pc = 0x52F0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F0B4u;
    // 0x52f0b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52F0B4u, 0x52F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F0BCu;
label_52f0bc:
    // 0x52f0bc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x52F0BCu;
    SET_GPR_U32(ctx, 31, 0x52F0C4u);
    ctx->pc = 0x52F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F0BCu;
    // 0x52f0c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x52F0BCu, 0x52F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F0C4u;
label_52f0c4:
    // 0x52f0c4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x52F0C4u;
    {
        const bool branch_taken_0x52f0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0C4u;
        // 0x52f0c8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0c4) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F0CCu;
label_52f0cc:
    // 0x52f0cc: 0x922200e5  lbu         $v0, 0xE5($s1)
    ctx->pc = 0x52f0ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 229)));
    // 0x52f0d0: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x52F0D0u;
    {
        const bool branch_taken_0x52f0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0D0u;
        // 0x52f0d4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0d0) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F0D8u;
    // 0x52f0d8: 0xc14b256  jal         func_52C958
    ctx->pc = 0x52F0D8u;
    SET_GPR_U32(ctx, 31, 0x52F0E0u);
    ctx->pc = 0x52F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F0D8u;
    // 0x52f0dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C958u, 0x52F0D8u, 0x52F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F0E0u;
label_52f0e0:
    // 0x52f0e0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x52F0E0u;
    {
        const bool branch_taken_0x52f0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0E0u;
        // 0x52f0e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0e0) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F0E8u;
label_52f0e8:
    // 0x52f0e8: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52F0E8u;
    SET_GPR_U32(ctx, 31, 0x52F0F0u);
    ctx->pc = 0x52F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F0E8u;
    // 0x52f0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52F0E8u, 0x52F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F0F0u;
label_52f0f0:
    // 0x52f0f0: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x52f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52f0f4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x52F0F4u;
    {
        const bool branch_taken_0x52f0f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x52F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F0F4u;
        // 0x52f0f8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f0f4) {
            ctx->pc = 0x52F160u;
            goto label_52f160;
        }
    }
    ctx->pc = 0x52F0FCu;
    // 0x52f0fc: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52F0FCu;
    SET_GPR_U32(ctx, 31, 0x52F104u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52F0FCu, 0x52F104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F104u;
label_52f104:
    // 0x52f104: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52F104u;
    {
        const bool branch_taken_0x52f104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f104) {
            ctx->pc = 0x52F108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F104u;
            // 0x52f108: 0x8e2500a0  lw          $a1, 0xA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F118u;
            goto label_52f118;
        }
    }
    ctx->pc = 0x52F10Cu;
    // 0x52f10c: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52F10Cu;
    SET_GPR_U32(ctx, 31, 0x52F114u);
    ctx->pc = 0x52F110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F10Cu;
    // 0x52f110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52F10Cu, 0x52F114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F114u;
label_52f114:
    // 0x52f114: 0x8e2500a0  lw          $a1, 0xA0($s1)
    ctx->pc = 0x52f114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_52f118:
    // 0x52f118: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x52f118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f11c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52f120: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52f120u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52f124: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52f124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f128: 0xb02818  mult        $a1, $a1, $s0
    ctx->pc = 0x52f128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52f12c: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52F12Cu;
    SET_GPR_U32(ctx, 31, 0x52F134u);
    ctx->pc = 0x52F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F12Cu;
    // 0x52f130: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52F12Cu, 0x52F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F134u;
label_52f134:
    // 0x52f134: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x52f134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52f138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52f138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f13c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52f13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52f140: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52f140u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52f144: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x52f144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52f148: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x52f148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x52f14c: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x52f14cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x52f150: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52F150u;
    SET_GPR_U32(ctx, 31, 0x52F158u);
    ctx->pc = 0x52F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F150u;
    // 0x52f154: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52F150u, 0x52F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F158u;
label_52f158:
    // 0x52f158: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x52F158u;
    {
        const bool branch_taken_0x52f158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F158u;
        // 0x52f15c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f158) {
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F160u;
label_52f160:
    // 0x52f160: 0x5462003b  bnel        $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x52F160u;
    {
        const bool branch_taken_0x52f160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x52f160) {
            ctx->pc = 0x52F164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F160u;
            // 0x52f164: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F168u;
    // 0x52f168: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52F168u;
    SET_GPR_U32(ctx, 31, 0x52F170u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52F168u, 0x52F170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F170u;
label_52f170:
    // 0x52f170: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x52f170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52f174: 0x10430035  beq         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x52F174u;
    {
        const bool branch_taken_0x52f174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x52F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F174u;
        // 0x52f178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f174) {
            ctx->pc = 0x52F24Cu;
            goto label_52f24c;
        }
    }
    ctx->pc = 0x52F17Cu;
    // 0x52f17c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52F17Cu;
    SET_GPR_U32(ctx, 31, 0x52F184u);
    ctx->pc = 0x52F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F17Cu;
    // 0x52f180: 0xa2020038  sb          $v0, 0x38($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52F17Cu, 0x52F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F184u;
label_52f184:
    // 0x52f184: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52f184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f188: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52F188u;
    SET_GPR_U32(ctx, 31, 0x52F190u);
    ctx->pc = 0x52F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F188u;
    // 0x52f18c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52F188u, 0x52F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F190u;
label_52f190:
    // 0x52f190: 0x6a22000b  ldl         $v0, 0xB($s1)
    ctx->pc = 0x52f190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52f194: 0x6e220004  ldr         $v0, 0x4($s1)
    ctx->pc = 0x52f194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52f198: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x52f198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x52f19c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x52f19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52f1a0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x52f1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52f1a4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x52f1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x52f1a8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52F1A8u;
    SET_GPR_U32(ctx, 31, 0x52F1B0u);
    ctx->pc = 0x52F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F1A8u;
    // 0x52f1ac: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52F1A8u, 0x52F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F1B0u;
label_52f1b0:
    // 0x52f1b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52F1B0u;
    {
        const bool branch_taken_0x52f1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F1B0u;
        // 0x52f1b4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f1b0) {
            ctx->pc = 0x52F1CCu;
            goto label_52f1cc;
        }
    }
    ctx->pc = 0x52F1B8u;
    // 0x52f1b8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x52f1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f1bc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52f1bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52f1c0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52f1c0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52f1c4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52f1c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52f1c8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x52f1c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_52f1cc:
    // 0x52f1cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f1d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x52f1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f1d4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x52F1D4u;
    SET_GPR_U32(ctx, 31, 0x52F1DCu);
    ctx->pc = 0x52F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F1D4u;
    // 0x52f1d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x52F1D4u, 0x52F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F1DCu;
label_52f1dc:
    // 0x52f1dc: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x52f1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52f1e0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x52f1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x52f1e4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x52f1e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f1e8: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x52f1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f1ec: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x52f1ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x52f1f0: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x52f1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x52f1f4: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x52f1f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x52f1f8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x52f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x52f1fc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x52f1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x52f200: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x52f200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x52f204: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x52f204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x52f208: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x52f208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x52f20c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f210: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x52F210u;
    SET_GPR_U32(ctx, 31, 0x52F218u);
    ctx->pc = 0x52F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F210u;
    // 0x52f214: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x52F210u, 0x52F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F218u;
label_52f218:
    // 0x52f218: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x52f218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x52f21c: 0x34636c15  ori         $v1, $v1, 0x6C15
    ctx->pc = 0x52f21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27669);
    // 0x52f220: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x52f220u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x52f224: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x52F224u;
    {
        const bool branch_taken_0x52f224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x52f224) {
            ctx->pc = 0x52F228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F224u;
            // 0x52f228: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F250u;
            goto label_52f250;
        }
    }
    ctx->pc = 0x52F22Cu;
    // 0x52f22c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x52f22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x52f230: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52F230u;
    {
        const bool branch_taken_0x52f230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F230u;
        // 0x52f234: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f230) {
            ctx->pc = 0x52F24Cu;
            goto label_52f24c;
        }
    }
    ctx->pc = 0x52F238u;
label_52f238:
    // 0x52f238: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x52f238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52f23c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52f240: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x52f240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x52f244: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x52f244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x52f248: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x52f248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_52f24c:
    // 0x52f24c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x52f24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_52f250:
    // 0x52f250: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x52f250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_52f254:
    // 0x52f254: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x52f254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52f258: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x52f258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52f25c: 0x3e00008  jr          $ra
    ctx->pc = 0x52F25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F25Cu;
        // 0x52f260: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F264u;
    // 0x52f264: 0x0  nop
    ctx->pc = 0x52f264u;
    // NOP
}
