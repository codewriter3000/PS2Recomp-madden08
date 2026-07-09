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

// Function: FUN_0024ac38
// Address: 0x24ac38 - 0x24b1a0
void FUN_0024ac38_0x24ac38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024ac38_0x24ac38");
#endif

    switch (ctx->pc) {
        case 0x24ac7cu: goto label_24ac7c;
        case 0x24ace8u: goto label_24ace8;
        case 0x24acf8u: goto label_24acf8;
        case 0x24ad00u: goto label_24ad00;
        case 0x24ad14u: goto label_24ad14;
        case 0x24ad1cu: goto label_24ad1c;
        case 0x24ad34u: goto label_24ad34;
        case 0x24ad3cu: goto label_24ad3c;
        case 0x24ad44u: goto label_24ad44;
        case 0x24ad4cu: goto label_24ad4c;
        case 0x24ad70u: goto label_24ad70;
        case 0x24ad78u: goto label_24ad78;
        case 0x24ad8cu: goto label_24ad8c;
        case 0x24ad94u: goto label_24ad94;
        case 0x24adbcu: goto label_24adbc;
        case 0x24adc4u: goto label_24adc4;
        case 0x24add0u: goto label_24add0;
        case 0x24add8u: goto label_24add8;
        case 0x24ae20u: goto label_24ae20;
        case 0x24ae28u: goto label_24ae28;
        case 0x24ae3cu: goto label_24ae3c;
        case 0x24ae44u: goto label_24ae44;
        case 0x24ae58u: goto label_24ae58;
        case 0x24ae60u: goto label_24ae60;
        case 0x24ae68u: goto label_24ae68;
        case 0x24ae70u: goto label_24ae70;
        case 0x24ae8cu: goto label_24ae8c;
        case 0x24ae94u: goto label_24ae94;
        case 0x24aea8u: goto label_24aea8;
        case 0x24aeb0u: goto label_24aeb0;
        case 0x24aec0u: goto label_24aec0;
        case 0x24aec8u: goto label_24aec8;
        case 0x24aed0u: goto label_24aed0;
        case 0x24aed8u: goto label_24aed8;
        case 0x24afacu: goto label_24afac;
        case 0x24b054u: goto label_24b054;
        case 0x24b0fcu: goto label_24b0fc;
        case 0x24b128u: goto label_24b128;
        case 0x24b138u: goto label_24b138;
        case 0x24b170u: goto label_24b170;
        default: break;
    }

    ctx->pc = 0x24ac38u;

    // 0x24ac38: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x24ac38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x24ac3c: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x24ac3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x24ac40: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x24ac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x24ac44: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x24ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x24ac48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24ac48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac4c: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x24ac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x24ac50: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x24ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x24ac54: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x24ac54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac58: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x24ac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x24ac5c: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x24ac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x24ac60: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x24ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x24ac64: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x24ac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x24ac68: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x24ac68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x24ac6c: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x24ac6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x24ac70: 0xafa50124  sw          $a1, 0x124($sp)
    ctx->pc = 0x24ac70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 5));
    // 0x24ac74: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x24AC74u;
    SET_GPR_U32(ctx, 31, 0x24AC7Cu);
    ctx->pc = 0x24AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AC74u;
    // 0x24ac78: 0xafa60128  sw          $a2, 0x128($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x24AC74u, 0x24AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AC7Cu;
