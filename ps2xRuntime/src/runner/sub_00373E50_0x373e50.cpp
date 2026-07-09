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

// Function: sub_00373E50
// Address: 0x373e50 - 0x374230
void sub_00373E50_0x373e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373E50_0x373e50");
#endif

    switch (ctx->pc) {
        case 0x373e98u: goto label_373e98;
        case 0x373eacu: goto label_373eac;
        case 0x373eb8u: goto label_373eb8;
        case 0x374030u: goto label_374030;
        case 0x37403cu: goto label_37403c;
        case 0x374054u: goto label_374054;
        case 0x374068u: goto label_374068;
        case 0x3740b0u: goto label_3740b0;
        case 0x3740ccu: goto label_3740cc;
        case 0x374110u: goto label_374110;
        case 0x374128u: goto label_374128;
        case 0x374134u: goto label_374134;
        case 0x37413cu: goto label_37413c;
        case 0x374144u: goto label_374144;
        case 0x374158u: goto label_374158;
        case 0x374164u: goto label_374164;
        case 0x374170u: goto label_374170;
        case 0x3741b0u: goto label_3741b0;
        case 0x3741f0u: goto label_3741f0;
        case 0x374204u: goto label_374204;
        case 0x37421cu: goto label_37421c;
        default: break;
    }

    ctx->pc = 0x373e50u;

    // 0x373e50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x373e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x373e54: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x373e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x373e58: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x373e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x373e5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373e60: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x373e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x373e64: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x373e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373e68: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x373e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x373e6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x373e6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373e70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x373e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x373e74: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x373e74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373e78: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x373e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x373e7c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x373E7Cu;
    {
        const bool branch_taken_0x373e7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x373E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373E7Cu;
        // 0x373e80: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373e7c) {
            ctx->pc = 0x373E98u;
            goto label_373e98;
        }
    }
    ctx->pc = 0x373E84u;
    // 0x373e84: 0x260202f4  addiu       $v0, $s0, 0x2F4
    ctx->pc = 0x373e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    // 0x373e88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x373e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373e8c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x373e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x373e90: 0xc0dcf06  jal         func_373C18
    ctx->pc = 0x373E90u;
    SET_GPR_U32(ctx, 31, 0x373E98u);
    ctx->pc = 0x373E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373E90u;
    // 0x373e94: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C18u, 0x373E90u, 0x373E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373E98u;
label_373e98:
    // 0x373e98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x373e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373e9c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x373e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373ea4: 0xc0dcf18  jal         func_373C60
    ctx->pc = 0x373EA4u;
    SET_GPR_U32(ctx, 31, 0x373EACu);
    ctx->pc = 0x373EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373EA4u;
    // 0x373ea8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C60u, 0x373EA4u, 0x373EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373EACu;
label_373eac:
    // 0x373eac: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x373eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x373eb0: 0xc0ddd5e  jal         func_377578
    ctx->pc = 0x373EB0u;
    SET_GPR_U32(ctx, 31, 0x373EB8u);
    ctx->pc = 0x373EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373EB0u;
    // 0x373eb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377578u, 0x373EB0u, 0x373EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373EB8u;