label_24ac7c:
    // 0x24ac7c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x24ac7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac80: 0x27a30101  addiu       $v1, $sp, 0x101
    ctx->pc = 0x24ac80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
    // 0x24ac84: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x24ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x24ac88: 0x27b00102  addiu       $s0, $sp, 0x102
    ctx->pc = 0x24ac88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 258));
    // 0x24ac8c: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x24ac8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x24ac90: 0x27a20103  addiu       $v0, $sp, 0x103
    ctx->pc = 0x24ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 259));
    // 0x24ac94: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x24ac94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
    // 0x24ac98: 0xafb00134  sw          $s0, 0x134($sp)
    ctx->pc = 0x24ac98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 16));
    // 0x24ac9c: 0x27a30104  addiu       $v1, $sp, 0x104
    ctx->pc = 0x24ac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x24aca0: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x24aca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x24aca4: 0x27b00105  addiu       $s0, $sp, 0x105
    ctx->pc = 0x24aca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 261));
    // 0x24aca8: 0x27a20106  addiu       $v0, $sp, 0x106
    ctx->pc = 0x24aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 262));
    // 0x24acac: 0xafa3013c  sw          $v1, 0x13C($sp)
    ctx->pc = 0x24acacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 3));
    // 0x24acb0: 0xafb00140  sw          $s0, 0x140($sp)
    ctx->pc = 0x24acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 16));
    // 0x24acb4: 0x27a30107  addiu       $v1, $sp, 0x107
    ctx->pc = 0x24acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 263));
    // 0x24acb8: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x24acb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x24acbc: 0x27b00108  addiu       $s0, $sp, 0x108
    ctx->pc = 0x24acbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x24acc0: 0x27a20109  addiu       $v0, $sp, 0x109
    ctx->pc = 0x24acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 265));
    // 0x24acc4: 0xafa30148  sw          $v1, 0x148($sp)
    ctx->pc = 0x24acc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 3));
    // 0x24acc8: 0xafb0014c  sw          $s0, 0x14C($sp)
    ctx->pc = 0x24acc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 16));
    // 0x24accc: 0x12e0008f  beqz        $s7, . + 4 + (0x8F << 2)
    ctx->pc = 0x24ACCCu;
    {
        const bool branch_taken_0x24accc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ACCCu;
        // 0x24acd0: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24accc) {
            ctx->pc = 0x24AF0Cu;
            goto label_24af0c;
        }
    }
    ctx->pc = 0x24ACD4u;
    // 0x24acd4: 0x3c145446  lui         $s4, 0x5446
    ctx->pc = 0x24acd4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21574 << 16));
    // 0x24acd8: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x24acd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24acdc: 0x36943000  ori         $s4, $s4, 0x3000
    ctx->pc = 0x24acdcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)12288);
    // 0x24ace0: 0x3c155446  lui         $s5, 0x5446
    ctx->pc = 0x24ace0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)21574 << 16));
    // 0x24ace4: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x24ace4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_24ace8:
    // 0x24ace8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x24ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x24acec: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x24acecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24acf0: 0xc194700  jal         func_651C00
    ctx->pc = 0x24ACF0u;
    SET_GPR_U32(ctx, 31, 0x24ACF8u);
    ctx->pc = 0x24ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACF0u;
    // 0x24acf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24ACF0u, 0x24ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACF8u;
label_24acf8:
    // 0x24acf8: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24ACF8u;
    SET_GPR_U32(ctx, 31, 0x24AD00u);
    ctx->pc = 0x24ACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACF8u;
    // 0x24acfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24ACF8u, 0x24AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD00u;
label_24ad00:
    // 0x24ad00: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x24ad00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x24ad04: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24AD04u;
    {
        const bool branch_taken_0x24ad04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ad04) {
            ctx->pc = 0x24AD2Cu;
            goto label_24ad2c;
        }
    }
    ctx->pc = 0x24AD0Cu;
    // 0x24ad0c: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AD0Cu;
    SET_GPR_U32(ctx, 31, 0x24AD14u);
    ctx->pc = 0x24AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD0Cu;
    // 0x24ad10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AD0Cu, 0x24AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD14u;
label_24ad14:
    // 0x24ad14: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AD14u;
    SET_GPR_U32(ctx, 31, 0x24AD1Cu);
    ctx->pc = 0x24AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD14u;
    // 0x24ad18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AD14u, 0x24AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD1Cu;
label_24ad1c:
    // 0x24ad1c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x24ad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x24ad20: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x24ad20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x24ad24: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24AD24u;
    {
        const bool branch_taken_0x24ad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AD24u;
        // 0x24ad28: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ad24) {
            ctx->pc = 0x24AD68u;
            goto label_24ad68;
        }
    }
    ctx->pc = 0x24AD2Cu;
label_24ad2c:
    // 0x24ad2c: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AD2Cu;
    SET_GPR_U32(ctx, 31, 0x24AD34u);
    ctx->pc = 0x24AD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD2Cu;
    // 0x24ad30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AD2Cu, 0x24AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD34u;
label_24ad34:
    // 0x24ad34: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AD34u;
    SET_GPR_U32(ctx, 31, 0x24AD3Cu);
    ctx->pc = 0x24AD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD34u;
    // 0x24ad38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AD34u, 0x24AD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD3Cu;
label_24ad3c:
    // 0x24ad3c: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AD3Cu;
    SET_GPR_U32(ctx, 31, 0x24AD44u);
    ctx->pc = 0x24AD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD3Cu;
    // 0x24ad40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AD3Cu, 0x24AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD44u;