label_373eb8:
    // 0x373eb8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x373eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x373ebc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x373ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373ec0: 0x2469c5b8  addiu       $t1, $v1, -0x3A48
    ctx->pc = 0x373ec0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952376));
    // 0x373ec4: 0x1660001e  bnez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x373EC4u;
    {
        const bool branch_taken_0x373ec4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x373EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373EC4u;
        // 0x373ec8: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373ec4) {
            ctx->pc = 0x373F40u;
            goto label_373f40;
        }
    }
    ctx->pc = 0x373ECCu;
    // 0x373ecc: 0xdc68c5b8  ld          $t0, -0x3A48($v1)
    ctx->pc = 0x373eccu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 4294952376)));
    // 0x373ed0: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x373ed0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x373ed4: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x373ed4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373ed8: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x373ed8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x373edc: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x373edcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373ee0: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x373ee0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x373ee4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x373ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373ee8: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x373ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x373eec: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x373eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x373ef0: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x373ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x373ef4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x373ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x373ef8: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x373ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x373efc: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x373efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x373f00: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x373f00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x373f04: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x373f04u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373f08: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x373f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373f0c: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x373f0cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x373f10: 0x2442fd0c  addiu       $v0, $v0, -0x2F4
    ctx->pc = 0x373f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966540));
    // 0x373f14: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x373f14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373f18: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x373f18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x373f1c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x373f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x373f20: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x373f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x373f24: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x373f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x373f28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x373f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x373f2c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x373f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x373f30: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x373f30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x373f34: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x373f34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x373f38: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x373f38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x373f3c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x373f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_373f40:
    // 0x373f40: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x373f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x373f44: 0xae140030  sw          $s4, 0x30($s0)
    ctx->pc = 0x373f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 20));
    // 0x373f48: 0x2463c588  addiu       $v1, $v1, -0x3A78
    ctx->pc = 0x373f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952328));
    // 0x373f4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x373f4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373f50: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x373f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x373f54: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x373f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x373f58: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x373f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x373f5c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x373f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x373f60: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x373f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x373f64: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x373f64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x373f68: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x373f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x373f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x373F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373F6Cu;
        // 0x373f70: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373F74u;
    // 0x373f74: 0x0  nop
    ctx->pc = 0x373f74u;
    // NOP
    // 0x373f78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x373f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x373f7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x373f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x373f80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x373f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x373f84: 0x2442c588  addiu       $v0, $v0, -0x3A78
    ctx->pc = 0x373f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952328));
    // 0x373f88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x373f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x373f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373f90: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x373f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x373f94: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x373f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x373f98: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x373f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x373f9c: 0x2489c5b8  addiu       $t1, $a0, -0x3A48
    ctx->pc = 0x373f9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952376));
    // 0x373fa0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x373fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373fa4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x373fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373fa8: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x373FA8u;
    {
        const bool branch_taken_0x373fa8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x373FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373FA8u;
        // 0x373fac: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373fa8) {
            ctx->pc = 0x374024u;
            goto label_374024;
        }
    }
    ctx->pc = 0x373FB0u;
    // 0x373fb0: 0xdc88c5b8  ld          $t0, -0x3A48($a0)
    ctx->pc = 0x373fb0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 4294952376)));
    // 0x373fb4: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x373fb4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x373fb8: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x373fb8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373fbc: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x373fbcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x373fc0: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x373fc0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373fc4: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x373fc4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x373fc8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x373fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373fcc: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x373fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x373fd0: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x373fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x373fd4: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x373fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x373fd8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x373fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x373fdc: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x373fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x373fe0: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x373fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x373fe4: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x373fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x373fe8: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x373fe8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373fec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x373fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373ff0: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x373ff0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x373ff4: 0x2442fd0c  addiu       $v0, $v0, -0x2F4
    ctx->pc = 0x373ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966540));
    // 0x373ff8: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x373ff8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373ffc: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x373ffcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x374000: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x374000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x374004: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x374004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x374008: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x374008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x37400c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x37400cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x374010: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x374010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x374014: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x374014u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x374018: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x374018u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x37401c: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x37401cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x374020: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x374020u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_374024:
    // 0x374024: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x374024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x374028: 0xc0ddd8e  jal         func_377638
    ctx->pc = 0x374028u;
    SET_GPR_U32(ctx, 31, 0x374030u);
    ctx->pc = 0x37402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374028u;
    // 0x37402c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377638u, 0x374028u, 0x374030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374030u;
label_374030:
    // 0x374030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x374030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374034: 0xc0dcf58  jal         func_373D60
    ctx->pc = 0x374034u;
    SET_GPR_U32(ctx, 31, 0x37403Cu);
    ctx->pc = 0x374038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374034u;
    // 0x374038: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373D60u, 0x374034u, 0x37403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37403Cu;
label_37403c:
    // 0x37403c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x37403cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x374040: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x374040u;
    {
        const bool branch_taken_0x374040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374040u;
        // 0x374044: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x374040) {
            ctx->pc = 0x374058u;
            goto label_374058;
        }
    }
    ctx->pc = 0x374048u;
    // 0x374048: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x374048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x37404c: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x37404Cu;
    SET_GPR_U32(ctx, 31, 0x374054u);
    ctx->pc = 0x374050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37404Cu;
    // 0x374050: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x37404Cu, 0x374054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374054u;
label_374054:
    // 0x374054: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x374054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_374058:
    // 0x374058: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x374058u;
    {
        const bool branch_taken_0x374058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x374058) {
            ctx->pc = 0x37405Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374058u;
            // 0x37405c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37406Cu;
            goto label_37406c;
        }
    }
    ctx->pc = 0x374060u;
    // 0x374060: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x374060u;
    SET_GPR_U32(ctx, 31, 0x374068u);
    ctx->pc = 0x374064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374060u;
    // 0x374064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x374060u, 0x374068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374068u;