label_24ad44:
    // 0x24ad44: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AD44u;
    SET_GPR_U32(ctx, 31, 0x24AD4Cu);
    ctx->pc = 0x24AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD44u;
    // 0x24ad48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AD44u, 0x24AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD4Cu;
label_24ad4c:
    // 0x24ad4c: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x24ad4cu;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x24ad50: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24AD50u;
    {
        const bool branch_taken_0x24ad50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ad50) {
            ctx->pc = 0x24AD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24AD50u;
            // 0x24ad54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24AD58u;
            goto label_24ad58;
        }
    }
    ctx->pc = 0x24AD58u;
label_24ad58:
    // 0x24ad58: 0x1810  mfhi        $v1
    ctx->pc = 0x24ad58u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24ad5c: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x24ad5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x24ad60: 0x751825  or          $v1, $v1, $s5
    ctx->pc = 0x24ad60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 21));
    // 0x24ad64: 0x39600  sll         $s2, $v1, 24
    ctx->pc = 0x24ad64u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_24ad68:
    // 0x24ad68: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AD68u;
    SET_GPR_U32(ctx, 31, 0x24AD70u);
    ctx->pc = 0x24AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD68u;
    // 0x24ad6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AD68u, 0x24AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD70u;
label_24ad70:
    // 0x24ad70: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AD70u;
    SET_GPR_U32(ctx, 31, 0x24AD78u);
    ctx->pc = 0x24AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD70u;
    // 0x24ad74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AD70u, 0x24AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD78u;
label_24ad78:
    // 0x24ad78: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x24ad78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x24ad7c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24AD7Cu;
    {
        const bool branch_taken_0x24ad7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ad7c) {
            ctx->pc = 0x24ADB4u;
            goto label_24adb4;
        }
    }
    ctx->pc = 0x24AD84u;
    // 0x24ad84: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AD84u;
    SET_GPR_U32(ctx, 31, 0x24AD8Cu);
    ctx->pc = 0x24AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD84u;
    // 0x24ad88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AD84u, 0x24AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD8Cu;
label_24ad8c:
    // 0x24ad8c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AD8Cu;
    SET_GPR_U32(ctx, 31, 0x24AD94u);
    ctx->pc = 0x24AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD8Cu;
    // 0x24ad90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AD8Cu, 0x24AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD94u;
label_24ad94:
    // 0x24ad94: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x24ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x24ad98: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x24ad98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x24ad9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24ad9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ada0: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x24ada0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x24ada4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x24ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x24ada8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x24ada8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x24adac: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x24ADACu;
    {
        const bool branch_taken_0x24adac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ADACu;
        // 0x24adb0: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24adac) {
            ctx->pc = 0x24AE18u;
            goto label_24ae18;
        }
    }
    ctx->pc = 0x24ADB4u;
label_24adb4:
    // 0x24adb4: 0xc194700  jal         func_651C00
    ctx->pc = 0x24ADB4u;
    SET_GPR_U32(ctx, 31, 0x24ADBCu);
    ctx->pc = 0x24ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ADB4u;
    // 0x24adb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24ADB4u, 0x24ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADBCu;
label_24adbc:
    // 0x24adbc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24ADBCu;
    SET_GPR_U32(ctx, 31, 0x24ADC4u);
    ctx->pc = 0x24ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ADBCu;
    // 0x24adc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24ADBCu, 0x24ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADC4u;
label_24adc4:
    // 0x24adc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24adc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24adc8: 0xc194700  jal         func_651C00
    ctx->pc = 0x24ADC8u;
    SET_GPR_U32(ctx, 31, 0x24ADD0u);
    ctx->pc = 0x24ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ADC8u;
    // 0x24adcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24ADC8u, 0x24ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADD0u;
label_24add0:
    // 0x24add0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24ADD0u;
    SET_GPR_U32(ctx, 31, 0x24ADD8u);
    ctx->pc = 0x24ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ADD0u;
    // 0x24add4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24ADD0u, 0x24ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADD8u;
label_24add8:
    // 0x24add8: 0x213001b  divu        $zero, $s0, $s3
    ctx->pc = 0x24add8u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x24addc: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24ADDCu;
    {
        const bool branch_taken_0x24addc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x24addc) {
            ctx->pc = 0x24ADE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24ADDCu;
            // 0x24ade0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24ADE4u;
            goto label_24ade4;
        }
    }
    ctx->pc = 0x24ADE4u;