label_374068:
    // 0x374068: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x374068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37406c:
    // 0x37406c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37406cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x374070: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x374070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x374074: 0x3e00008  jr          $ra
    ctx->pc = 0x374074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374074u;
        // 0x374078: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37407Cu;
    // 0x37407c: 0x0  nop
    ctx->pc = 0x37407cu;
    // NOP
    // 0x374080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x374080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x374084: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x374084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x374088: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x374088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37408c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37408cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374090: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x374090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x374094: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x374094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37409c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x37409cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3740a0: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x3740a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3740a4: 0x8cb100ac  lw          $s1, 0xAC($a1)
    ctx->pc = 0x3740a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    // 0x3740a8: 0xc0dd08c  jal         func_374230
    ctx->pc = 0x3740A8u;
    SET_GPR_U32(ctx, 31, 0x3740B0u);
    ctx->pc = 0x3740ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3740A8u;
    // 0x3740ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374230u, 0x3740A8u, 0x3740B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3740B0u;
label_3740b0:
    // 0x3740b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3740B0u;
    {
        const bool branch_taken_0x3740b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3740B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3740B0u;
        // 0x3740b4: 0xa2000034  sb          $zero, 0x34($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3740b0) {
            ctx->pc = 0x3740CCu;
            goto label_3740cc;
        }
    }
    ctx->pc = 0x3740B8u;
    // 0x3740b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3740b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3740bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3740bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3740c0: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x3740c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x3740c4: 0xc0fa6a0  jal         func_3E9A80
    ctx->pc = 0x3740C4u;
    SET_GPR_U32(ctx, 31, 0x3740CCu);
    ctx->pc = 0x3740C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3740C4u;
    // 0x3740c8: 0x24070259  addiu       $a3, $zero, 0x259 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 601));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9A80u, 0x3740C4u, 0x3740CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3740CCu;
label_3740cc:
    // 0x3740cc: 0x26020034  addiu       $v0, $s0, 0x34
    ctx->pc = 0x3740ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x3740d0: 0xa200028c  sb          $zero, 0x28C($s0)
    ctx->pc = 0x3740d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 652), (uint8_t)GPR_U32(ctx, 0));
    // 0x3740d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3740d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3740d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3740d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3740dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3740dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3740e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3740E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3740E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3740E0u;
        // 0x3740e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3740E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3740E8u;
    // 0x3740e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3740e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3740ec: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3740ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3740f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3740f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3740f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3740f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3740f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3740f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3740fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3740fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374100: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x374100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x374104: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x374104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x374108: 0xc0dd08c  jal         func_374230
    ctx->pc = 0x374108u;
    SET_GPR_U32(ctx, 31, 0x374110u);
    ctx->pc = 0x37410Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374108u;
    // 0x37410c: 0x8ce500ac  lw          $a1, 0xAC($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374230u, 0x374108u, 0x374110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374110u;
label_374110:
    // 0x374110: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x374110u;
    {
        const bool branch_taken_0x374110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374110u;
        // 0x374114: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374110) {
            ctx->pc = 0x374174u;
            goto label_374174;
        }
    }
    ctx->pc = 0x374118u;
    // 0x374118: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x374118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x37411c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37411cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x374120: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x374120u;
    SET_GPR_U32(ctx, 31, 0x374128u);
    ctx->pc = 0x374124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374120u;
    // 0x374124: 0x24a506c0  addiu       $a1, $a1, 0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x374120u, 0x374128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374128u;
label_374128:
    // 0x374128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x374128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37412c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x37412Cu;
    SET_GPR_U32(ctx, 31, 0x374134u);
    ctx->pc = 0x374130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37412Cu;
    // 0x374130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x37412Cu, 0x374134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374134u;
label_374134:
    // 0x374134: 0xc117a02  jal         func_45E808
    ctx->pc = 0x374134u;
    SET_GPR_U32(ctx, 31, 0x37413Cu);
    ctx->pc = 0x374138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374134u;
    // 0x374138: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x374134u, 0x37413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37413Cu;
label_37413c:
    // 0x37413c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x37413Cu;
    SET_GPR_U32(ctx, 31, 0x374144u);
    ctx->pc = 0x374140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37413Cu;
    // 0x374140: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37413Cu, 0x374144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374144u;