label_24ade4:
    // 0x24ade4: 0x8012  mflo        $s0
    ctx->pc = 0x24ade4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x24ade8: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x24ade8u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x24adec: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x24adecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x24adf0: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x24adf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x24adf4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x24adf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x24adf8: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x24adf8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x24adfc: 0x1810  mfhi        $v1
    ctx->pc = 0x24adfcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24ae00: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x24ae00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x24ae04: 0x751825  or          $v1, $v1, $s5
    ctx->pc = 0x24ae04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 21));
    // 0x24ae08: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x24ae08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x24ae0c: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x24ae0cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x24ae10: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x24ae10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x24ae14: 0x2508025  or          $s0, $s2, $s0
    ctx->pc = 0x24ae14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 16));
label_24ae18:
    // 0x24ae18: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AE18u;
    SET_GPR_U32(ctx, 31, 0x24AE20u);
    ctx->pc = 0x24AE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE18u;
    // 0x24ae1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AE18u, 0x24AE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE20u;
label_24ae20:
    // 0x24ae20: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AE20u;
    SET_GPR_U32(ctx, 31, 0x24AE28u);
    ctx->pc = 0x24AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE20u;
    // 0x24ae24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AE20u, 0x24AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE28u;
label_24ae28:
    // 0x24ae28: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x24ae28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x24ae2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24AE2Cu;
    {
        const bool branch_taken_0x24ae2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ae2c) {
            ctx->pc = 0x24AE50u;
            goto label_24ae50;
        }
    }
    ctx->pc = 0x24AE34u;
    // 0x24ae34: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AE34u;
    SET_GPR_U32(ctx, 31, 0x24AE3Cu);
    ctx->pc = 0x24AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE34u;
    // 0x24ae38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AE34u, 0x24AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE3Cu;
label_24ae3c:
    // 0x24ae3c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AE3Cu;
    SET_GPR_U32(ctx, 31, 0x24AE44u);
    ctx->pc = 0x24AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE3Cu;
    // 0x24ae40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AE3Cu, 0x24AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE44u;
label_24ae44:
    // 0x24ae44: 0x141a02  srl         $v1, $s4, 8
    ctx->pc = 0x24ae44u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 8));
    // 0x24ae48: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x24AE48u;
    {
        const bool branch_taken_0x24ae48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AE48u;
        // 0x24ae4c: 0x3063ff00  andi        $v1, $v1, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ae48) {
            ctx->pc = 0x24AE80u;
            goto label_24ae80;
        }
    }
    ctx->pc = 0x24AE50u;
label_24ae50:
    // 0x24ae50: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AE50u;
    SET_GPR_U32(ctx, 31, 0x24AE58u);
    ctx->pc = 0x24AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE50u;
    // 0x24ae54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AE50u, 0x24AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE58u;
label_24ae58:
    // 0x24ae58: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AE58u;
    SET_GPR_U32(ctx, 31, 0x24AE60u);
    ctx->pc = 0x24AE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE58u;
    // 0x24ae5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AE58u, 0x24AE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE60u;
label_24ae60:
    // 0x24ae60: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AE60u;
    SET_GPR_U32(ctx, 31, 0x24AE68u);
    ctx->pc = 0x24AE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE60u;
    // 0x24ae64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AE60u, 0x24AE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE68u;
label_24ae68:
    // 0x24ae68: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AE68u;
    SET_GPR_U32(ctx, 31, 0x24AE70u);
    ctx->pc = 0x24AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE68u;
    // 0x24ae6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AE68u, 0x24AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE70u;
label_24ae70:
    // 0x24ae70: 0x151a02  srl         $v1, $s5, 8
    ctx->pc = 0x24ae70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 21), 8));
    // 0x24ae74: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24AE74u;
    {
        const bool branch_taken_0x24ae74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ae74) {
            ctx->pc = 0x24AE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24AE74u;
            // 0x24ae78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24AE7Cu;
            goto label_24ae7c;
        }
    }
    ctx->pc = 0x24AE7Cu;
label_24ae7c:
    // 0x24ae7c: 0x30634600  andi        $v1, $v1, 0x4600
    ctx->pc = 0x24ae7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)17920);
label_24ae80:
    // 0x24ae80: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x24ae80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x24ae84: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AE84u;
    SET_GPR_U32(ctx, 31, 0x24AE8Cu);
    ctx->pc = 0x24AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE84u;
    // 0x24ae88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AE84u, 0x24AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE8Cu;
label_24ae8c:
    // 0x24ae8c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AE8Cu;
    SET_GPR_U32(ctx, 31, 0x24AE94u);
    ctx->pc = 0x24AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE8Cu;
    // 0x24ae90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AE8Cu, 0x24AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE94u;
label_24ae94:
    // 0x24ae94: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x24ae94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x24ae98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24AE98u;
    {
        const bool branch_taken_0x24ae98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ae98) {
            ctx->pc = 0x24AEB8u;
            goto label_24aeb8;
        }
    }
    ctx->pc = 0x24AEA0u;
    // 0x24aea0: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AEA0u;
    SET_GPR_U32(ctx, 31, 0x24AEA8u);
    ctx->pc = 0x24AEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEA0u;
    // 0x24aea4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AEA0u, 0x24AEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEA8u;
label_24aea8:
    // 0x24aea8: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AEA8u;
    SET_GPR_U32(ctx, 31, 0x24AEB0u);
    ctx->pc = 0x24AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEA8u;
    // 0x24aeac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AEA8u, 0x24AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEB0u;
label_24aeb0:
    // 0x24aeb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24AEB0u;
    {
        const bool branch_taken_0x24aeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AEB0u;
        // 0x24aeb4: 0x141e02  srl         $v1, $s4, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24aeb0) {
            ctx->pc = 0x24AEF0u;
            goto label_24aef0;
        }
    }
    ctx->pc = 0x24AEB8u;
label_24aeb8:
    // 0x24aeb8: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AEB8u;
    SET_GPR_U32(ctx, 31, 0x24AEC0u);
    ctx->pc = 0x24AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEB8u;
    // 0x24aebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AEB8u, 0x24AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEC0u;
label_24aec0:
    // 0x24aec0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AEC0u;
    SET_GPR_U32(ctx, 31, 0x24AEC8u);
    ctx->pc = 0x24AEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEC0u;
    // 0x24aec4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AEC0u, 0x24AEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEC8u;
label_24aec8:
    // 0x24aec8: 0xc194700  jal         func_651C00
    ctx->pc = 0x24AEC8u;
    SET_GPR_U32(ctx, 31, 0x24AED0u);
    ctx->pc = 0x24AECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEC8u;
    // 0x24aecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x24AEC8u, 0x24AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AED0u;
label_24aed0:
    // 0x24aed0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24AED0u;
    SET_GPR_U32(ctx, 31, 0x24AED8u);
    ctx->pc = 0x24AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AED0u;
    // 0x24aed4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24AED0u, 0x24AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AED8u;
label_24aed8:
    // 0x24aed8: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x24aed8u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x24aedc: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24AEDCu;
    {
        const bool branch_taken_0x24aedc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x24aedc) {
            ctx->pc = 0x24AEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24AEDCu;
            // 0x24aee0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24AEE4u;
            goto label_24aee4;
        }
    }
    ctx->pc = 0x24AEE4u;
label_24aee4:
    // 0x24aee4: 0x1810  mfhi        $v1
    ctx->pc = 0x24aee4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24aee8: 0x751825  or          $v1, $v1, $s5
    ctx->pc = 0x24aee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 21));
    // 0x24aeec: 0x31e02  srl         $v1, $v1, 24
    ctx->pc = 0x24aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
label_24aef0:
    // 0x24aef0: 0x2031025  or          $v0, $s0, $v1
    ctx->pc = 0x24aef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x24aef4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x24aef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24aef8: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x24aef8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x24aefc: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x24aefcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24af00: 0x237102b  sltu        $v0, $s1, $s7
    ctx->pc = 0x24af00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x24af04: 0x1440ff78  bnez        $v0, . + 4 + (-0x88 << 2)
    ctx->pc = 0x24AF04u;
    {
        const bool branch_taken_0x24af04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24AF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF04u;
        // 0x24af08: 0x27a20080  addiu       $v0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24af04) {
            ctx->pc = 0x24ACE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24ace8;
        }
    }
    ctx->pc = 0x24AF0Cu;