label_374144:
    // 0x374144: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x374144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374148: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x374148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37414c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x37414cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x374150: 0xc115ce6  jal         func_457398
    ctx->pc = 0x374150u;
    SET_GPR_U32(ctx, 31, 0x374158u);
    ctx->pc = 0x374154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374150u;
    // 0x374154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x374150u, 0x374158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374158u;
label_374158:
    // 0x374158: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x374158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37415c: 0xc0dd934  jal         func_3764D0
    ctx->pc = 0x37415Cu;
    SET_GPR_U32(ctx, 31, 0x374164u);
    ctx->pc = 0x374160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37415Cu;
    // 0x374160: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3764D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3764D0u, 0x37415Cu, 0x374164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374164u;
label_374164:
    // 0x374164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x374164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374168: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x374168u;
    SET_GPR_U32(ctx, 31, 0x374170u);
    ctx->pc = 0x37416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374168u;
    // 0x37416c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x374168u, 0x374170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374170u;
label_374170:
    // 0x374170: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x374170u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374174:
    // 0x374174: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x374174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x374178: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x374178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37417c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37417cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374184: 0x3e00008  jr          $ra
    ctx->pc = 0x374184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374184u;
        // 0x374188: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37418Cu;
    // 0x37418c: 0x0  nop
    ctx->pc = 0x37418cu;
    // NOP
    // 0x374190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x374190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x374194: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x374194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x374198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37419c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37419cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3741a0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3741a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3741a4: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x3741a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3741a8: 0xc0dd08c  jal         func_374230
    ctx->pc = 0x3741A8u;
    SET_GPR_U32(ctx, 31, 0x3741B0u);
    ctx->pc = 0x3741ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3741A8u;
    // 0x3741ac: 0x8ce500ac  lw          $a1, 0xAC($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374230u, 0x3741A8u, 0x3741B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3741B0u;
label_3741b0:
    // 0x3741b0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3741B0u;
    {
        const bool branch_taken_0x3741b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3741b0) {
            ctx->pc = 0x3741B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3741B0u;
            // 0x3741b4: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3741BCu;
            goto label_3741bc;
        }
    }
    ctx->pc = 0x3741B8u;
    // 0x3741b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3741b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3741bc:
    // 0x3741bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3741bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3741c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3741C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3741C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3741C0u;
        // 0x3741c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3741C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3741C8u;
    // 0x3741c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3741c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3741cc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3741ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3741d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3741d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3741d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3741d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3741d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3741d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3741dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3741dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3741e0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3741e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3741e4: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x3741e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3741e8: 0xc0dd08c  jal         func_374230
    ctx->pc = 0x3741E8u;
    SET_GPR_U32(ctx, 31, 0x3741F0u);
    ctx->pc = 0x3741ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3741E8u;
    // 0x3741ec: 0x8ce500ac  lw          $a1, 0xAC($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374230u, 0x3741E8u, 0x3741F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3741F0u;
label_3741f0:
    // 0x3741f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3741F0u;
    {
        const bool branch_taken_0x3741f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3741F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3741F0u;
        // 0x3741f4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3741f0) {
            ctx->pc = 0x37421Cu;
            goto label_37421c;
        }
    }
    ctx->pc = 0x3741F8u;
    // 0x3741f8: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x3741f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x3741fc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3741FCu;
    SET_GPR_U32(ctx, 31, 0x374204u);
    ctx->pc = 0x374200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3741FCu;
    // 0x374200: 0x24a506c8  addiu       $a1, $a1, 0x6C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3741FCu, 0x374204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374204u;
label_374204:
    // 0x374204: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x374204u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x374208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x374208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37420c: 0x24e706d0  addiu       $a3, $a3, 0x6D0
    ctx->pc = 0x37420cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1744));
    // 0x374210: 0x2605028d  addiu       $a1, $s0, 0x28D
    ctx->pc = 0x374210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 653));
    // 0x374214: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x374214u;
    SET_GPR_U32(ctx, 31, 0x37421Cu);
    ctx->pc = 0x374218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374214u;
    // 0x374218: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x374214u, 0x37421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37421Cu;
label_37421c:
    // 0x37421c: 0x2602028d  addiu       $v0, $s0, 0x28D
    ctx->pc = 0x37421cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 653));
    // 0x374220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x374224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374228: 0x3e00008  jr          $ra
    ctx->pc = 0x374228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374228u;
        // 0x37422c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374230u;
}