label_24af0c:
    // 0x24af0c: 0x8fb0008c  lw          $s0, 0x8C($sp)
    ctx->pc = 0x24af0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x24af10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24af10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24af14: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x24af14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24af18: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24af18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24af1c: 0x24a51170  addiu       $a1, $a1, 0x1170
    ctx->pc = 0x24af1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4464));
    // 0x24af20: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x24af20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x24af24: 0x8fb00138  lw          $s0, 0x138($sp)
    ctx->pc = 0x24af24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x24af28: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x24af28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x24af2c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x24af2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x24af30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x24af30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x24af34: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x24af34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x24af38: 0x8fb00140  lw          $s0, 0x140($sp)
    ctx->pc = 0x24af38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x24af3c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x24af3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x24af40: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x24af40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x24af44: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x24af44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x24af48: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x24af48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x24af4c: 0x8fa30148  lw          $v1, 0x148($sp)
    ctx->pc = 0x24af4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x24af50: 0x8fac0098  lw          $t4, 0x98($sp)
    ctx->pc = 0x24af50u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x24af54: 0x8fad009c  lw          $t5, 0x9C($sp)
    ctx->pc = 0x24af54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x24af58: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x24af58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24af5c: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x24af5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x24af60: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x24af60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x24af64: 0x8fb0014c  lw          $s0, 0x14C($sp)
    ctx->pc = 0x24af64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x24af68: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x24af68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x24af6c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x24af6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x24af70: 0x8fa90130  lw          $t1, 0x130($sp)
    ctx->pc = 0x24af70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x24af74: 0x8fab0134  lw          $t3, 0x134($sp)
    ctx->pc = 0x24af74u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x24af78: 0x8fa7012c  lw          $a3, 0x12C($sp)
    ctx->pc = 0x24af78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x24af7c: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x24af7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24af80: 0x8fa80084  lw          $t0, 0x84($sp)
    ctx->pc = 0x24af80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x24af84: 0x8faa0088  lw          $t2, 0x88($sp)
    ctx->pc = 0x24af84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x24af88: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x24af88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x24af8c: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x24af8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x24af90: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x24af90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x24af94: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x24af94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x24af98: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x24af98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x24af9c: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x24af9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x24afa0: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x24afa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x24afa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24AFA4u;
    SET_GPR_U32(ctx, 31, 0x24AFACu);
    ctx->pc = 0x24AFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AFA4u;
    // 0x24afa8: 0xafa30070  sw          $v1, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24AFA4u, 0x24AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AFACu;
label_24afac:
    // 0x24afac: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x24AFACu;
    {
        const bool branch_taken_0x24afac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AFACu;
        // 0x24afb0: 0x8fa40124  lw          $a0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24afac) {
            ctx->pc = 0x24B15Cu;
            goto label_24b15c;
        }
    }
    ctx->pc = 0x24AFB4u;
    // 0x24afb4: 0x8fb000c0  lw          $s0, 0xC0($sp)
    ctx->pc = 0x24afb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24afb8: 0x27a3010d  addiu       $v1, $sp, 0x10D
    ctx->pc = 0x24afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 269));
    // 0x24afbc: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x24afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x24afc0: 0x27ad010e  addiu       $t5, $sp, 0x10E
    ctx->pc = 0x24afc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 270));
    // 0x24afc4: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x24afc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x24afc8: 0x27af010f  addiu       $t7, $sp, 0x10F
    ctx->pc = 0x24afc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 271));
    // 0x24afcc: 0x8fac00b8  lw          $t4, 0xB8($sp)
    ctx->pc = 0x24afccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x24afd0: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x24afd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x24afd4: 0x8fae00bc  lw          $t6, 0xBC($sp)
    ctx->pc = 0x24afd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x24afd8: 0x27b30111  addiu       $s3, $sp, 0x111
    ctx->pc = 0x24afd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 273));
    // 0x24afdc: 0x8fb200c4  lw          $s2, 0xC4($sp)
    ctx->pc = 0x24afdcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x24afe0: 0x27b50112  addiu       $s5, $sp, 0x112
    ctx->pc = 0x24afe0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 274));
    // 0x24afe4: 0x8fb400c8  lw          $s4, 0xC8($sp)
    ctx->pc = 0x24afe4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x24afe8: 0x27b70113  addiu       $s7, $sp, 0x113
    ctx->pc = 0x24afe8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 275));
    // 0x24afec: 0x8fb600cc  lw          $s6, 0xCC($sp)
    ctx->pc = 0x24afecu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x24aff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24aff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aff4: 0x8fb00120  lw          $s0, 0x120($sp)
    ctx->pc = 0x24aff4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x24aff8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24affc: 0x24a51170  addiu       $a1, $a1, 0x1170
    ctx->pc = 0x24affcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4464));
    // 0x24b000: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x24b000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x24b004: 0x27a7010a  addiu       $a3, $sp, 0x10A
    ctx->pc = 0x24b004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 266));
    // 0x24b008: 0x8fa800ac  lw          $t0, 0xAC($sp)
    ctx->pc = 0x24b008u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x24b00c: 0x27a9010b  addiu       $t1, $sp, 0x10B
    ctx->pc = 0x24b00cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 267));
    // 0x24b010: 0x8faa00b0  lw          $t2, 0xB0($sp)
    ctx->pc = 0x24b010u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24b014: 0x27ab010c  addiu       $t3, $sp, 0x10C
    ctx->pc = 0x24b014u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x24b018: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24b018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24b01c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x24b01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x24b020: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x24b020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x24b024: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x24b024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x24b028: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x24b028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x24b02c: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x24b02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x24b030: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x24b030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x24b034: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x24b034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x24b038: 0xafb30048  sw          $s3, 0x48($sp)
    ctx->pc = 0x24b038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
    // 0x24b03c: 0xafb40050  sw          $s4, 0x50($sp)
    ctx->pc = 0x24b03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 20));
    // 0x24b040: 0xafb50058  sw          $s5, 0x58($sp)
    ctx->pc = 0x24b040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 21));
    // 0x24b044: 0xafb60060  sw          $s6, 0x60($sp)
    ctx->pc = 0x24b044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 22));
    // 0x24b048: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x24b048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
    // 0x24b04c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24B04Cu;
    SET_GPR_U32(ctx, 31, 0x24B054u);
    ctx->pc = 0x24B050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B04Cu;
    // 0x24b050: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24B04Cu, 0x24B054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B054u;
label_24b054:
    // 0x24b054: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x24B054u;
    {
        const bool branch_taken_0x24b054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B054u;
        // 0x24b058: 0x8fa40124  lw          $a0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b054) {
            ctx->pc = 0x24B15Cu;
            goto label_24b15c;
        }
    }
    ctx->pc = 0x24B05Cu;
    // 0x24b05c: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x24b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x24b060: 0x27a30117  addiu       $v1, $sp, 0x117
    ctx->pc = 0x24b060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 279));
    // 0x24b064: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x24b064u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24b068: 0x27ad0118  addiu       $t5, $sp, 0x118
    ctx->pc = 0x24b068u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x24b06c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24b06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24b070: 0x27af0119  addiu       $t7, $sp, 0x119
    ctx->pc = 0x24b070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 281));
    // 0x24b074: 0x8fae00e4  lw          $t6, 0xE4($sp)
    ctx->pc = 0x24b074u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x24b078: 0x27b1011a  addiu       $s1, $sp, 0x11A
    ctx->pc = 0x24b078u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 282));
    // 0x24b07c: 0x8fb000e8  lw          $s0, 0xE8($sp)
    ctx->pc = 0x24b07cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x24b080: 0x27b3011b  addiu       $s3, $sp, 0x11B
    ctx->pc = 0x24b080u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 283));
    // 0x24b084: 0x8fb200ec  lw          $s2, 0xEC($sp)
    ctx->pc = 0x24b084u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x24b088: 0x27b5011c  addiu       $s5, $sp, 0x11C
    ctx->pc = 0x24b088u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x24b08c: 0x8fb400f0  lw          $s4, 0xF0($sp)
    ctx->pc = 0x24b08cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b090: 0x27b7011d  addiu       $s7, $sp, 0x11D
    ctx->pc = 0x24b090u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 285));
    // 0x24b094: 0x8fb600f4  lw          $s6, 0xF4($sp)
    ctx->pc = 0x24b094u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x24b098: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24b098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24b09c: 0x24a51170  addiu       $a1, $a1, 0x1170
    ctx->pc = 0x24b09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4464));
    // 0x24b0a0: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x24b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x24b0a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24b0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0a8: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x24b0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24b0ac: 0x27a70114  addiu       $a3, $sp, 0x114
    ctx->pc = 0x24b0acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x24b0b0: 0x8fa800d4  lw          $t0, 0xD4($sp)
    ctx->pc = 0x24b0b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x24b0b4: 0x27a90115  addiu       $t1, $sp, 0x115
    ctx->pc = 0x24b0b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 277));
    // 0x24b0b8: 0x8faa00d8  lw          $t2, 0xD8($sp)
    ctx->pc = 0x24b0b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x24b0bc: 0x27ab0116  addiu       $t3, $sp, 0x116
    ctx->pc = 0x24b0bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 278));
    // 0x24b0c0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x24b0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x24b0c4: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x24b0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x24b0c8: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x24b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x24b0cc: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x24b0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x24b0d0: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x24b0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x24b0d4: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x24b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x24b0d8: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x24b0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x24b0dc: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x24b0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x24b0e0: 0xafb30048  sw          $s3, 0x48($sp)
    ctx->pc = 0x24b0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
    // 0x24b0e4: 0xafb40050  sw          $s4, 0x50($sp)
    ctx->pc = 0x24b0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 20));
    // 0x24b0e8: 0xafb50058  sw          $s5, 0x58($sp)
    ctx->pc = 0x24b0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 21));
    // 0x24b0ec: 0xafb60060  sw          $s6, 0x60($sp)
    ctx->pc = 0x24b0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 22));
    // 0x24b0f0: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x24b0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
    // 0x24b0f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24B0F4u;
    SET_GPR_U32(ctx, 31, 0x24B0FCu);
    ctx->pc = 0x24B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0F4u;
    // 0x24b0f8: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24B0F4u, 0x24B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0FCu;
label_24b0fc:
    // 0x24b0fc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x24B0FCu;
    {
        const bool branch_taken_0x24b0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B0FCu;
        // 0x24b100: 0x8fa40124  lw          $a0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b0fc) {
            ctx->pc = 0x24B15Cu;
            goto label_24b15c;
        }
    }
    ctx->pc = 0x24B104u;
    // 0x24b104: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24b104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24b108: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x24b108u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x24b10c: 0x8fa800fc  lw          $t0, 0xFC($sp)
    ctx->pc = 0x24b10cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x24b110: 0x24a51218  addiu       $a1, $a1, 0x1218
    ctx->pc = 0x24b110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4632));
    // 0x24b114: 0x8faa0120  lw          $t2, 0x120($sp)
    ctx->pc = 0x24b114u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x24b118: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24b118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b11c: 0x27a7011e  addiu       $a3, $sp, 0x11E
    ctx->pc = 0x24b11cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 286));
    // 0x24b120: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24B120u;
    SET_GPR_U32(ctx, 31, 0x24B128u);
    ctx->pc = 0x24B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B120u;
    // 0x24b124: 0x27a9011f  addiu       $t1, $sp, 0x11F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 287));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24B120u, 0x24B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B128u;
label_24b128:
    // 0x24b128: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24B128u;
    {
        const bool branch_taken_0x24b128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B128u;
        // 0x24b12c: 0x8fa40124  lw          $a0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b128) {
            ctx->pc = 0x24B15Cu;
            goto label_24b15c;
        }
    }
    ctx->pc = 0x24B130u;
    // 0x24b130: 0x8fa7012c  lw          $a3, 0x12C($sp)
    ctx->pc = 0x24b130u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x24b134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b138:
    // 0x24b138: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x24b138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x24b13c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x24b13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24b140: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x24b140u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24b144: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x24b144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24b148: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x24b148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x24b14c: 0x2ca30020  sltiu       $v1, $a1, 0x20
    ctx->pc = 0x24b14cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x24b150: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24B150u;
    {
        const bool branch_taken_0x24b150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B150u;
        // 0x24b154: 0x44f00b  movn        $fp, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b150) {
            ctx->pc = 0x24B138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24b138;
        }
    }
    ctx->pc = 0x24B158u;
    // 0x24b158: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x24b158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_24b15c:
    // 0x24b15c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x24b15cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x24b160: 0x8fa50128  lw          $a1, 0x128($sp)
    ctx->pc = 0x24b160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x24b164: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x24b164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b168: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24B168u;
    SET_GPR_U32(ctx, 31, 0x24B170u);
    ctx->pc = 0x24B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B168u;
    // 0x24b16c: 0x24c6bc48  addiu       $a2, $a2, -0x43B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24B168u, 0x24B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B170u;
label_24b170:
    // 0x24b170: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x24b170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x24b174: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x24b174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x24b178: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x24b178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x24b17c: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x24b17cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x24b180: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x24b180u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x24b184: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x24b184u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x24b188: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x24b188u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x24b18c: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x24b18cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x24b190: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x24b190u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x24b194: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x24b194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x24b198: 0x3e00008  jr          $ra
    ctx->pc = 0x24B198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B198u;
        // 0x24b19c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B1A0u;
}
