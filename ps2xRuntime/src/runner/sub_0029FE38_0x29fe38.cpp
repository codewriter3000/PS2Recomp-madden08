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

// Function: sub_0029FE38
// Address: 0x29fe38 - 0x2a1628
void sub_0029FE38_0x29fe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029FE38_0x29fe38");
#endif

    switch (ctx->pc) {
        case 0x29fea4u: goto label_29fea4;
        case 0x29feb4u: goto label_29feb4;
        case 0x29feccu: goto label_29fecc;
        case 0x29fee4u: goto label_29fee4;
        case 0x29ff04u: goto label_29ff04;
        case 0x29ff18u: goto label_29ff18;
        case 0x29ff50u: goto label_29ff50;
        case 0x29ff68u: goto label_29ff68;
        case 0x29ff80u: goto label_29ff80;
        case 0x29ff90u: goto label_29ff90;
        case 0x29ffd0u: goto label_29ffd0;
        case 0x2a006cu: goto label_2a006c;
        case 0x2a00c0u: goto label_2a00c0;
        case 0x2a0148u: goto label_2a0148;
        case 0x2a017cu: goto label_2a017c;
        case 0x2a01a4u: goto label_2a01a4;
        case 0x2a01d0u: goto label_2a01d0;
        case 0x2a01fcu: goto label_2a01fc;
        case 0x2a0204u: goto label_2a0204;
        case 0x2a0304u: goto label_2a0304;
        case 0x2a0334u: goto label_2a0334;
        case 0x2a0360u: goto label_2a0360;
        case 0x2a0374u: goto label_2a0374;
        case 0x2a0388u: goto label_2a0388;
        case 0x2a03a0u: goto label_2a03a0;
        case 0x2a03b8u: goto label_2a03b8;
        case 0x2a03d0u: goto label_2a03d0;
        case 0x2a03e8u: goto label_2a03e8;
        case 0x2a03f8u: goto label_2a03f8;
        case 0x2a0408u: goto label_2a0408;
        case 0x2a0418u: goto label_2a0418;
        case 0x2a04d0u: goto label_2a04d0;
        case 0x2a04e8u: goto label_2a04e8;
        case 0x2a04f8u: goto label_2a04f8;
        case 0x2a0508u: goto label_2a0508;
        case 0x2a0518u: goto label_2a0518;
        case 0x2a0528u: goto label_2a0528;
        case 0x2a0538u: goto label_2a0538;
        case 0x2a0548u: goto label_2a0548;
        case 0x2a0558u: goto label_2a0558;
        case 0x2a0588u: goto label_2a0588;
        case 0x2a05b0u: goto label_2a05b0;
        case 0x2a05c8u: goto label_2a05c8;
        case 0x2a05e4u: goto label_2a05e4;
        case 0x2a0624u: goto label_2a0624;
        case 0x2a06b8u: goto label_2a06b8;
        case 0x2a06ccu: goto label_2a06cc;
        case 0x2a06e4u: goto label_2a06e4;
        case 0x2a0788u: goto label_2a0788;
        case 0x2a07a4u: goto label_2a07a4;
        case 0x2a07bcu: goto label_2a07bc;
        case 0x2a07d0u: goto label_2a07d0;
        case 0x2a07e8u: goto label_2a07e8;
        case 0x2a0800u: goto label_2a0800;
        case 0x2a0810u: goto label_2a0810;
        case 0x2a08ccu: goto label_2a08cc;
        case 0x2a08e0u: goto label_2a08e0;
        case 0x2a08fcu: goto label_2a08fc;
        case 0x2a0914u: goto label_2a0914;
        case 0x2a092cu: goto label_2a092c;
        case 0x2a0944u: goto label_2a0944;
        case 0x2a0954u: goto label_2a0954;
        case 0x2a0980u: goto label_2a0980;
        case 0x2a09a4u: goto label_2a09a4;
        case 0x2a09c8u: goto label_2a09c8;
        case 0x2a09ecu: goto label_2a09ec;
        case 0x2a0a08u: goto label_2a0a08;
        case 0x2a0a1cu: goto label_2a0a1c;
        case 0x2a0a2cu: goto label_2a0a2c;
        case 0x2a0a40u: goto label_2a0a40;
        case 0x2a0a68u: goto label_2a0a68;
        case 0x2a0a9cu: goto label_2a0a9c;
        case 0x2a0ab4u: goto label_2a0ab4;
        case 0x2a0accu: goto label_2a0acc;
        case 0x2a0ae4u: goto label_2a0ae4;
        case 0x2a0af8u: goto label_2a0af8;
        case 0x2a0b08u: goto label_2a0b08;
        case 0x2a0b18u: goto label_2a0b18;
        case 0x2a0b28u: goto label_2a0b28;
        case 0x2a0b30u: goto label_2a0b30;
        case 0x2a0b98u: goto label_2a0b98;
        case 0x2a0bb8u: goto label_2a0bb8;
        case 0x2a0be8u: goto label_2a0be8;
        case 0x2a0bfcu: goto label_2a0bfc;
        case 0x2a0cb8u: goto label_2a0cb8;
        case 0x2a0cd0u: goto label_2a0cd0;
        case 0x2a0ce4u: goto label_2a0ce4;
        case 0x2a0cf8u: goto label_2a0cf8;
        case 0x2a0d10u: goto label_2a0d10;
        case 0x2a0d2cu: goto label_2a0d2c;
        case 0x2a0d5cu: goto label_2a0d5c;
        case 0x2a0d74u: goto label_2a0d74;
        case 0x2a0d8cu: goto label_2a0d8c;
        case 0x2a0d9cu: goto label_2a0d9c;
        case 0x2a0dacu: goto label_2a0dac;
        case 0x2a0dbcu: goto label_2a0dbc;
        case 0x2a0dccu: goto label_2a0dcc;
        case 0x2a0ddcu: goto label_2a0ddc;
        case 0x2a0de0u: goto label_2a0de0;
        case 0x2a0e54u: goto label_2a0e54;
        case 0x2a0e74u: goto label_2a0e74;
        case 0x2a0ea4u: goto label_2a0ea4;
        case 0x2a0eb8u: goto label_2a0eb8;
        case 0x2a0ec8u: goto label_2a0ec8;
        case 0x2a0ed8u: goto label_2a0ed8;
        case 0x2a0ee8u: goto label_2a0ee8;
        case 0x2a0ef8u: goto label_2a0ef8;
        case 0x2a0f08u: goto label_2a0f08;
        case 0x2a0f18u: goto label_2a0f18;
        case 0x2a0f28u: goto label_2a0f28;
        case 0x2a0fc4u: goto label_2a0fc4;
        case 0x2a0ff4u: goto label_2a0ff4;
        case 0x2a102cu: goto label_2a102c;
        case 0x2a1040u: goto label_2a1040;
        case 0x2a105cu: goto label_2a105c;
        case 0x2a1078u: goto label_2a1078;
        case 0x2a1080u: goto label_2a1080;
        case 0x2a1090u: goto label_2a1090;
        case 0x2a10acu: goto label_2a10ac;
        case 0x2a10ecu: goto label_2a10ec;
        case 0x2a10fcu: goto label_2a10fc;
        case 0x2a110cu: goto label_2a110c;
        case 0x2a111cu: goto label_2a111c;
        case 0x2a112cu: goto label_2a112c;
        case 0x2a113cu: goto label_2a113c;
        case 0x2a114cu: goto label_2a114c;
        case 0x2a115cu: goto label_2a115c;
        case 0x2a1160u: goto label_2a1160;
        case 0x2a11c0u: goto label_2a11c0;
        case 0x2a11e0u: goto label_2a11e0;
        case 0x2a1210u: goto label_2a1210;
        case 0x2a1224u: goto label_2a1224;
        case 0x2a1240u: goto label_2a1240;
        case 0x2a1258u: goto label_2a1258;
        case 0x2a126cu: goto label_2a126c;
        case 0x2a127cu: goto label_2a127c;
        case 0x2a128cu: goto label_2a128c;
        case 0x2a129cu: goto label_2a129c;
        case 0x2a12acu: goto label_2a12ac;
        case 0x2a12bcu: goto label_2a12bc;
        case 0x2a134cu: goto label_2a134c;
        case 0x2a1380u: goto label_2a1380;
        case 0x2a13a0u: goto label_2a13a0;
        case 0x2a13b8u: goto label_2a13b8;
        case 0x2a13d0u: goto label_2a13d0;
        case 0x2a13ecu: goto label_2a13ec;
        case 0x2a1400u: goto label_2a1400;
        case 0x2a1424u: goto label_2a1424;
        case 0x2a1448u: goto label_2a1448;
        case 0x2a146cu: goto label_2a146c;
        case 0x2a14a4u: goto label_2a14a4;
        case 0x2a14bcu: goto label_2a14bc;
        case 0x2a14ccu: goto label_2a14cc;
        case 0x2a14dcu: goto label_2a14dc;
        case 0x2a14ecu: goto label_2a14ec;
        case 0x2a14fcu: goto label_2a14fc;
        case 0x2a150cu: goto label_2a150c;
        case 0x2a151cu: goto label_2a151c;
        case 0x2a1548u: goto label_2a1548;
        case 0x2a15acu: goto label_2a15ac;
        case 0x2a15ccu: goto label_2a15cc;
        case 0x2a15f4u: goto label_2a15f4;
        default: break;
    }

    ctx->pc = 0x29fe38u;

    // 0x29fe38: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29fe38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29fe3c: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x29fe3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x29fe40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29fe40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29fe44: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x29fe44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x29fe48: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x29fe48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x29fe4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29fe4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fe50: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x29fe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x29fe54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x29fe54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fe58: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x29fe58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x29fe5c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x29fe5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fe60: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x29fe60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x29fe64: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x29fe64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fe68: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x29fe68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x29fe6c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x29fe6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fe70: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x29fe70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x29fe74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29fe78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x29fe78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x29fe7c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x29fe7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x29fe80: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x29fe80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x29fe84: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29fe84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x29fe88: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x29fe88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29fe8c: 0x12420017  beq         $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x29FE8Cu;
    {
        const bool branch_taken_0x29fe8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x29FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FE8Cu;
        // 0x29fe90: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fe8c) {
            ctx->pc = 0x29FEECu;
            goto label_29feec;
        }
    }
    ctx->pc = 0x29FE94u;
    // 0x29fe94: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x29fe94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29fe98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fe98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fe9c: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x29FE9Cu;
    SET_GPR_U32(ctx, 31, 0x29FEA4u);
    ctx->pc = 0x29FEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FE9Cu;
    // 0x29fea0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x29FE9Cu, 0x29FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FEA4u;
label_29fea4:
    // 0x29fea4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29fea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29fea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29fea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29feac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x29FEACu;
    SET_GPR_U32(ctx, 31, 0x29FEB4u);
    ctx->pc = 0x29FEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FEACu;
    // 0x29feb0: 0x24a5d528  addiu       $a1, $a1, -0x2AD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x29FEACu, 0x29FEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FEB4u;
label_29feb4:
    // 0x29feb4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29FEB4u;
    {
        const bool branch_taken_0x29feb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29FEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FEB4u;
        // 0x29feb8: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29feb4) {
            ctx->pc = 0x29FED0u;
            goto label_29fed0;
        }
    }
    ctx->pc = 0x29FEBCu;
    // 0x29febc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29febcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fec0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fec4: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x29FEC4u;
    SET_GPR_U32(ctx, 31, 0x29FECCu);
    ctx->pc = 0x29FEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FEC4u;
    // 0x29fec8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x29FEC4u, 0x29FECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FECCu;
label_29fecc:
    // 0x29fecc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29feccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_29fed0:
    // 0x29fed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29fed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fed4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29fed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fed8: 0x24c6bde8  addiu       $a2, $a2, -0x4218
    ctx->pc = 0x29fed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950376));
    // 0x29fedc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FEDCu;
    SET_GPR_U32(ctx, 31, 0x29FEE4u);
    ctx->pc = 0x29FEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FEDCu;
    // 0x29fee0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FEDCu, 0x29FEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FEE4u;
label_29fee4:
    // 0x29fee4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29FEE4u;
    {
        const bool branch_taken_0x29fee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29fee4) {
            ctx->pc = 0x29FF04u;
            goto label_29ff04;
        }
    }
    ctx->pc = 0x29FEECu;
label_29feec:
    // 0x29feec: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29feecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29fef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fef4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29fef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fef8: 0x24c6bdf8  addiu       $a2, $a2, -0x4208
    ctx->pc = 0x29fef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950392));
    // 0x29fefc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FEFCu;
    SET_GPR_U32(ctx, 31, 0x29FF04u);
    ctx->pc = 0x29FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FEFCu;
    // 0x29ff00: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FEFCu, 0x29FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FF04u;
label_29ff04:
    // 0x29ff04: 0x1a60000b  blez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x29FF04u;
    {
        const bool branch_taken_0x29ff04 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x29FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FF04u;
        // 0x29ff08: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ff04) {
            ctx->pc = 0x29FF34u;
            goto label_29ff34;
        }
    }
    ctx->pc = 0x29FF0Cu;
    // 0x29ff0c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x29ff0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ff10: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x29ff10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ff14: 0x0  nop
    ctx->pc = 0x29ff14u;
    // NOP
label_29ff18:
    // 0x29ff18: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29ff18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29ff1c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x29ff1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x29ff20: 0x0  nop
    ctx->pc = 0x29ff20u;
    // NOP
    // 0x29ff24: 0x0  nop
    ctx->pc = 0x29ff24u;
    // NOP
    // 0x29ff28: 0x0  nop
    ctx->pc = 0x29ff28u;
    // NOP
    // 0x29ff2c: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x29FF2Cu;
    {
        const bool branch_taken_0x29ff2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FF2Cu;
        // 0x29ff30: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ff2c) {
            ctx->pc = 0x29FF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29ff18;
        }
    }
    ctx->pc = 0x29FF34u;
label_29ff34:
    // 0x29ff34: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29ff34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29ff38: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29ff38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ff3c: 0x24a5be08  addiu       $a1, $a1, -0x41F8
    ctx->pc = 0x29ff3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950408));
    // 0x29ff40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29ff40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ff44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29ff44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ff48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29FF48u;
    SET_GPR_U32(ctx, 31, 0x29FF50u);
    ctx->pc = 0x29FF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FF48u;
    // 0x29ff4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29FF48u, 0x29FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FF50u;
label_29ff50:
    // 0x29ff50: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x29FF50u;
    {
        const bool branch_taken_0x29ff50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FF50u;
        // 0x29ff54: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ff50) {
            ctx->pc = 0x29FFC0u;
            goto label_29ffc0;
        }
    }
    ctx->pc = 0x29FF58u;
    // 0x29ff58: 0x1a600019  blez        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x29FF58u;
    {
        const bool branch_taken_0x29ff58 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x29FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FF58u;
        // 0x29ff5c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ff58) {
            ctx->pc = 0x29FFC0u;
            goto label_29ffc0;
        }
    }
    ctx->pc = 0x29FF60u;
    // 0x29ff60: 0x3c140017  lui         $s4, 0x17
    ctx->pc = 0x29ff60u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)23 << 16));
    // 0x29ff64: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x29ff64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_29ff68:
    // 0x29ff68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29ff68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ff6c: 0x2685be60  addiu       $a1, $s4, -0x41A0
    ctx->pc = 0x29ff6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294950496));
    // 0x29ff70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29ff70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ff74: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x29ff74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x29ff78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29FF78u;
    SET_GPR_U32(ctx, 31, 0x29FF80u);
    ctx->pc = 0x29FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FF78u;
    // 0x29ff7c: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29FF78u, 0x29FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FF80u;
label_29ff80:
    // 0x29ff80: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x29FF80u;
    {
        const bool branch_taken_0x29ff80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FF80u;
        // 0x29ff84: 0x97a40030  lhu         $a0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ff80) {
            ctx->pc = 0x29FFBCu;
            goto label_29ffbc;
        }
    }
    ctx->pc = 0x29FF88u;
    // 0x29ff88: 0xc194700  jal         func_651C00
    ctx->pc = 0x29FF88u;
    SET_GPR_U32(ctx, 31, 0x29FF90u);
    ctx->pc = 0x29FF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FF88u;
    // 0x29ff8c: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x29FF88u, 0x29FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FF90u;
label_29ff90:
    // 0x29ff90: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x29ff90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x29ff94: 0x233202a  slt         $a0, $s1, $s3
    ctx->pc = 0x29ff94u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x29ff98: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x29ff98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x29ff9c: 0x72001a  div         $zero, $v1, $s2
    ctx->pc = 0x29ff9cu;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x29ffa0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x29ffa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x29ffa4: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x29FFA4u;
    {
        const bool branch_taken_0x29ffa4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ffa4) {
            ctx->pc = 0x29FFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29FFA4u;
            // 0x29ffa8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29FFACu;
            goto label_29ffac;
        }
    }
    ctx->pc = 0x29FFACu;
label_29ffac:
    // 0x29ffac: 0x1812  mflo        $v1
    ctx->pc = 0x29ffacu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x29ffb0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x29ffb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x29ffb4: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x29FFB4u;
    {
        const bool branch_taken_0x29ffb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x29FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FFB4u;
        // 0x29ffb8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ffb4) {
            ctx->pc = 0x29FF68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29ff68;
        }
    }
    ctx->pc = 0x29FFBCu;
label_29ffbc:
    // 0x29ffbc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_29ffc0:
    // 0x29ffc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29FFC0u;
    {
        const bool branch_taken_0x29ffc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FFC0u;
        // 0x29ffc4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ffc0) {
            ctx->pc = 0x29FFD4u;
            goto label_29ffd4;
        }
    }
    ctx->pc = 0x29FFC8u;
    // 0x29ffc8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29FFC8u;
    SET_GPR_U32(ctx, 31, 0x29FFD0u);
    ctx->pc = 0x29FFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FFC8u;
    // 0x29ffcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29FFC8u, 0x29FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FFD0u;
label_29ffd0:
    // 0x29ffd0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x29ffd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_29ffd4:
    // 0x29ffd4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x29ffd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29ffd8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x29ffd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29ffdc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x29ffdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29ffe0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x29ffe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29ffe4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x29ffe4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29ffe8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x29ffe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29ffec: 0x3e00008  jr          $ra
    ctx->pc = 0x29FFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FFECu;
        // 0x29fff0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29FFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29FFF4u;
    // 0x29fff4: 0x0  nop
    ctx->pc = 0x29fff4u;
    // NOP
    // 0x29fff8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x29fff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x29fffc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x29fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a0000: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2a0000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a0004: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x2a0004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x2a0008: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x2a0008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x2a000c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a000cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0010: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x2a0010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x2a0014: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x2a0014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x2a0018: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2a0018u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a001c: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x2a001cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x2a0020: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2a0020u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0024: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x2a0024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x2a0028: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2a0028u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a002c: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x2a002cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x2a0030: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x2a0030u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0034: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x2a0034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x2a0038: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a0038u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a003c: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x2a003cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x2a0040: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2a0040u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0044: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x2a0044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x2a0048: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x2a0048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x2a004c: 0xafaa00f8  sw          $t2, 0xF8($sp)
    ctx->pc = 0x2a004cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 10));
    // 0x2a0050: 0xafab00fc  sw          $t3, 0xFC($sp)
    ctx->pc = 0x2a0050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 11));
    // 0x2a0054: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x2a0054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x2a0058: 0x8fb301a8  lw          $s3, 0x1A8($sp)
    ctx->pc = 0x2a0058u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x2a005c: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x2a005cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x2a0060: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x2a0060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x2a0064: 0xc0a13c4  jal         func_284F10
    ctx->pc = 0x2A0064u;
    SET_GPR_U32(ctx, 31, 0x2A006Cu);
    ctx->pc = 0x2A0068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0064u;
    // 0x2a0068: 0xafa200ec  sw          $v0, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F10u, 0x2A0064u, 0x2A006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A006Cu;
label_2a006c:
    // 0x2a006c: 0x384300ff  xori        $v1, $v0, 0xFF
    ctx->pc = 0x2a006cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x2a0070: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a0070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a0074: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x2a0074u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2a0078: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x2a0078u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a007c: 0x104000a4  beqz        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x2A007Cu;
    {
        const bool branch_taken_0x2a007c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A007Cu;
        // 0x2a0080: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a007c) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A0084u;
    // 0x2a0084: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a0084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a0088: 0x2442c040  addiu       $v0, $v0, -0x3FC0
    ctx->pc = 0x2a0088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950976));
    // 0x2a008c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a008cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a0090: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a0090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a0094: 0x800008  jr          $a0
    ctx->pc = 0x2A0094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A009Cu: goto label_2a009c;
            case 0x2A00C8u: goto label_2a00c8;
            case 0x2A0184u: goto label_2a0184;
            case 0x2A01ACu: goto label_2a01ac;
            case 0x2A01D8u: goto label_2a01d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0094u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A009Cu;
label_2a009c:
    // 0x2a009c: 0x8f85fd7c  lw          $a1, -0x284($gp)
    ctx->pc = 0x2a009cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a00a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a00a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a00a4: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x2a00a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2a00a8: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x2a00a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a00ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a00acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a00b0: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x2a00b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a00b4: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x2a00b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2a00b8: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x2A00B8u;
    SET_GPR_U32(ctx, 31, 0x2A00C0u);
    ctx->pc = 0x2A00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A00B8u;
    // 0x2a00bc: 0x27ab00ec  addiu       $t3, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x2A00B8u, 0x2A00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A00C0u;
label_2a00c0:
    // 0x2a00c0: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x2A00C0u;
    {
        const bool branch_taken_0x2a00c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a00c0) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A00C8u;
label_2a00c8:
    // 0x2a00c8: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x2a00c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a00cc: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x2a00ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2a00d0: 0x27a70088  addiu       $a3, $sp, 0x88
    ctx->pc = 0x2a00d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2a00d4: 0x27a8008c  addiu       $t0, $sp, 0x8C
    ctx->pc = 0x2a00d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2a00d8: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x2a00d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a00dc: 0x27aa0094  addiu       $t2, $sp, 0x94
    ctx->pc = 0x2a00dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2a00e0: 0x27ab0098  addiu       $t3, $sp, 0x98
    ctx->pc = 0x2a00e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2a00e4: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x2a00e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a00e8: 0x27a30074  addiu       $v1, $sp, 0x74
    ctx->pc = 0x2a00e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2a00ec: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x2a00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a00f0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2a00f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2a00f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a00f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a00f8: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x2a00f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x2a00fc: 0x24a5be90  addiu       $a1, $a1, -0x4170
    ctx->pc = 0x2a00fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950544));
    // 0x2a0100: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x2a0100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x2a0104: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x2a0104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a0108: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x2a0108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x2a010c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a010cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0110: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x2a0110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x2a0114: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x2a0114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2a0118: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x2a0118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x2a011c: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x2a011cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a0120: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x2a0120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x2a0124: 0x27a90064  addiu       $t1, $sp, 0x64
    ctx->pc = 0x2a0124u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2a0128: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2a0128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2a012c: 0x27aa0068  addiu       $t2, $sp, 0x68
    ctx->pc = 0x2a012cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2a0130: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x2a0130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x2a0134: 0x27ab006c  addiu       $t3, $sp, 0x6C
    ctx->pc = 0x2a0134u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2a0138: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a0138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a013c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2a013cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0140: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0140u;
    SET_GPR_U32(ctx, 31, 0x2A0148u);
    ctx->pc = 0x2A0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0140u;
    // 0x2a0144: 0xafb10050  sw          $s1, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0140u, 0x2A0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0148u;
label_2a0148:
    // 0x2a0148: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x2a0148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2a014c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0150: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x2a0150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x2a0154: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2a0154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2a0158: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x2a0158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x2a015c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a015cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a0160: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2a0160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a0164: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2a0164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2a0168: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x2a0168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2a016c: 0x8c460060  lw          $a2, 0x60($v0)
    ctx->pc = 0x2a016cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x2a0170: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2a0170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a0174: 0xc079a2e  jal         func_1E68B8
    ctx->pc = 0x2A0174u;
    SET_GPR_U32(ctx, 31, 0x2A017Cu);
    ctx->pc = 0x2A0178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0174u;
    // 0x2a0178: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E68B8u, 0x2A0174u, 0x2A017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A017Cu;
label_2a017c:
    // 0x2a017c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x2A017Cu;
    {
        const bool branch_taken_0x2a017c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A017Cu;
        // 0x2a0180: 0xafa200e4  sw          $v0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a017c) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A0184u;
label_2a0184:
    // 0x2a0184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0188: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x2a0188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2a018c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2a018cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a0190: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a0190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0194: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x2a0194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a0198: 0x27a900e8  addiu       $t1, $sp, 0xE8
    ctx->pc = 0x2a0198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2a019c: 0xc0786a0  jal         func_1E1A80
    ctx->pc = 0x2A019Cu;
    SET_GPR_U32(ctx, 31, 0x2A01A4u);
    ctx->pc = 0x2A01A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A019Cu;
    // 0x2a01a0: 0x27aa00ec  addiu       $t2, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1A80u, 0x2A019Cu, 0x2A01A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A01A4u;
label_2a01a4:
    // 0x2a01a4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x2A01A4u;
    {
        const bool branch_taken_0x2a01a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a01a4) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A01ACu;
label_2a01ac:
    // 0x2a01ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a01acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a01b0: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x2a01b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2a01b4: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2a01b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a01b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a01b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a01bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a01bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a01c0: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x2a01c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a01c4: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x2a01c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2a01c8: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x2A01C8u;
    SET_GPR_U32(ctx, 31, 0x2A01D0u);
    ctx->pc = 0x2A01CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A01C8u;
    // 0x2a01cc: 0x27ab00ec  addiu       $t3, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x2A01C8u, 0x2A01D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A01D0u;
label_2a01d0:
    // 0x2a01d0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2A01D0u;
    {
        const bool branch_taken_0x2a01d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a01d0) {
            ctx->pc = 0x2A0310u;
            goto label_2a0310;
        }
    }
    ctx->pc = 0x2A01D8u;
label_2a01d8:
    // 0x2a01d8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a01d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a01dc: 0x27ab00ec  addiu       $t3, $sp, 0xEC
    ctx->pc = 0x2a01dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x2a01e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a01e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a01e4: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x2a01e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2a01e8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2a01e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a01ec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a01ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a01f0: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x2a01f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a01f4: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x2A01F4u;
    SET_GPR_U32(ctx, 31, 0x2A01FCu);
    ctx->pc = 0x2A01F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A01F4u;
    // 0x2a01f8: 0x27aa00e8  addiu       $t2, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x2A01F4u, 0x2A01FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A01FCu;
label_2a01fc:
    // 0x2a01fc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2A01FCu;
    SET_GPR_U32(ctx, 31, 0x2A0204u);
    ctx->pc = 0x2A0200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A01FCu;
    // 0x2a0200: 0x8f84fd7c  lw          $a0, -0x284($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2A01FCu, 0x2A0204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0204u;
label_2a0204:
    // 0x2a0204: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2a0204u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0208: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a020c: 0x2d03000a  sltiu       $v1, $t0, 0xA
    ctx->pc = 0x2a020cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a0210: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0210u;
    {
        const bool branch_taken_0x2a0210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0210u;
        // 0x2a0214: 0x244bbfd8  addiu       $t3, $v0, -0x4028 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0210) {
            ctx->pc = 0x2A0224u;
            goto label_2a0224;
        }
    }
    ctx->pc = 0x2A0218u;
    // 0x2a0218: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x2a0218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x2a021c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A021Cu;
    {
        const bool branch_taken_0x2a021c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A021Cu;
        // 0x2a0220: 0x24e00  sll         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a021c) {
            ctx->pc = 0x2A024Cu;
            goto label_2a024c;
        }
    }
    ctx->pc = 0x2A0224u;
label_2a0224:
    // 0x2a0224: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a0224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a0228: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x2a0228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x2a022c: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x2a022cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x2a0230: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x2a0230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x2a0234: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A0234u;
    {
        const bool branch_taken_0x2a0234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0234) {
            ctx->pc = 0x2A0238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0234u;
            // 0x2a0238: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A023Cu;
            goto label_2a023c;
        }
    }
    ctx->pc = 0x2A023Cu;
label_2a023c:
    // 0x2a023c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2a023cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a0240: 0x2010  mfhi        $a0
    ctx->pc = 0x2a0240u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2a0244: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a0244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a0248: 0x44e00  sll         $t1, $a0, 24
    ctx->pc = 0x2a0248u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_2a024c:
    // 0x2a024c: 0x2d0a000a  sltiu       $t2, $t0, 0xA
    ctx->pc = 0x2a024cu;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a0250: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A0250u;
    {
        const bool branch_taken_0x2a0250 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0250u;
        // 0x2a0254: 0x25020030  addiu       $v0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0250) {
            ctx->pc = 0x2A0278u;
            goto label_2a0278;
        }
    }
    ctx->pc = 0x2A0258u;
    // 0x2a0258: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x2a0258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x2a025c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2a025cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a0260: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x2a0260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x2a0264: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2a0264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2a0268: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x2a0268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x2a026c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a026cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a0270: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A0270u;
    {
        const bool branch_taken_0x2a0270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0270u;
        // 0x2a0274: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0270) {
            ctx->pc = 0x2A02BCu;
            goto label_2a02bc;
        }
    }
    ctx->pc = 0x2A0278u;
label_2a0278:
    // 0x2a0278: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2a0278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a027c: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x2a027cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x2a0280: 0x104001b  divu        $zero, $t0, $a0
    ctx->pc = 0x2a0280u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x2a0284: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x2a0284u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x2a0288: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x2a0288u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x2a028c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A028Cu;
    {
        const bool branch_taken_0x2a028c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a028c) {
            ctx->pc = 0x2A0290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A028Cu;
            // 0x2a0290: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0294u;
            goto label_2a0294;
        }
    }
    ctx->pc = 0x2A0294u;
label_2a0294:
    // 0x2a0294: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a0294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a0298: 0x1012  mflo        $v0
    ctx->pc = 0x2a0298u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2a029c: 0x3010  mfhi        $a2
    ctx->pc = 0x2a029cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2a02a0: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x2a02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x2a02a4: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x2a02a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x2a02a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2a02a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2a02ac: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a02acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a02b0: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x2a02b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x2a02b4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2a02b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2a02b8: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x2a02b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_2a02bc:
    // 0x2a02bc: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A02BCu;
    {
        const bool branch_taken_0x2a02bc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A02BCu;
        // 0x2a02c0: 0x1222025  or          $a0, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a02bc) {
            ctx->pc = 0x2A02D4u;
            goto label_2a02d4;
        }
    }
    ctx->pc = 0x2A02C4u;
    // 0x2a02c4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a02c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a02c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a02cc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A02CCu;
    {
        const bool branch_taken_0x2a02cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a02cc) {
            ctx->pc = 0x2A02D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A02CCu;
            // 0x2a02d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A02D4u;
            goto label_2a02d4;
        }
    }
    ctx->pc = 0x2A02D4u;
label_2a02d4:
    // 0x2a02d4: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A02D4u;
    {
        const bool branch_taken_0x2a02d4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A02D4u;
        // 0x2a02d8: 0x34844600  ori         $a0, $a0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a02d4) {
            ctx->pc = 0x2A02ECu;
            goto label_2a02ec;
        }
    }
    ctx->pc = 0x2A02DCu;
    // 0x2a02dc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a02e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2a02e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a02e4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A02E4u;
    {
        const bool branch_taken_0x2a02e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a02e4) {
            ctx->pc = 0x2A02E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A02E4u;
            // 0x2a02e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A02ECu;
            goto label_2a02ec;
        }
    }
    ctx->pc = 0x2A02ECu;
label_2a02ec:
    // 0x2a02ec: 0x34860054  ori         $a2, $a0, 0x54
    ctx->pc = 0x2a02ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)84);
    // 0x2a02f0: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x2a02f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a02f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a02f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a02f8: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x2a02f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2a02fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A02FCu;
    SET_GPR_U32(ctx, 31, 0x2A0304u);
    ctx->pc = 0x2A0300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A02FCu;
    // 0x2a0300: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A02FCu, 0x2A0304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0304u;
label_2a0304:
    // 0x2a0304: 0x93a300e0  lbu         $v1, 0xE0($sp)
    ctx->pc = 0x2a0304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a0308: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2a0308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2a030c: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x2a030cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_2a0310:
    // 0x2a0310: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0310u;
    {
        const bool branch_taken_0x2a0310 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0310u;
        // 0x2a0314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0310) {
            ctx->pc = 0x2A0334u;
            goto label_2a0334;
        }
    }
    ctx->pc = 0x2A0318u;
    // 0x2a0318: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x2a0318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a031c: 0x8fa600e8  lw          $a2, 0xE8($sp)
    ctx->pc = 0x2a031cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a0320: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x2a0320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2a0324: 0x8fa700ec  lw          $a3, 0xEC($sp)
    ctx->pc = 0x2a0324u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a0328: 0x27a900e8  addiu       $t1, $sp, 0xE8
    ctx->pc = 0x2a0328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2a032c: 0xc1b8562  jal         func_6E1588
    ctx->pc = 0x2A032Cu;
    SET_GPR_U32(ctx, 31, 0x2A0334u);
    ctx->pc = 0x2A0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A032Cu;
    // 0x2a0330: 0x27aa00ec  addiu       $t2, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1588u, 0x2A032Cu, 0x2A0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0334u;
label_2a0334:
    // 0x2a0334: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x2a0334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a0338: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x2a0338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a033c: 0x8fb000e4  lw          $s0, 0xE4($sp)
    ctx->pc = 0x2a033cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a0340: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a0340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0344: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A0344u;
    {
        const bool branch_taken_0x2a0344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0344) {
            ctx->pc = 0x2A0348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0344u;
            // 0x2a0348: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A034Cu;
            goto label_2a034c;
        }
    }
    ctx->pc = 0x2A034Cu;
label_2a034c:
    // 0x2a034c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2a034cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a0350: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x2a0350u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x2a0354: 0x8012  mflo        $s0
    ctx->pc = 0x2a0354u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2a0358: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2A0358u;
    SET_GPR_U32(ctx, 31, 0x2A0360u);
    ctx->pc = 0x2A035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0358u;
    // 0x2a035c: 0x8fa400e8  lw          $a0, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2A0358u, 0x2A0360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0360u;
label_2a0360:
    // 0x2a0360: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x2a0360u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2a0364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a0364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0368: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a0368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a036c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2A036Cu;
    SET_GPR_U32(ctx, 31, 0x2A0374u);
    ctx->pc = 0x2A0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A036Cu;
    // 0x2a0370: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2A036Cu, 0x2A0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0374u;
label_2a0374:
    // 0x2a0374: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a0374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a0378: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a0378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a037c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a037cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0380: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0380u;
    SET_GPR_U32(ctx, 31, 0x2A0388u);
    ctx->pc = 0x2A0384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0380u;
    // 0x2a0384: 0x24a5d5b0  addiu       $a1, $a1, -0x2A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0380u, 0x2A0388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0388u;
label_2a0388:
    // 0x2a0388: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a0388u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a038c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a038cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0390: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a0390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a0394: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0398: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0398u;
    SET_GPR_U32(ctx, 31, 0x2A03A0u);
    ctx->pc = 0x2A039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0398u;
    // 0x2a039c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0398u, 0x2A03A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03A0u;
label_2a03a0:
    // 0x2a03a0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a03a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a03a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a03a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a03a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03ac: 0x24c6c008  addiu       $a2, $a2, -0x3FF8
    ctx->pc = 0x2a03acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950920));
    // 0x2a03b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A03B0u;
    SET_GPR_U32(ctx, 31, 0x2A03B8u);
    ctx->pc = 0x2A03B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03B0u;
    // 0x2a03b4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A03B0u, 0x2A03B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03B8u;
label_2a03b8:
    // 0x2a03b8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a03b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a03bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a03bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03c0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a03c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03c4: 0x24c6c018  addiu       $a2, $a2, -0x3FE8
    ctx->pc = 0x2a03c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950936));
    // 0x2a03c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A03C8u;
    SET_GPR_U32(ctx, 31, 0x2A03D0u);
    ctx->pc = 0x2A03CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03C8u;
    // 0x2a03cc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A03C8u, 0x2A03D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03D0u;
label_2a03d0:
    // 0x2a03d0: 0x8fa700ec  lw          $a3, 0xEC($sp)
    ctx->pc = 0x2a03d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a03d4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a03d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a03d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a03d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03dc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a03dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A03E0u;
    SET_GPR_U32(ctx, 31, 0x2A03E8u);
    ctx->pc = 0x2A03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03E0u;
    // 0x2a03e4: 0x24c6c028  addiu       $a2, $a2, -0x3FD8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A03E0u, 0x2A03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03E8u;
label_2a03e8:
    // 0x2a03e8: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x2a03e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x2a03ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a03ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a03f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A03F0u;
    SET_GPR_U32(ctx, 31, 0x2A03F8u);
    ctx->pc = 0x2A03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03F0u;
    // 0x2a03f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A03F0u, 0x2A03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03F8u;
label_2a03f8:
    // 0x2a03f8: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x2a03f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2a03fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a03fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0400: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0400u;
    SET_GPR_U32(ctx, 31, 0x2A0408u);
    ctx->pc = 0x2A0404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0400u;
    // 0x2a0404: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0400u, 0x2A0408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0408u;
label_2a0408:
    // 0x2a0408: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x2a0408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a040c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a040cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0410: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0410u;
    SET_GPR_U32(ctx, 31, 0x2A0418u);
    ctx->pc = 0x2A0414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0410u;
    // 0x2a0414: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0410u, 0x2A0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0418u;
label_2a0418:
    // 0x2a0418: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x2a0418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a041c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x2a041cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a0420: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x2a0420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a0424: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x2a0424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a0428: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x2a0428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a042c: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x2a042cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a0430: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x2a0430u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a0434: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x2a0434u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a0438: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x2a0438u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a043c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2a043cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a0440: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0440u;
        // 0x2a0444: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0448u;
    // 0x2a0448: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2a0448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2a044c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2a044cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2a0450: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2a0450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2a0454: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2a0454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2a0458: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a0458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a045c: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x2a045cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x2a0460: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a0460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0464: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2a0464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2a0468: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a046c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2a046cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2a0470: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2a0470u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0474: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2a0474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2a0478: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2a0478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a047c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2a047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2a0480: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x2a0480u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0484: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x2a0484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x2a0488: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x2a0488u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a048c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x2a048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x2a0490: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x2a0490u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0494: 0x8fb400e8  lw          $s4, 0xE8($sp)
    ctx->pc = 0x2a0494u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a0498: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x2a0498u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a049c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2a049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2a04a0: 0x24a5c058  addiu       $a1, $a1, -0x3FA8
    ctx->pc = 0x2a04a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951000));
    // 0x2a04a4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2a04a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2a04a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a04a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a04ac: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2a04acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2a04b0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a04b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a04b4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2a04b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2a04b8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x2a04b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x2a04bc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2a04bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2a04c0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2a04c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x2a04c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a04c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a04c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A04C8u;
    SET_GPR_U32(ctx, 31, 0x2A04D0u);
    ctx->pc = 0x2A04CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A04C8u;
    // 0x2a04cc: 0x2610d500  addiu       $s0, $s0, -0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A04C8u, 0x2A04D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A04D0u;
label_2a04d0:
    // 0x2a04d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a04d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a04d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a04d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a04d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a04d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a04dc: 0x24a5d5b8  addiu       $a1, $a1, -0x2A48
    ctx->pc = 0x2a04dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956472));
    // 0x2a04e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A04E0u;
    SET_GPR_U32(ctx, 31, 0x2A04E8u);
    ctx->pc = 0x2A04E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A04E0u;
    // 0x2a04e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A04E0u, 0x2A04E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A04E8u;
label_2a04e8:
    // 0x2a04e8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a04e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a04ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a04ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a04f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A04F0u;
    SET_GPR_U32(ctx, 31, 0x2A04F8u);
    ctx->pc = 0x2A04F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A04F0u;
    // 0x2a04f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A04F0u, 0x2A04F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A04F8u;
label_2a04f8:
    // 0x2a04f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a04f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a04fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a04fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0500: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0500u;
    SET_GPR_U32(ctx, 31, 0x2A0508u);
    ctx->pc = 0x2A0504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0500u;
    // 0x2a0504: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0500u, 0x2A0508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0508u;
label_2a0508:
    // 0x2a0508: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a0508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a050c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a050cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0510: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0510u;
    SET_GPR_U32(ctx, 31, 0x2A0518u);
    ctx->pc = 0x2A0514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0510u;
    // 0x2a0514: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0510u, 0x2A0518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0518u;
label_2a0518:
    // 0x2a0518: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a0518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a051c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a051cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0520: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0520u;
    SET_GPR_U32(ctx, 31, 0x2A0528u);
    ctx->pc = 0x2A0524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0520u;
    // 0x2a0524: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0520u, 0x2A0528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0528u;
label_2a0528:
    // 0x2a0528: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a0528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a052c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a052cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0530: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0530u;
    SET_GPR_U32(ctx, 31, 0x2A0538u);
    ctx->pc = 0x2A0534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0530u;
    // 0x2a0534: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0530u, 0x2A0538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0538u;
label_2a0538:
    // 0x2a0538: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a0538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a053c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a053cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0540: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0540u;
    SET_GPR_U32(ctx, 31, 0x2A0548u);
    ctx->pc = 0x2A0544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0540u;
    // 0x2a0544: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0540u, 0x2A0548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0548u;
label_2a0548:
    // 0x2a0548: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a0548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a054c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a054cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0550: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0550u;
    SET_GPR_U32(ctx, 31, 0x2A0558u);
    ctx->pc = 0x2A0554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0550u;
    // 0x2a0554: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0550u, 0x2A0558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0558u;
label_2a0558:
    // 0x2a0558: 0x1620009f  bnez        $s1, . + 4 + (0x9F << 2)
    ctx->pc = 0x2A0558u;
    {
        const bool branch_taken_0x2a0558 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0558u;
        // 0x2a055c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0558) {
            ctx->pc = 0x2A07D8u;
            goto label_2a07d8;
        }
    }
    ctx->pc = 0x2A0560u;
    // 0x2a0560: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0564: 0x8fab0038  lw          $t3, 0x38($sp)
    ctx->pc = 0x2a0564u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2a0568: 0x24a5c080  addiu       $a1, $a1, -0x3F80
    ctx->pc = 0x2a0568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951040));
    // 0x2a056c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a056cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0570: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x2a0570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2a0574: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x2a0574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2a0578: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x2a0578u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x2a057c: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x2a057cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a0580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0580u;
    SET_GPR_U32(ctx, 31, 0x2A0588u);
    ctx->pc = 0x2A0584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0580u;
    // 0x2a0584: 0x27aa0034  addiu       $t2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0580u, 0x2A0588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0588u;
label_2a0588:
    // 0x2a0588: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x2A0588u;
    {
        const bool branch_taken_0x2a0588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0588u;
        // 0x2a058c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0588) {
            ctx->pc = 0x2A07D8u;
            goto label_2a07d8;
        }
    }
    ctx->pc = 0x2A0590u;
    // 0x2a0590: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x2a0590u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2a0594: 0x28e20008  slti        $v0, $a3, 0x8
    ctx->pc = 0x2a0594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a0598: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A0598u;
    {
        const bool branch_taken_0x2a0598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0598u;
        // 0x2a059c: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0598) {
            ctx->pc = 0x2A05D0u;
            goto label_2a05d0;
        }
    }
    ctx->pc = 0x2A05A0u;
    // 0x2a05a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a05a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a05a4: 0x24c6c100  addiu       $a2, $a2, -0x3F00
    ctx->pc = 0x2a05a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951168));
    // 0x2a05a8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A05A8u;
    SET_GPR_U32(ctx, 31, 0x2A05B0u);
    ctx->pc = 0x2A05ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A05A8u;
    // 0x2a05ac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A05A8u, 0x2A05B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A05B0u;
label_2a05b0:
    // 0x2a05b0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a05b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a05b4: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x2a05b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2a05b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a05b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a05bc: 0x24c6c110  addiu       $a2, $a2, -0x3EF0
    ctx->pc = 0x2a05bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951184));
    // 0x2a05c0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A05C0u;
    SET_GPR_U32(ctx, 31, 0x2A05C8u);
    ctx->pc = 0x2A05C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A05C0u;
    // 0x2a05c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A05C0u, 0x2A05C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A05C8u;
label_2a05c8:
    // 0x2a05c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A05C8u;
    {
        const bool branch_taken_0x2a05c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A05CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A05C8u;
        // 0x2a05cc: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a05c8) {
            ctx->pc = 0x2A05E8u;
            goto label_2a05e8;
        }
    }
    ctx->pc = 0x2A05D0u;
label_2a05d0:
    // 0x2a05d0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a05d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a05d4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a05d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a05d8: 0x24a5c120  addiu       $a1, $a1, -0x3EE0
    ctx->pc = 0x2a05d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951200));
    // 0x2a05dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A05DCu;
    SET_GPR_U32(ctx, 31, 0x2A05E4u);
    ctx->pc = 0x2A05E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A05DCu;
    // 0x2a05e0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A05DCu, 0x2A05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A05E4u;
label_2a05e4:
    // 0x2a05e4: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x2a05e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_2a05e8:
    // 0x2a05e8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2a05e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a05ec: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A05ECu;
    {
        const bool branch_taken_0x2a05ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a05ec) {
            ctx->pc = 0x2A05F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A05ECu;
            // 0x2a05f0: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A05F4u;
            goto label_2a05f4;
        }
    }
    ctx->pc = 0x2A05F4u;
label_2a05f4:
    // 0x2a05f4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2a05f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a05f8: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x2a05f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x2a05fc: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2A05FCu;
    {
        const bool branch_taken_0x2a05fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A0600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A05FCu;
        // 0x2a0600: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a05fc) {
            ctx->pc = 0x2A06ECu;
            goto label_2a06ec;
        }
    }
    ctx->pc = 0x2A0604u;
    // 0x2a0604: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a0604u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a0608: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2a0608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a060c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a060cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0610: 0x24e7f829  addiu       $a3, $a3, -0x7D7
    ctx->pc = 0x2a0610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965289));
    // 0x2a0614: 0x24c6c130  addiu       $a2, $a2, -0x3ED0
    ctx->pc = 0x2a0614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951216));
    // 0x2a0618: 0x473823  subu        $a3, $v0, $a3
    ctx->pc = 0x2a0618u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2a061c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A061Cu;
    SET_GPR_U32(ctx, 31, 0x2A0624u);
    ctx->pc = 0x2A0620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A061Cu;
    // 0x2a0620: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A061Cu, 0x2A0624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0624u;
label_2a0624:
    // 0x2a0624: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x2a0624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2a0628: 0x2463fc0f  addiu       $v1, $v1, -0x3F1
    ctx->pc = 0x2a0628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966287));
    // 0x2a062c: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x2a062cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2a0630: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A0630u;
    {
        const bool branch_taken_0x2a0630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0630u;
        // 0x2a0634: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0630) {
            ctx->pc = 0x2A06A0u;
            goto label_2a06a0;
        }
    }
    ctx->pc = 0x2A0638u;
    // 0x2a0638: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a0638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a063c: 0x2442c210  addiu       $v0, $v0, -0x3DF0
    ctx->pc = 0x2a063cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x2a0640: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a0640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a0644: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a0644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a0648: 0x800008  jr          $a0
    ctx->pc = 0x2A0648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A0650u: goto label_2a0650;
            case 0x2A0660u: goto label_2a0660;
            case 0x2A0670u: goto label_2a0670;
            case 0x2A0680u: goto label_2a0680;
            case 0x2A0690u: goto label_2a0690;
            case 0x2A06A0u: goto label_2a06a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0648u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A0650u;
label_2a0650:
    // 0x2a0650: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0654: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0658: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2A0658u;
    {
        const bool branch_taken_0x2a0658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0658u;
        // 0x2a065c: 0x24a5c140  addiu       $a1, $a1, -0x3EC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0658) {
            ctx->pc = 0x2A07C8u;
            goto label_2a07c8;
        }
    }
    ctx->pc = 0x2A0660u;
label_2a0660:
    // 0x2a0660: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0664: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0668: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2A0668u;
    {
        const bool branch_taken_0x2a0668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0668u;
        // 0x2a066c: 0x24a5c150  addiu       $a1, $a1, -0x3EB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0668) {
            ctx->pc = 0x2A07C8u;
            goto label_2a07c8;
        }
    }
    ctx->pc = 0x2A0670u;
label_2a0670:
    // 0x2a0670: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0674: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0678: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2A0678u;
    {
        const bool branch_taken_0x2a0678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0678u;
        // 0x2a067c: 0x24a5c168  addiu       $a1, $a1, -0x3E98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0678) {
            ctx->pc = 0x2A07C8u;
            goto label_2a07c8;
        }
    }
    ctx->pc = 0x2A0680u;
label_2a0680:
    // 0x2a0680: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0684: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0688: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2A0688u;
    {
        const bool branch_taken_0x2a0688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0688u;
        // 0x2a068c: 0x24a5c180  addiu       $a1, $a1, -0x3E80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0688) {
            ctx->pc = 0x2A07C8u;
            goto label_2a07c8;
        }
    }
    ctx->pc = 0x2A0690u;
label_2a0690:
    // 0x2a0690: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a0690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a0694: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0698: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2A0698u;
    {
        const bool branch_taken_0x2a0698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0698u;
        // 0x2a069c: 0x24a5d5c0  addiu       $a1, $a1, -0x2A40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0698) {
            ctx->pc = 0x2A07C8u;
            goto label_2a07c8;
        }
    }
    ctx->pc = 0x2A06A0u;
label_2a06a0:
    // 0x2a06a0: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x2a06a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2a06a4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a06a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a06a8: 0x24a5c198  addiu       $a1, $a1, -0x3E68
    ctx->pc = 0x2a06a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951320));
    // 0x2a06ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a06acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a06b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A06B0u;
    SET_GPR_U32(ctx, 31, 0x2A06B8u);
    ctx->pc = 0x2A06B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A06B0u;
    // 0x2a06b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A06B0u, 0x2A06B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A06B8u;
label_2a06b8:
    // 0x2a06b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a06b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a06bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a06bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a06c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a06c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a06c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A06C4u;
    SET_GPR_U32(ctx, 31, 0x2A06CCu);
    ctx->pc = 0x2A06C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A06C4u;
    // 0x2a06c8: 0x24a5c1d0  addiu       $a1, $a1, -0x3E30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A06C4u, 0x2A06CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A06CCu;
label_2a06cc:
    // 0x2a06cc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a06ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a06d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a06d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a06d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a06d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a06d8: 0x24c6c1e0  addiu       $a2, $a2, -0x3E20
    ctx->pc = 0x2a06d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951392));
    // 0x2a06dc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A06DCu;
    SET_GPR_U32(ctx, 31, 0x2A06E4u);
    ctx->pc = 0x2A06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A06DCu;
    // 0x2a06e0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A06DCu, 0x2A06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A06E4u;
label_2a06e4:
    // 0x2a06e4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2A06E4u;
    {
        const bool branch_taken_0x2a06e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A06E4u;
        // 0x2a06e8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a06e4) {
            ctx->pc = 0x2A0814u;
            goto label_2a0814;
        }
    }
    ctx->pc = 0x2A06ECu;
label_2a06ec:
    // 0x2a06ec: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x2a06ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2a06f0: 0x240203f9  addiu       $v0, $zero, 0x3F9
    ctx->pc = 0x2a06f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    // 0x2a06f4: 0x10e20013  beq         $a3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2A06F4u;
    {
        const bool branch_taken_0x2a06f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A06F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A06F4u;
        // 0x2a06f8: 0x28e203fa  slti        $v0, $a3, 0x3FA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)1018) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a06f4) {
            ctx->pc = 0x2A0744u;
            goto label_2a0744;
        }
    }
    ctx->pc = 0x2A06FCu;
    // 0x2a06fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A06FCu;
    {
        const bool branch_taken_0x2a06fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A06FCu;
        // 0x2a0700: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a06fc) {
            ctx->pc = 0x2A0714u;
            goto label_2a0714;
        }
    }
    ctx->pc = 0x2A0704u;
    // 0x2a0704: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0704u;
    {
        const bool branch_taken_0x2a0704 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0704u;
        // 0x2a0708: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0704) {
            ctx->pc = 0x2A0728u;
            goto label_2a0728;
        }
    }
    ctx->pc = 0x2A070Cu;
    // 0x2a070c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A070Cu;
    {
        const bool branch_taken_0x2a070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A070Cu;
        // 0x2a0710: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a070c) {
            ctx->pc = 0x2A077Cu;
            goto label_2a077c;
        }
    }
    ctx->pc = 0x2A0714u;
label_2a0714:
    // 0x2a0714: 0x240203fd  addiu       $v0, $zero, 0x3FD
    ctx->pc = 0x2a0714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1021));
    // 0x2a0718: 0x10e20011  beq         $a3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2A0718u;
    {
        const bool branch_taken_0x2a0718 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0718u;
        // 0x2a071c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0718) {
            ctx->pc = 0x2A0760u;
            goto label_2a0760;
        }
    }
    ctx->pc = 0x2A0720u;
    // 0x2a0720: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2A0720u;
    {
        const bool branch_taken_0x2a0720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0720u;
        // 0x2a0724: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0720) {
            ctx->pc = 0x2A077Cu;
            goto label_2a077c;
        }
    }
    ctx->pc = 0x2A0728u;
label_2a0728:
    // 0x2a0728: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2a0728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2a072c: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x2a072cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a0730: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2A0730u;
    {
        const bool branch_taken_0x2a0730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0730u;
        // 0x2a0734: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0730) {
            ctx->pc = 0x2A0810u;
            goto label_2a0810;
        }
    }
    ctx->pc = 0x2A0738u;
    // 0x2a0738: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a073c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2A073Cu;
    {
        const bool branch_taken_0x2a073c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A073Cu;
        // 0x2a0740: 0x24a5c150  addiu       $a1, $a1, -0x3EB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a073c) {
            ctx->pc = 0x2A07C8u;
            goto label_2a07c8;
        }
    }
    ctx->pc = 0x2A0744u;
label_2a0744:
    // 0x2a0744: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2a0744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2a0748: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x2a0748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a074c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2A074Cu;
    {
        const bool branch_taken_0x2a074c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A074Cu;
        // 0x2a0750: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a074c) {
            ctx->pc = 0x2A0810u;
            goto label_2a0810;
        }
    }
    ctx->pc = 0x2A0754u;
    // 0x2a0754: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0758: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A0758u;
    {
        const bool branch_taken_0x2a0758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0758u;
        // 0x2a075c: 0x24a5c168  addiu       $a1, $a1, -0x3E98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0758) {
            ctx->pc = 0x2A07C8u;
            goto label_2a07c8;
        }
    }
    ctx->pc = 0x2A0760u;
label_2a0760:
    // 0x2a0760: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2a0760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2a0764: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x2a0764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a0768: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2A0768u;
    {
        const bool branch_taken_0x2a0768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0768u;
        // 0x2a076c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0768) {
            ctx->pc = 0x2A0810u;
            goto label_2a0810;
        }
    }
    ctx->pc = 0x2A0770u;
    // 0x2a0770: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0774: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2A0774u;
    {
        const bool branch_taken_0x2a0774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0774u;
        // 0x2a0778: 0x24a5c180  addiu       $a1, $a1, -0x3E80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0774) {
            ctx->pc = 0x2A07C8u;
            goto label_2a07c8;
        }
    }
    ctx->pc = 0x2A077Cu;
label_2a077c:
    // 0x2a077c: 0x24a5c198  addiu       $a1, $a1, -0x3E68
    ctx->pc = 0x2a077cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951320));
    // 0x2a0780: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0780u;
    SET_GPR_U32(ctx, 31, 0x2A0788u);
    ctx->pc = 0x2A0784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0780u;
    // 0x2a0784: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0780u, 0x2A0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0788u;
label_2a0788:
    // 0x2a0788: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2A0788u;
    {
        const bool branch_taken_0x2a0788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0788u;
        // 0x2a078c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0788) {
            ctx->pc = 0x2A0814u;
            goto label_2a0814;
        }
    }
    ctx->pc = 0x2A0790u;
    // 0x2a0790: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0794: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a0794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0798: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a079c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A079Cu;
    SET_GPR_U32(ctx, 31, 0x2A07A4u);
    ctx->pc = 0x2A07A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A079Cu;
    // 0x2a07a0: 0x24a5c1f0  addiu       $a1, $a1, -0x3E10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A079Cu, 0x2A07A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A07A4u;
label_2a07a4:
    // 0x2a07a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a07a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a07a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a07a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a07ac: 0x24c6d5c8  addiu       $a2, $a2, -0x2A38
    ctx->pc = 0x2a07acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956488));
    // 0x2a07b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a07b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a07b4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A07B4u;
    SET_GPR_U32(ctx, 31, 0x2A07BCu);
    ctx->pc = 0x2A07B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A07B4u;
    // 0x2a07b8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A07B4u, 0x2A07BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A07BCu;
label_2a07bc:
    // 0x2a07bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a07bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a07c0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a07c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a07c4: 0x2445d500  addiu       $a1, $v0, -0x2B00
    ctx->pc = 0x2a07c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
label_2a07c8:
    // 0x2a07c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A07C8u;
    SET_GPR_U32(ctx, 31, 0x2A07D0u);
    ctx->pc = 0x2A07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A07C8u;
    // 0x2a07cc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A07C8u, 0x2A07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A07D0u;
label_2a07d0:
    // 0x2a07d0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2A07D0u;
    {
        const bool branch_taken_0x2a07d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A07D0u;
        // 0x2a07d4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a07d0) {
            ctx->pc = 0x2A0814u;
            goto label_2a0814;
        }
    }
    ctx->pc = 0x2A07D8u;
label_2a07d8:
    // 0x2a07d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a07d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a07dc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a07dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a07e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A07E0u;
    SET_GPR_U32(ctx, 31, 0x2A07E8u);
    ctx->pc = 0x2A07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A07E0u;
    // 0x2a07e4: 0x24a5c200  addiu       $a1, $a1, -0x3E00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A07E0u, 0x2A07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A07E8u;
label_2a07e8:
    // 0x2a07e8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2a07e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2a07ec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a07ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a07f0: 0x2470d500  addiu       $s0, $v1, -0x2B00
    ctx->pc = 0x2a07f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956288));
    // 0x2a07f4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a07f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a07f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A07F8u;
    SET_GPR_U32(ctx, 31, 0x2A0800u);
    ctx->pc = 0x2A07FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A07F8u;
    // 0x2a07fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A07F8u, 0x2A0800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0800u;
label_2a0800:
    // 0x2a0800: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0804: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0808: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0808u;
    SET_GPR_U32(ctx, 31, 0x2A0810u);
    ctx->pc = 0x2A080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0808u;
    // 0x2a080c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0808u, 0x2A0810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0810u;
label_2a0810:
    // 0x2a0810: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2a0810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2a0814:
    // 0x2a0814: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2a0814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a0818: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2a0818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a081c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2a081cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a0820: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2a0820u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a0824: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2a0824u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a0828: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2a0828u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a082c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2a082cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a0830: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x2a0830u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a0834: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a0834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a0838: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0838u;
        // 0x2a083c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0840u;
    // 0x2a0840: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x2a0840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x2a0844: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a0844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a0848: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x2a0848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
    // 0x2a084c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a084cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a0850: 0xafa5015c  sw          $a1, 0x15C($sp)
    ctx->pc = 0x2a0850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 5));
    // 0x2a0854: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2a0854u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0858: 0xafa60160  sw          $a2, 0x160($sp)
    ctx->pc = 0x2a0858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 6));
    // 0x2a085c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a085cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0860: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x2a0860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x2a0864: 0x24a5c250  addiu       $a1, $a1, -0x3DB0
    ctx->pc = 0x2a0864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951504));
    // 0x2a0868: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x2a0868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x2a086c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a086cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0870: 0x8f87fd7c  lw          $a3, -0x284($gp)
    ctx->pc = 0x2a0870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a0874: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a0874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0878: 0xafa80164  sw          $t0, 0x164($sp)
    ctx->pc = 0x2a0878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 8));
    // 0x2a087c: 0xafa90168  sw          $t1, 0x168($sp)
    ctx->pc = 0x2a087cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 9));
    // 0x2a0880: 0xafaa016c  sw          $t2, 0x16C($sp)
    ctx->pc = 0x2a0880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 10));
    // 0x2a0884: 0xafab0170  sw          $t3, 0x170($sp)
    ctx->pc = 0x2a0884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 11));
    // 0x2a0888: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a0888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a088c: 0x8fb20228  lw          $s2, 0x228($sp)
    ctx->pc = 0x2a088cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x2a0890: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x2a0890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x2a0894: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x2a0894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    // 0x2a0898: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x2a0898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x2a089c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a089cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a08a0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a08a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a08a4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a08a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a08a8: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x2a08a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x2a08ac: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x2a08acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x2a08b0: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x2a08b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x2a08b4: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x2a08b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x2a08b8: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x2a08b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x2a08bc: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x2a08bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
    // 0x2a08c0: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x2a08c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x2a08c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A08C4u;
    SET_GPR_U32(ctx, 31, 0x2A08CCu);
    ctx->pc = 0x2A08C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A08C4u;
    // 0x2a08c8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A08C4u, 0x2A08CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A08CCu;
label_2a08cc:
    // 0x2a08cc: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2A08CCu;
    {
        const bool branch_taken_0x2a08cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A08CCu;
        // 0x2a08d0: 0x8fa4015c  lw          $a0, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a08cc) {
            ctx->pc = 0x2A0A8Cu;
            goto label_2a0a8c;
        }
    }
    ctx->pc = 0x2A08D4u;
    // 0x2a08d4: 0x27b40130  addiu       $s4, $sp, 0x130
    ctx->pc = 0x2a08d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2a08d8: 0x3c160100  lui         $s6, 0x100
    ctx->pc = 0x2a08d8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)256 << 16));
    // 0x2a08dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a08dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2a08e0:
    // 0x2a08e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a08e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a08e4: 0x2445c2a8  addiu       $a1, $v0, -0x3D58
    ctx->pc = 0x2a08e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951592));
    // 0x2a08e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a08e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a08ec: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x2a08ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x2a08f0: 0x27a80154  addiu       $t0, $sp, 0x154
    ctx->pc = 0x2a08f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x2a08f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A08F4u;
    SET_GPR_U32(ctx, 31, 0x2A08FCu);
    ctx->pc = 0x2A08F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A08F4u;
    // 0x2a08f8: 0x27a90158  addiu       $t1, $sp, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A08F4u, 0x2A08FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A08FCu;
label_2a08fc:
    // 0x2a08fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2a08fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0900: 0x16600061  bnez        $s3, . + 4 + (0x61 << 2)
    ctx->pc = 0x2A0900u;
    {
        const bool branch_taken_0x2a0900 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0900u;
        // 0x2a0904: 0x8fa40150  lw          $a0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0900) {
            ctx->pc = 0x2A0A88u;
            goto label_2a0a88;
        }
    }
    ctx->pc = 0x2A0908u;
    // 0x2a0908: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2a0908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a090c: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A090Cu;
    SET_GPR_U32(ctx, 31, 0x2A0914u);
    ctx->pc = 0x2A0910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A090Cu;
    // 0x2a0910: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A090Cu, 0x2A0914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0914u;
label_2a0914:
    // 0x2a0914: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x2a0914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a0918: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x2a0918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a091c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a091cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0920: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2a0920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0924: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A0924u;
    SET_GPR_U32(ctx, 31, 0x2A092Cu);
    ctx->pc = 0x2A0928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0924u;
    // 0x2a0928: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A0924u, 0x2A092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A092Cu;
label_2a092c:
    // 0x2a092c: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x2a092cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2a0930: 0x93a40154  lbu         $a0, 0x154($sp)
    ctx->pc = 0x2a0930u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x2a0934: 0x93a50158  lbu         $a1, 0x158($sp)
    ctx->pc = 0x2a0934u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x2a0938: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a0938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a093c: 0xc19915e  jal         func_664578
    ctx->pc = 0x2A093Cu;
    SET_GPR_U32(ctx, 31, 0x2A0944u);
    ctx->pc = 0x2A0940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A093Cu;
    // 0x2a0940: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664578u, 0x2A093Cu, 0x2A0944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0944u;
label_2a0944:
    // 0x2a0944: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a0948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a0948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a094c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A094Cu;
    SET_GPR_U32(ctx, 31, 0x2A0954u);
    ctx->pc = 0x2A0950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A094Cu;
    // 0x2a0950: 0x2445c2e8  addiu       $a1, $v0, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A094Cu, 0x2A0954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0954u;
label_2a0954:
    // 0x2a0954: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x2a0954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a0958: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A0958u;
    {
        const bool branch_taken_0x2a0958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0958u;
        // 0x2a095c: 0x27b700f0  addiu       $s7, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0958) {
            ctx->pc = 0x2A0970u;
            goto label_2a0970;
        }
    }
    ctx->pc = 0x2A0960u;
    // 0x2a0960: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a0960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a0964: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0968: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2A0968u;
    {
        const bool branch_taken_0x2a0968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0968u;
        // 0x2a096c: 0x2445d5d0  addiu       $a1, $v0, -0x2A30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0968) {
            ctx->pc = 0x2A0A00u;
            goto label_2a0a00;
        }
    }
    ctx->pc = 0x2A0970u;
label_2a0970:
    // 0x2a0970: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a0974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0978: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A0978u;
    SET_GPR_U32(ctx, 31, 0x2A0980u);
    ctx->pc = 0x2A097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0978u;
    // 0x2a097c: 0x2445c2f8  addiu       $a1, $v0, -0x3D08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A0978u, 0x2A0980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0980u;
label_2a0980:
    // 0x2a0980: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A0980u;
    {
        const bool branch_taken_0x2a0980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0980u;
        // 0x2a0984: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0980) {
            ctx->pc = 0x2A0998u;
            goto label_2a0998;
        }
    }
    ctx->pc = 0x2A0988u;
    // 0x2a0988: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a0988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a098c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a098cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0990: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A0990u;
    {
        const bool branch_taken_0x2a0990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0990u;
        // 0x2a0994: 0x2445d5d8  addiu       $a1, $v0, -0x2A28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0990) {
            ctx->pc = 0x2A0A00u;
            goto label_2a0a00;
        }
    }
    ctx->pc = 0x2A0998u;
label_2a0998:
    // 0x2a0998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a099c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A099Cu;
    SET_GPR_U32(ctx, 31, 0x2A09A4u);
    ctx->pc = 0x2A09A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A099Cu;
    // 0x2a09a0: 0x2445c308  addiu       $a1, $v0, -0x3CF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A099Cu, 0x2A09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A09A4u;
label_2a09a4:
    // 0x2a09a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A09A4u;
    {
        const bool branch_taken_0x2a09a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09A4u;
        // 0x2a09a8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09a4) {
            ctx->pc = 0x2A09BCu;
            goto label_2a09bc;
        }
    }
    ctx->pc = 0x2A09ACu;
    // 0x2a09ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a09acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a09b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A09B4u;
    {
        const bool branch_taken_0x2a09b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09B4u;
        // 0x2a09b8: 0x2445d5e0  addiu       $a1, $v0, -0x2A20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09b4) {
            ctx->pc = 0x2A0A00u;
            goto label_2a0a00;
        }
    }
    ctx->pc = 0x2A09BCu;
label_2a09bc:
    // 0x2a09bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09c0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A09C0u;
    SET_GPR_U32(ctx, 31, 0x2A09C8u);
    ctx->pc = 0x2A09C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A09C0u;
    // 0x2a09c4: 0x2445c318  addiu       $a1, $v0, -0x3CE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A09C0u, 0x2A09C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A09C8u;
label_2a09c8:
    // 0x2a09c8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A09C8u;
    {
        const bool branch_taken_0x2a09c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a09c8) {
            ctx->pc = 0x2A09CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A09C8u;
            // 0x2a09cc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A09E0u;
            goto label_2a09e0;
        }
    }
    ctx->pc = 0x2A09D0u;
    // 0x2a09d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a09d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a09d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A09D8u;
    {
        const bool branch_taken_0x2a09d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09D8u;
        // 0x2a09dc: 0x24a5d5e8  addiu       $a1, $a1, -0x2A18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09d8) {
            ctx->pc = 0x2A0A00u;
            goto label_2a0a00;
        }
    }
    ctx->pc = 0x2A09E0u;
label_2a09e0:
    // 0x2a09e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09e4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A09E4u;
    SET_GPR_U32(ctx, 31, 0x2A09ECu);
    ctx->pc = 0x2A09E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A09E4u;
    // 0x2a09e8: 0x24a5c328  addiu       $a1, $a1, -0x3CD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A09E4u, 0x2A09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A09ECu;
label_2a09ec:
    // 0x2a09ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A09ECu;
    {
        const bool branch_taken_0x2a09ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09ECu;
        // 0x2a09f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09ec) {
            ctx->pc = 0x2A0A10u;
            goto label_2a0a10;
        }
    }
    ctx->pc = 0x2A09F4u;
    // 0x2a09f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a09f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a09f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09fc: 0x24a5d5f0  addiu       $a1, $a1, -0x2A10
    ctx->pc = 0x2a09fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956528));
label_2a0a00:
    // 0x2a0a00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0A00u;
    SET_GPR_U32(ctx, 31, 0x2A0A08u);
    ctx->pc = 0x2A0A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A00u;
    // 0x2a0a04: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0A00u, 0x2A0A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A08u;
label_2a0a08:
    // 0x2a0a08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A0A08u;
    {
        const bool branch_taken_0x2a0a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A08u;
        // 0x2a0a0c: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a08) {
            ctx->pc = 0x2A0A44u;
            goto label_2a0a44;
        }
    }
    ctx->pc = 0x2A0A10u;
label_2a0a10:
    // 0x2a0a10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a0a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0A14u;
    SET_GPR_U32(ctx, 31, 0x2A0A1Cu);
    ctx->pc = 0x2A0A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A14u;
    // 0x2a0a18: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0A14u, 0x2A0A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A1Cu;
label_2a0a1c:
    // 0x2a0a1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a0a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0A24u;
    SET_GPR_U32(ctx, 31, 0x2A0A2Cu);
    ctx->pc = 0x2A0A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A24u;
    // 0x2a0a28: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0A24u, 0x2A0A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A2Cu;
label_2a0a2c:
    // 0x2a0a2c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a0a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a0a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a34: 0x24a5d5f8  addiu       $a1, $a1, -0x2A08
    ctx->pc = 0x2a0a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956536));
    // 0x2a0a38: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2A0A38u;
    SET_GPR_U32(ctx, 31, 0x2A0A40u);
    ctx->pc = 0x2A0A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A38u;
    // 0x2a0a3c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2A0A38u, 0x2A0A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A40u;
label_2a0a40:
    // 0x2a0a40: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x2a0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2a0a44:
    // 0x2a0a44: 0x152140  sll         $a0, $s5, 5
    ctx->pc = 0x2a0a44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
    // 0x2a0a48: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2a0a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a0a4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a0a4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a50: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a0a54: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x2a0a54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a58: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2a0a58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a0a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a60: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A0A60u;
    SET_GPR_U32(ctx, 31, 0x2A0A68u);
    ctx->pc = 0x2A0A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A60u;
    // 0x2a0a64: 0x2446c338  addiu       $a2, $v0, -0x3CC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A0A60u, 0x2A0A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A68u;
label_2a0a68:
    // 0x2a0a68: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x2a0a68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a6c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a0a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a0a70: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x2a0a70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x2a0a74: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0A74u;
    {
        const bool branch_taken_0x2a0a74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A74u;
        // 0x2a0a78: 0x3ae03  sra         $s5, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a74) {
            ctx->pc = 0x2A0A88u;
            goto label_2a0a88;
        }
    }
    ctx->pc = 0x2A0A7Cu;
    // 0x2a0a7c: 0x2aa20006  slti        $v0, $s5, 0x6
    ctx->pc = 0x2a0a7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a0a80: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x2A0A80u;
    {
        const bool branch_taken_0x2a0a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A80u;
        // 0x2a0a84: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a80) {
            ctx->pc = 0x2A08E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a08e0;
        }
    }
    ctx->pc = 0x2A0A88u;
label_2a0a88:
    // 0x2a0a88: 0x8fa4015c  lw          $a0, 0x15C($sp)
    ctx->pc = 0x2a0a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_2a0a8c:
    // 0x2a0a8c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0a90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0A94u;
    SET_GPR_U32(ctx, 31, 0x2A0A9Cu);
    ctx->pc = 0x2A0A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A94u;
    // 0x2a0a98: 0x24a5c348  addiu       $a1, $a1, -0x3CB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0A94u, 0x2A0A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A9Cu;
label_2a0a9c:
    // 0x2a0a9c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a0a9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a0aa0: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x2a0aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a0aa4: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a0aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a0aa8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0aac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0AACu;
    SET_GPR_U32(ctx, 31, 0x2A0AB4u);
    ctx->pc = 0x2A0AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0AACu;
    // 0x2a0ab0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0AACu, 0x2A0AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0AB4u;
label_2a0ab4:
    // 0x2a0ab4: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x2a0ab4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a0ab8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0abc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ac0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ac4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0AC4u;
    SET_GPR_U32(ctx, 31, 0x2A0ACCu);
    ctx->pc = 0x2A0AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0AC4u;
    // 0x2a0ac8: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0AC4u, 0x2A0ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0ACCu;
label_2a0acc:
    // 0x2a0acc: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x2a0accu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x2a0ad0: 0x8fa40164  lw          $a0, 0x164($sp)
    ctx->pc = 0x2a0ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x2a0ad4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ad8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0adc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0ADCu;
    SET_GPR_U32(ctx, 31, 0x2A0AE4u);
    ctx->pc = 0x2A0AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0ADCu;
    // 0x2a0ae0: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0ADCu, 0x2A0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0AE4u;
label_2a0ae4:
    // 0x2a0ae4: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a0ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a0ae8: 0x8fa40168  lw          $a0, 0x168($sp)
    ctx->pc = 0x2a0ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x2a0aec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0af0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0AF0u;
    SET_GPR_U32(ctx, 31, 0x2A0AF8u);
    ctx->pc = 0x2A0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0AF0u;
    // 0x2a0af4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0AF0u, 0x2A0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0AF8u;
label_2a0af8:
    // 0x2a0af8: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x2a0af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x2a0afc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0B00u;
    SET_GPR_U32(ctx, 31, 0x2A0B08u);
    ctx->pc = 0x2A0B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B00u;
    // 0x2a0b04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0B00u, 0x2A0B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B08u;
label_2a0b08:
    // 0x2a0b08: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x2a0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a0b0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0B10u;
    SET_GPR_U32(ctx, 31, 0x2A0B18u);
    ctx->pc = 0x2A0B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B10u;
    // 0x2a0b14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0B10u, 0x2A0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B18u;
label_2a0b18:
    // 0x2a0b18: 0x8fa40220  lw          $a0, 0x220($sp)
    ctx->pc = 0x2a0b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2a0b1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0B20u;
    SET_GPR_U32(ctx, 31, 0x2A0B28u);
    ctx->pc = 0x2A0B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B20u;
    // 0x2a0b24: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0B20u, 0x2A0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B28u;
label_2a0b28:
    // 0x2a0b28: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a0b28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b2c: 0x0  nop
    ctx->pc = 0x2a0b2cu;
    // NOP
label_2a0b30:
    // 0x2a0b30: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x2a0b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2a0b34: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2A0B34u;
    {
        const bool branch_taken_0x2a0b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B34u;
        // 0x2a0b38: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b34) {
            ctx->pc = 0x2A0BBCu;
            goto label_2a0bbc;
        }
    }
    ctx->pc = 0x2A0B3Cu;
    // 0x2a0b3c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0B3Cu;
    {
        const bool branch_taken_0x2a0b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B3Cu;
        // 0x2a0b40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b3c) {
            ctx->pc = 0x2A0B50u;
            goto label_2a0b50;
        }
    }
    ctx->pc = 0x2A0B44u;
    // 0x2a0b44: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b48: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A0B48u;
    {
        const bool branch_taken_0x2a0b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B48u;
        // 0x2a0b4c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b48) {
            ctx->pc = 0x2A0B90u;
            goto label_2a0b90;
        }
    }
    ctx->pc = 0x2A0B50u;
label_2a0b50:
    // 0x2a0b50: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0B50u;
    {
        const bool branch_taken_0x2a0b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B50u;
        // 0x2a0b54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b50) {
            ctx->pc = 0x2A0B64u;
            goto label_2a0b64;
        }
    }
    ctx->pc = 0x2A0B58u;
    // 0x2a0b58: 0x8fa40164  lw          $a0, 0x164($sp)
    ctx->pc = 0x2a0b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x2a0b5c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A0B5Cu;
    {
        const bool branch_taken_0x2a0b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B5Cu;
        // 0x2a0b60: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b5c) {
            ctx->pc = 0x2A0B90u;
            goto label_2a0b90;
        }
    }
    ctx->pc = 0x2A0B64u;
label_2a0b64:
    // 0x2a0b64: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0B64u;
    {
        const bool branch_taken_0x2a0b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B64u;
        // 0x2a0b68: 0x8fa40168  lw          $a0, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b64) {
            ctx->pc = 0x2A0B74u;
            goto label_2a0b74;
        }
    }
    ctx->pc = 0x2A0B6Cu;
    // 0x2a0b6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0B6Cu;
    {
        const bool branch_taken_0x2a0b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B6Cu;
        // 0x2a0b70: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b6c) {
            ctx->pc = 0x2A0B90u;
            goto label_2a0b90;
        }
    }
    ctx->pc = 0x2A0B74u;
label_2a0b74:
    // 0x2a0b74: 0x14770003  bne         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0B74u;
    {
        const bool branch_taken_0x2a0b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x2A0B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B74u;
        // 0x2a0b78: 0x8fa4016c  lw          $a0, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b74) {
            ctx->pc = 0x2A0B84u;
            goto label_2a0b84;
        }
    }
    ctx->pc = 0x2A0B7Cu;
    // 0x2a0b7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0B7Cu;
    {
        const bool branch_taken_0x2a0b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B7Cu;
        // 0x2a0b80: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b7c) {
            ctx->pc = 0x2A0B90u;
            goto label_2a0b90;
        }
    }
    ctx->pc = 0x2A0B84u;
label_2a0b84:
    // 0x2a0b84: 0x14760006  bne         $v1, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A0B84u;
    {
        const bool branch_taken_0x2a0b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x2A0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B84u;
        // 0x2a0b88: 0x8fa40170  lw          $a0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b84) {
            ctx->pc = 0x2A0BA0u;
            goto label_2a0ba0;
        }
    }
    ctx->pc = 0x2A0B8Cu;
    // 0x2a0b8c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a0b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2a0b90:
    // 0x2a0b90: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0B90u;
    SET_GPR_U32(ctx, 31, 0x2A0B98u);
    ctx->pc = 0x2A0B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B90u;
    // 0x2a0b94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0B90u, 0x2A0B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B98u;
label_2a0b98:
    // 0x2a0b98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0B98u;
    {
        const bool branch_taken_0x2a0b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B98u;
        // 0x2a0b9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b98) {
            ctx->pc = 0x2A0BBCu;
            goto label_2a0bbc;
        }
    }
    ctx->pc = 0x2A0BA0u;
label_2a0ba0:
    // 0x2a0ba0: 0x14740006  bne         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A0BA0u;
    {
        const bool branch_taken_0x2a0ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x2A0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BA0u;
        // 0x2a0ba4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ba0) {
            ctx->pc = 0x2A0BBCu;
            goto label_2a0bbc;
        }
    }
    ctx->pc = 0x2A0BA8u;
    // 0x2a0ba8: 0x8fa40220  lw          $a0, 0x220($sp)
    ctx->pc = 0x2a0ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2a0bac: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2a0bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a0bb0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0BB0u;
    SET_GPR_U32(ctx, 31, 0x2A0BB8u);
    ctx->pc = 0x2A0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0BB0u;
    // 0x2a0bb4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0BB0u, 0x2A0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0BB8u;
label_2a0bb8:
    // 0x2a0bb8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2a0bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2a0bbc:
    // 0x2a0bbc: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a0bbcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a0bc0: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x2a0bc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a0bc4: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2A0BC4u;
    {
        const bool branch_taken_0x2a0bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BC4u;
        // 0x2a0bc8: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0bc4) {
            ctx->pc = 0x2A0B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a0b30;
        }
    }
    ctx->pc = 0x2A0BCCu;
    // 0x2a0bcc: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0BCCu;
    {
        const bool branch_taken_0x2a0bcc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BCCu;
        // 0x2a0bd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0bcc) {
            ctx->pc = 0x2A0BECu;
            goto label_2a0bec;
        }
    }
    ctx->pc = 0x2A0BD4u;
    // 0x2a0bd4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0bd8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0bdc: 0x24a5c358  addiu       $a1, $a1, -0x3CA8
    ctx->pc = 0x2a0bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951768));
    // 0x2a0be0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0BE0u;
    SET_GPR_U32(ctx, 31, 0x2A0BE8u);
    ctx->pc = 0x2A0BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0BE0u;
    // 0x2a0be4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0BE0u, 0x2A0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0BE8u;
label_2a0be8:
    // 0x2a0be8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a0be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a0bec:
    // 0x2a0bec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0BECu;
    {
        const bool branch_taken_0x2a0bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BECu;
        // 0x2a0bf0: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0bec) {
            ctx->pc = 0x2A0C00u;
            goto label_2a0c00;
        }
    }
    ctx->pc = 0x2A0BF4u;
    // 0x2a0bf4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A0BF4u;
    SET_GPR_U32(ctx, 31, 0x2A0BFCu);
    ctx->pc = 0x2A0BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0BF4u;
    // 0x2a0bf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A0BF4u, 0x2A0BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0BFCu;
label_2a0bfc:
    // 0x2a0bfc: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x2a0bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_2a0c00:
    // 0x2a0c00: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x2a0c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2a0c04: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x2a0c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2a0c08: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x2a0c08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2a0c0c: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x2a0c0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2a0c10: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x2a0c10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a0c14: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x2a0c14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a0c18: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x2a0c18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a0c1c: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x2a0c1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a0c20: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x2a0c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a0c24: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0C24u;
        // 0x2a0c28: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0C2Cu;
    // 0x2a0c2c: 0x0  nop
    ctx->pc = 0x2a0c2cu;
    // NOP
    // 0x2a0c30: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x2a0c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x2a0c34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a0c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a0c38: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x2a0c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x2a0c3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a0c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a0c40: 0xafa50114  sw          $a1, 0x114($sp)
    ctx->pc = 0x2a0c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 5));
    // 0x2a0c44: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2a0c44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c48: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x2a0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x2a0c4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0c50: 0xafa60118  sw          $a2, 0x118($sp)
    ctx->pc = 0x2a0c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 6));
    // 0x2a0c54: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a0c54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c58: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x2a0c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x2a0c5c: 0x24a5c368  addiu       $a1, $a1, -0x3C98
    ctx->pc = 0x2a0c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951784));
    // 0x2a0c60: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x2a0c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x2a0c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a0c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c68: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x2a0c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x2a0c6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a0c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c70: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x2a0c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x2a0c74: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2a0c74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c78: 0x8f87fd7c  lw          $a3, -0x284($gp)
    ctx->pc = 0x2a0c78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a0c7c: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x2a0c7cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c80: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x2a0c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x2a0c84: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a0c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0c88: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a0c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a0c8c: 0x8fb101c8  lw          $s1, 0x1C8($sp)
    ctx->pc = 0x2a0c8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x2a0c90: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x2a0c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x2a0c94: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a0c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a0c98: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a0c98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a0c9c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a0c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a0ca0: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x2a0ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x2a0ca4: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x2a0ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x2a0ca8: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x2a0ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x2a0cac: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x2a0cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x2a0cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0CB0u;
    SET_GPR_U32(ctx, 31, 0x2A0CB8u);
    ctx->pc = 0x2A0CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0CB0u;
    // 0x2a0cb4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0CB0u, 0x2A0CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0CB8u;
label_2a0cb8:
    // 0x2a0cb8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2A0CB8u;
    {
        const bool branch_taken_0x2a0cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0CB8u;
        // 0x2a0cbc: 0x8fa40114  lw          $a0, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0cb8) {
            ctx->pc = 0x2A0D4Cu;
            goto label_2a0d4c;
        }
    }
    ctx->pc = 0x2A0CC0u;
    // 0x2a0cc0: 0x27b200f0  addiu       $s2, $sp, 0xF0
    ctx->pc = 0x2a0cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a0cc4: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a0cc4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a0cc8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a0cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a0ccc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2a0cd0:
    // 0x2a0cd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a0cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0cd4: 0x2445c3b8  addiu       $a1, $v0, -0x3C48
    ctx->pc = 0x2a0cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951864));
    // 0x2a0cd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a0cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0cdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0CDCu;
    SET_GPR_U32(ctx, 31, 0x2A0CE4u);
    ctx->pc = 0x2A0CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0CDCu;
    // 0x2a0ce0: 0x27a70110  addiu       $a3, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0CDCu, 0x2A0CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0CE4u;
label_2a0ce4:
    // 0x2a0ce4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2A0CE4u;
    {
        const bool branch_taken_0x2a0ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0CE4u;
        // 0x2a0ce8: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ce4) {
            ctx->pc = 0x2A0D48u;
            goto label_2a0d48;
        }
    }
    ctx->pc = 0x2A0CECu;
    // 0x2a0cec: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2a0cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a0cf0: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A0CF0u;
    SET_GPR_U32(ctx, 31, 0x2A0CF8u);
    ctx->pc = 0x2A0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0CF0u;
    // 0x2a0cf4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A0CF0u, 0x2A0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0CF8u;
label_2a0cf8:
    // 0x2a0cf8: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x2a0cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a0cfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a0cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d00: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x2a0d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2a0d04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a0d04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d08: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A0D08u;
    SET_GPR_U32(ctx, 31, 0x2A0D10u);
    ctx->pc = 0x2A0D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D08u;
    // 0x2a0d0c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A0D08u, 0x2A0D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D10u;
label_2a0d10:
    // 0x2a0d10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a0d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a0d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a0d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a0d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d1c: 0x2446d600  addiu       $a2, $v0, -0x2A00
    ctx->pc = 0x2a0d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956544));
    // 0x2a0d20: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a0d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d24: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A0D24u;
    SET_GPR_U32(ctx, 31, 0x2A0D2Cu);
    ctx->pc = 0x2A0D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D24u;
    // 0x2a0d28: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A0D24u, 0x2A0D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D2Cu;
label_2a0d2c:
    // 0x2a0d2c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2a0d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d30: 0x2a603  sra         $s4, $v0, 24
    ctx->pc = 0x2a0d30u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a0d34: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a0d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a0d38: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x2a0d38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a0d3c: 0x2a820006  slti        $v0, $s4, 0x6
    ctx->pc = 0x2a0d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a0d40: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2A0D40u;
    {
        const bool branch_taken_0x2a0d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0D40u;
        // 0x2a0d44: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0d40) {
            ctx->pc = 0x2A0CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a0cd0;
        }
    }
    ctx->pc = 0x2A0D48u;
label_2a0d48:
    // 0x2a0d48: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x2a0d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_2a0d4c:
    // 0x2a0d4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0d50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0D54u;
    SET_GPR_U32(ctx, 31, 0x2A0D5Cu);
    ctx->pc = 0x2A0D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D54u;
    // 0x2a0d58: 0x24a5c3d8  addiu       $a1, $a1, -0x3C28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0D54u, 0x2A0D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D5Cu;
label_2a0d5c:
    // 0x2a0d5c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a0d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a0d60: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x2a0d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x2a0d64: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a0d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a0d68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0D6Cu;
    SET_GPR_U32(ctx, 31, 0x2A0D74u);
    ctx->pc = 0x2A0D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D6Cu;
    // 0x2a0d70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0D6Cu, 0x2A0D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D74u;
label_2a0d74:
    // 0x2a0d74: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x2a0d74u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    // 0x2a0d78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0D84u;
    SET_GPR_U32(ctx, 31, 0x2A0D8Cu);
    ctx->pc = 0x2A0D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D84u;
    // 0x2a0d88: 0x3c130100  lui         $s3, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0D84u, 0x2A0D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D8Cu;
label_2a0d8c:
    // 0x2a0d8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d90: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0D94u;
    SET_GPR_U32(ctx, 31, 0x2A0D9Cu);
    ctx->pc = 0x2A0D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D94u;
    // 0x2a0d98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0D94u, 0x2A0D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D9Cu;
label_2a0d9c:
    // 0x2a0d9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0da0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a0da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0da4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0DA4u;
    SET_GPR_U32(ctx, 31, 0x2A0DACu);
    ctx->pc = 0x2A0DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0DA4u;
    // 0x2a0da8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0DA4u, 0x2A0DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0DACu;
label_2a0dac:
    // 0x2a0dac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0db0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0db4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0DB4u;
    SET_GPR_U32(ctx, 31, 0x2A0DBCu);
    ctx->pc = 0x2A0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0DB4u;
    // 0x2a0db8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0DB4u, 0x2A0DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0DBCu;
label_2a0dbc:
    // 0x2a0dbc: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x2a0dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x2a0dc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0dc4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0DC4u;
    SET_GPR_U32(ctx, 31, 0x2A0DCCu);
    ctx->pc = 0x2A0DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0DC4u;
    // 0x2a0dc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0DC4u, 0x2A0DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0DCCu;
label_2a0dcc:
    // 0x2a0dcc: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x2a0dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a0dd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0dd4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0DD4u;
    SET_GPR_U32(ctx, 31, 0x2A0DDCu);
    ctx->pc = 0x2A0DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0DD4u;
    // 0x2a0dd8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0DD4u, 0x2A0DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0DDCu;
label_2a0ddc:
    // 0x2a0ddc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a0ddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a0de0:
    // 0x2a0de0: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x2a0de0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2a0de4: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2A0DE4u;
    {
        const bool branch_taken_0x2a0de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DE4u;
        // 0x2a0de8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0de4) {
            ctx->pc = 0x2A0E78u;
            goto label_2a0e78;
        }
    }
    ctx->pc = 0x2A0DECu;
    // 0x2a0dec: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0DECu;
    {
        const bool branch_taken_0x2a0dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DECu;
        // 0x2a0df0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0dec) {
            ctx->pc = 0x2A0E00u;
            goto label_2a0e00;
        }
    }
    ctx->pc = 0x2A0DF4u;
    // 0x2a0df4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0df8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2A0DF8u;
    {
        const bool branch_taken_0x2a0df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DF8u;
        // 0x2a0dfc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0df8) {
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0E00u;
label_2a0e00:
    // 0x2a0e00: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0E00u;
    {
        const bool branch_taken_0x2a0e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E00u;
        // 0x2a0e04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e00) {
            ctx->pc = 0x2A0E14u;
            goto label_2a0e14;
        }
    }
    ctx->pc = 0x2A0E08u;
    // 0x2a0e08: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0e0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A0E0Cu;
    {
        const bool branch_taken_0x2a0e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E0Cu;
        // 0x2a0e10: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e0c) {
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0E14u;
label_2a0e14:
    // 0x2a0e14: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0E14u;
    {
        const bool branch_taken_0x2a0e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E14u;
        // 0x2a0e18: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e14) {
            ctx->pc = 0x2A0E28u;
            goto label_2a0e28;
        }
    }
    ctx->pc = 0x2A0E1Cu;
    // 0x2a0e1c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a0e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0e20: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A0E20u;
    {
        const bool branch_taken_0x2a0e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E20u;
        // 0x2a0e24: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e20) {
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0E28u;
label_2a0e28:
    // 0x2a0e28: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0E28u;
    {
        const bool branch_taken_0x2a0e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E28u;
        // 0x2a0e2c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e28) {
            ctx->pc = 0x2A0E3Cu;
            goto label_2a0e3c;
        }
    }
    ctx->pc = 0x2A0E30u;
    // 0x2a0e30: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0e34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A0E34u;
    {
        const bool branch_taken_0x2a0e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E34u;
        // 0x2a0e38: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e34) {
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0E3Cu;
label_2a0e3c:
    // 0x2a0e3c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0E3Cu;
    {
        const bool branch_taken_0x2a0e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E3Cu;
        // 0x2a0e40: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e3c) {
            ctx->pc = 0x2A0E5Cu;
            goto label_2a0e5c;
        }
    }
    ctx->pc = 0x2A0E44u;
    // 0x2a0e44: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x2a0e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x2a0e48: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a0e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2a0e4c:
    // 0x2a0e4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0E4Cu;
    SET_GPR_U32(ctx, 31, 0x2A0E54u);
    ctx->pc = 0x2A0E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0E4Cu;
    // 0x2a0e50: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0E4Cu, 0x2A0E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0E54u;
label_2a0e54:
    // 0x2a0e54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0E54u;
    {
        const bool branch_taken_0x2a0e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E54u;
        // 0x2a0e58: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e54) {
            ctx->pc = 0x2A0E78u;
            goto label_2a0e78;
        }
    }
    ctx->pc = 0x2A0E5Cu;
label_2a0e5c:
    // 0x2a0e5c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A0E5Cu;
    {
        const bool branch_taken_0x2a0e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E5Cu;
        // 0x2a0e60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e5c) {
            ctx->pc = 0x2A0E78u;
            goto label_2a0e78;
        }
    }
    ctx->pc = 0x2A0E64u;
    // 0x2a0e64: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x2a0e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a0e68: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2a0e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a0e6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0E6Cu;
    SET_GPR_U32(ctx, 31, 0x2A0E74u);
    ctx->pc = 0x2A0E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0E6Cu;
    // 0x2a0e70: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0E6Cu, 0x2A0E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0E74u;
label_2a0e74:
    // 0x2a0e74: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a0e74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a0e78:
    // 0x2a0e78: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a0e78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a0e7c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x2a0e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a0e80: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2A0E80u;
    {
        const bool branch_taken_0x2a0e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E80u;
        // 0x2a0e84: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e80) {
            ctx->pc = 0x2A0DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a0de0;
        }
    }
    ctx->pc = 0x2A0E88u;
    // 0x2a0e88: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0E88u;
    {
        const bool branch_taken_0x2a0e88 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E88u;
        // 0x2a0e8c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e88) {
            ctx->pc = 0x2A0EA8u;
            goto label_2a0ea8;
        }
    }
    ctx->pc = 0x2A0E90u;
    // 0x2a0e90: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0e94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0e98: 0x24a5c3e8  addiu       $a1, $a1, -0x3C18
    ctx->pc = 0x2a0e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951912));
    // 0x2a0e9c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0E9Cu;
    SET_GPR_U32(ctx, 31, 0x2A0EA4u);
    ctx->pc = 0x2A0EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0E9Cu;
    // 0x2a0ea0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0E9Cu, 0x2A0EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EA4u;
label_2a0ea4:
    // 0x2a0ea4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a0ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a0ea8:
    // 0x2a0ea8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0EA8u;
    {
        const bool branch_taken_0x2a0ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0EA8u;
        // 0x2a0eac: 0x8fa40118  lw          $a0, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ea8) {
            ctx->pc = 0x2A0EBCu;
            goto label_2a0ebc;
        }
    }
    ctx->pc = 0x2A0EB0u;
    // 0x2a0eb0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A0EB0u;
    SET_GPR_U32(ctx, 31, 0x2A0EB8u);
    ctx->pc = 0x2A0EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0EB0u;
    // 0x2a0eb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A0EB0u, 0x2A0EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EB8u;
label_2a0eb8:
    // 0x2a0eb8: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x2a0eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_2a0ebc:
    // 0x2a0ebc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ec0: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0EC0u;
    SET_GPR_U32(ctx, 31, 0x2A0EC8u);
    ctx->pc = 0x2A0EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0EC0u;
    // 0x2a0ec4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0EC0u, 0x2A0EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EC8u;
label_2a0ec8:
    // 0x2a0ec8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ecc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ed0: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0ED0u;
    SET_GPR_U32(ctx, 31, 0x2A0ED8u);
    ctx->pc = 0x2A0ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0ED0u;
    // 0x2a0ed4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0ED0u, 0x2A0ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0ED8u;
label_2a0ed8:
    // 0x2a0ed8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0edc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ee0: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0EE0u;
    SET_GPR_U32(ctx, 31, 0x2A0EE8u);
    ctx->pc = 0x2A0EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0EE0u;
    // 0x2a0ee4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0EE0u, 0x2A0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EE8u;
label_2a0ee8:
    // 0x2a0ee8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a0ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0eec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ef0: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0EF0u;
    SET_GPR_U32(ctx, 31, 0x2A0EF8u);
    ctx->pc = 0x2A0EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0EF0u;
    // 0x2a0ef4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0EF0u, 0x2A0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EF8u;
label_2a0ef8:
    // 0x2a0ef8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0efc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f00: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0F00u;
    SET_GPR_U32(ctx, 31, 0x2A0F08u);
    ctx->pc = 0x2A0F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0F00u;
    // 0x2a0f04: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0F00u, 0x2A0F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0F08u;
label_2a0f08:
    // 0x2a0f08: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x2a0f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x2a0f0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f10: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0F10u;
    SET_GPR_U32(ctx, 31, 0x2A0F18u);
    ctx->pc = 0x2A0F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0F10u;
    // 0x2a0f14: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0F10u, 0x2A0F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0F18u;
label_2a0f18:
    // 0x2a0f18: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x2a0f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a0f1c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f20: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0F20u;
    SET_GPR_U32(ctx, 31, 0x2A0F28u);
    ctx->pc = 0x2A0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0F20u;
    // 0x2a0f24: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0F20u, 0x2A0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0F28u;
label_2a0f28:
    // 0x2a0f28: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x2a0f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a0f2c: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x2a0f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a0f30: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x2a0f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a0f34: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x2a0f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a0f38: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x2a0f38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a0f3c: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x2a0f3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a0f40: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x2a0f40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a0f44: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x2a0f44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a0f48: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x2a0f48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a0f4c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x2a0f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a0f50: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0F50u;
        // 0x2a0f54: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0F58u;
    // 0x2a0f58: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x2a0f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x2a0f5c: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x2a0f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x2a0f60: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x2a0f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x2a0f64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a0f64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f68: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x2a0f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x2a0f6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a0f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f70: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x2a0f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x2a0f74: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2a0f74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2a0f78: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x2a0f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x2a0f7c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2a0f7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f80: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x2a0f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x2a0f84: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a0f84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f88: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x2a0f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x2a0f8c: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2a0f8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f90: 0xafa500fc  sw          $a1, 0xFC($sp)
    ctx->pc = 0x2a0f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 5));
    // 0x2a0f94: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x2a0f94u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f98: 0xafa60100  sw          $a2, 0x100($sp)
    ctx->pc = 0x2a0f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 6));
    // 0x2a0f9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a0f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0fa0: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x2a0fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x2a0fa4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2a0fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2a0fa8: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x2a0fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x2a0fac: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2a0facu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2a0fb0: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x2a0fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x2a0fb4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2a0fb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0fb8: 0xafab0104  sw          $t3, 0x104($sp)
    ctx->pc = 0x2a0fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 11));
    // 0x2a0fbc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A0FBCu;
    SET_GPR_U32(ctx, 31, 0x2A0FC4u);
    ctx->pc = 0x2A0FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0FBCu;
    // 0x2a0fc0: 0x8fb101b8  lw          $s1, 0x1B8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A0FBCu, 0x2A0FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0FC4u;
label_2a0fc4:
    // 0x2a0fc4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2a0fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2a0fc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a0fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a0fcc: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x2a0fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x2a0fd0: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x2a0fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x2a0fd4: 0x12420095  beq         $s2, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x2A0FD4u;
    {
        const bool branch_taken_0x2a0fd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A0FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0FD4u;
        // 0x2a0fd8: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0fd4) {
            ctx->pc = 0x2A122Cu;
            goto label_2a122c;
        }
    }
    ctx->pc = 0x2A0FDCu;
    // 0x2a0fdc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a0fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0fe4: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x2a0fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x2a0fe8: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x2a0fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a0fec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0FECu;
    SET_GPR_U32(ctx, 31, 0x2A0FF4u);
    ctx->pc = 0x2A0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0FECu;
    // 0x2a0ff0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0FECu, 0x2A0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0FF4u;
label_2a0ff4:
    // 0x2a0ff4: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2A0FF4u;
    {
        const bool branch_taken_0x2a0ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0FF4u;
        // 0x2a0ff8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ff4) {
            ctx->pc = 0x2A10CCu;
            goto label_2a10cc;
        }
    }
    ctx->pc = 0x2A0FFCu;
    // 0x2a0ffc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1000: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x2a1000u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a1004: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2a1004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2a1008: 0x24a5c3f8  addiu       $a1, $a1, -0x3C08
    ctx->pc = 0x2a1008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951928));
    // 0x2a100c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2a100cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1010: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a1010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1014: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a1014u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a1018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a101c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a101cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a1020: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1024: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1024u;
    SET_GPR_U32(ctx, 31, 0x2A102Cu);
    ctx->pc = 0x2A1028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1024u;
    // 0x2a1028: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1024u, 0x2A102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A102Cu;
label_2a102c:
    // 0x2a102c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2A102Cu;
    {
        const bool branch_taken_0x2a102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A102Cu;
        // 0x2a1030: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a102c) {
            ctx->pc = 0x2A10CCu;
            goto label_2a10cc;
        }
    }
    ctx->pc = 0x2A1034u;
    // 0x2a1034: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2a1034u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a1038: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a1038u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a103c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a103cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2a1040:
    // 0x2a1040: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1048: 0x2445c470  addiu       $a1, $v0, -0x3B90
    ctx->pc = 0x2a1048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952048));
    // 0x2a104c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a104cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1050: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x2a1050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2a1054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1054u;
    SET_GPR_U32(ctx, 31, 0x2A105Cu);
    ctx->pc = 0x2A1058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1054u;
    // 0x2a1058: 0x27a800f8  addiu       $t0, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1054u, 0x2A105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A105Cu;
label_2a105c:
    // 0x2a105c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A105Cu;
    {
        const bool branch_taken_0x2a105c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A105Cu;
        // 0x2a1060: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a105c) {
            ctx->pc = 0x2A10C8u;
            goto label_2a10c8;
        }
    }
    ctx->pc = 0x2A1064u;
    // 0x2a1064: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x2a1064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2a1068: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2a1068u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a106c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2a106cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a1070: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A1070u;
    SET_GPR_U32(ctx, 31, 0x2A1078u);
    ctx->pc = 0x2A1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1070u;
    // 0x2a1074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A1070u, 0x2A1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1078u;
label_2a1078:
    // 0x2a1078: 0xc1b814e  jal         func_6E0538
    ctx->pc = 0x2A1078u;
    SET_GPR_U32(ctx, 31, 0x2A1080u);
    ctx->pc = 0x2A107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1078u;
    // 0x2a107c: 0x8fa400f4  lw          $a0, 0xF4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0538u, 0x2A1078u, 0x2A1080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1080u;
label_2a1080:
    // 0x2a1080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a1080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1084: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2a1084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a1088: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x2A1088u;
    SET_GPR_U32(ctx, 31, 0x2A1090u);
    ctx->pc = 0x2A108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1088u;
    // 0x2a108c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x2A1088u, 0x2A1090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1090u;
label_2a1090:
    // 0x2a1090: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1094: 0x8fa800f8  lw          $t0, 0xF8($sp)
    ctx->pc = 0x2a1094u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x2a1098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a1098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a109c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10a0: 0x2446c4a0  addiu       $a2, $v0, -0x3B60
    ctx->pc = 0x2a10a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952096));
    // 0x2a10a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A10A4u;
    SET_GPR_U32(ctx, 31, 0x2A10ACu);
    ctx->pc = 0x2A10A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A10A4u;
    // 0x2a10a8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A10A4u, 0x2A10ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A10ACu;
label_2a10ac:
    // 0x2a10ac: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2a10acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10b0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a10b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a10b4: 0x3a603  sra         $s4, $v1, 24
    ctx->pc = 0x2a10b4u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a10b8: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x2a10b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a10bc: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x2a10bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a10c0: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2A10C0u;
    {
        const bool branch_taken_0x2a10c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A10C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A10C0u;
        // 0x2a10c4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a10c0) {
            ctx->pc = 0x2A1040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1040;
        }
    }
    ctx->pc = 0x2A10C8u;
label_2a10c8:
    // 0x2a10c8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a10c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2a10cc:
    // 0x2a10cc: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x2a10ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2a10d0: 0x2445c4b0  addiu       $a1, $v0, -0x3B50
    ctx->pc = 0x2a10d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952112));
    // 0x2a10d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a10d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a10d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a10dc: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x2a10dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    // 0x2a10e0: 0x2450d500  addiu       $s0, $v0, -0x2B00
    ctx->pc = 0x2a10e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x2a10e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A10E4u;
    SET_GPR_U32(ctx, 31, 0x2A10ECu);
    ctx->pc = 0x2A10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A10E4u;
    // 0x2a10e8: 0x3c130100  lui         $s3, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A10E4u, 0x2A10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A10ECu;
label_2a10ec:
    // 0x2a10ec: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a10ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a10f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a10f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A10F4u;
    SET_GPR_U32(ctx, 31, 0x2A10FCu);
    ctx->pc = 0x2A10F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A10F4u;
    // 0x2a10f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A10F4u, 0x2A10FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A10FCu;
label_2a10fc:
    // 0x2a10fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a10fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1100: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1104: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1104u;
    SET_GPR_U32(ctx, 31, 0x2A110Cu);
    ctx->pc = 0x2A1108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1104u;
    // 0x2a1108: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1104u, 0x2A110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A110Cu;
label_2a110c:
    // 0x2a110c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a110cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1110: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1114: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1114u;
    SET_GPR_U32(ctx, 31, 0x2A111Cu);
    ctx->pc = 0x2A1118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1114u;
    // 0x2a1118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1114u, 0x2A111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A111Cu;
label_2a111c:
    // 0x2a111c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a111cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1120: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1124: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1124u;
    SET_GPR_U32(ctx, 31, 0x2A112Cu);
    ctx->pc = 0x2A1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1124u;
    // 0x2a1128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1124u, 0x2A112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A112Cu;
label_2a112c:
    // 0x2a112c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a112cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1130: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1134: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1134u;
    SET_GPR_U32(ctx, 31, 0x2A113Cu);
    ctx->pc = 0x2A1138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1134u;
    // 0x2a1138: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1134u, 0x2A113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A113Cu;
label_2a113c:
    // 0x2a113c: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a113cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a1140: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1144: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1144u;
    SET_GPR_U32(ctx, 31, 0x2A114Cu);
    ctx->pc = 0x2A1148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1144u;
    // 0x2a1148: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1144u, 0x2A114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A114Cu;
label_2a114c:
    // 0x2a114c: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x2a114cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a1150: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1154: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1154u;
    SET_GPR_U32(ctx, 31, 0x2A115Cu);
    ctx->pc = 0x2A1158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1154u;
    // 0x2a1158: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1154u, 0x2A115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A115Cu;
label_2a115c:
    // 0x2a115c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a115cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a1160:
    // 0x2a1160: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x2a1160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2a1164: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A1164u;
    {
        const bool branch_taken_0x2a1164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1164u;
        // 0x2a1168: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1164) {
            ctx->pc = 0x2A11E4u;
            goto label_2a11e4;
        }
    }
    ctx->pc = 0x2A116Cu;
    // 0x2a116c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A116Cu;
    {
        const bool branch_taken_0x2a116c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A116Cu;
        // 0x2a1170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a116c) {
            ctx->pc = 0x2A1180u;
            goto label_2a1180;
        }
    }
    ctx->pc = 0x2A1174u;
    // 0x2a1174: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1178: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A1178u;
    {
        const bool branch_taken_0x2a1178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1178u;
        // 0x2a117c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1178) {
            ctx->pc = 0x2A11B8u;
            goto label_2a11b8;
        }
    }
    ctx->pc = 0x2A1180u;
label_2a1180:
    // 0x2a1180: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1180u;
    {
        const bool branch_taken_0x2a1180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A1184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1180u;
        // 0x2a1184: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1180) {
            ctx->pc = 0x2A1194u;
            goto label_2a1194;
        }
    }
    ctx->pc = 0x2A1188u;
    // 0x2a1188: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a118c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A118Cu;
    {
        const bool branch_taken_0x2a118c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A118Cu;
        // 0x2a1190: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a118c) {
            ctx->pc = 0x2A11B8u;
            goto label_2a11b8;
        }
    }
    ctx->pc = 0x2A1194u;
label_2a1194:
    // 0x2a1194: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1194u;
    {
        const bool branch_taken_0x2a1194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1194u;
        // 0x2a1198: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1194) {
            ctx->pc = 0x2A11A8u;
            goto label_2a11a8;
        }
    }
    ctx->pc = 0x2A119Cu;
    // 0x2a119c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a119cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a11a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A11A0u;
    {
        const bool branch_taken_0x2a11a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11A0u;
        // 0x2a11a4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11a0) {
            ctx->pc = 0x2A11B8u;
            goto label_2a11b8;
        }
    }
    ctx->pc = 0x2A11A8u;
label_2a11a8:
    // 0x2a11a8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A11A8u;
    {
        const bool branch_taken_0x2a11a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A11ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11A8u;
        // 0x2a11ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11a8) {
            ctx->pc = 0x2A11C8u;
            goto label_2a11c8;
        }
    }
    ctx->pc = 0x2A11B0u;
    // 0x2a11b0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a11b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a11b4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2a11b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2a11b8:
    // 0x2a11b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A11B8u;
    SET_GPR_U32(ctx, 31, 0x2A11C0u);
    ctx->pc = 0x2A11BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A11B8u;
    // 0x2a11bc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A11B8u, 0x2A11C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A11C0u;
label_2a11c0:
    // 0x2a11c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A11C0u;
    {
        const bool branch_taken_0x2a11c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A11C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11C0u;
        // 0x2a11c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11c0) {
            ctx->pc = 0x2A11E4u;
            goto label_2a11e4;
        }
    }
    ctx->pc = 0x2A11C8u;
label_2a11c8:
    // 0x2a11c8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A11C8u;
    {
        const bool branch_taken_0x2a11c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A11CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11C8u;
        // 0x2a11cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11c8) {
            ctx->pc = 0x2A11E4u;
            goto label_2a11e4;
        }
    }
    ctx->pc = 0x2A11D0u;
    // 0x2a11d0: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a11d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a11d4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a11d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a11d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A11D8u;
    SET_GPR_U32(ctx, 31, 0x2A11E0u);
    ctx->pc = 0x2A11DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A11D8u;
    // 0x2a11dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A11D8u, 0x2A11E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A11E0u;
label_2a11e0:
    // 0x2a11e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a11e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a11e4:
    // 0x2a11e4: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a11e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a11e8: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x2a11e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a11ec: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2A11ECu;
    {
        const bool branch_taken_0x2a11ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11ECu;
        // 0x2a11f0: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11ec) {
            ctx->pc = 0x2A1160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1160;
        }
    }
    ctx->pc = 0x2A11F4u;
    // 0x2a11f4: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A11F4u;
    {
        const bool branch_taken_0x2a11f4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11F4u;
        // 0x2a11f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11f4) {
            ctx->pc = 0x2A1214u;
            goto label_2a1214;
        }
    }
    ctx->pc = 0x2A11FCu;
    // 0x2a11fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a11fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1200: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1204: 0x24a5c4c0  addiu       $a1, $a1, -0x3B40
    ctx->pc = 0x2a1204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952128));
    // 0x2a1208: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1208u;
    SET_GPR_U32(ctx, 31, 0x2A1210u);
    ctx->pc = 0x2A120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1208u;
    // 0x2a120c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1208u, 0x2A1210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1210u;
label_2a1210:
    // 0x2a1210: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a1210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a1214:
    // 0x2a1214: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2A1214u;
    {
        const bool branch_taken_0x2a1214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1214u;
        // 0x2a1218: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1214) {
            ctx->pc = 0x2A12C0u;
            goto label_2a12c0;
        }
    }
    ctx->pc = 0x2A121Cu;
    // 0x2a121c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A121Cu;
    SET_GPR_U32(ctx, 31, 0x2A1224u);
    ctx->pc = 0x2A1220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A121Cu;
    // 0x2a1220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A121Cu, 0x2A1224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1224u;
label_2a1224:
    // 0x2a1224: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2A1224u;
    {
        const bool branch_taken_0x2a1224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1224u;
        // 0x2a1228: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1224) {
            ctx->pc = 0x2A12C0u;
            goto label_2a12c0;
        }
    }
    ctx->pc = 0x2A122Cu;
label_2a122c:
    // 0x2a122c: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x2a122cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2a1230: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1234: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1238: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1238u;
    SET_GPR_U32(ctx, 31, 0x2A1240u);
    ctx->pc = 0x2A123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1238u;
    // 0x2a123c: 0x24a5c4b0  addiu       $a1, $a1, -0x3B50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1238u, 0x2A1240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1240u;
label_2a1240:
    // 0x2a1240: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a1240u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a1244: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a1244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a1248: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a1248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a124c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a124cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1250: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1250u;
    SET_GPR_U32(ctx, 31, 0x2A1258u);
    ctx->pc = 0x2A1254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1250u;
    // 0x2a1254: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1250u, 0x2A1258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1258u;
label_2a1258:
    // 0x2a1258: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a125c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a125cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1260: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1264: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1264u;
    SET_GPR_U32(ctx, 31, 0x2A126Cu);
    ctx->pc = 0x2A1268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1264u;
    // 0x2a1268: 0x24a5b838  addiu       $a1, $a1, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1264u, 0x2A126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A126Cu;
label_2a126c:
    // 0x2a126c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a126cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1270: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1274: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1274u;
    SET_GPR_U32(ctx, 31, 0x2A127Cu);
    ctx->pc = 0x2A1278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1274u;
    // 0x2a1278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1274u, 0x2A127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A127Cu;
label_2a127c:
    // 0x2a127c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a127cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1280: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1284: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1284u;
    SET_GPR_U32(ctx, 31, 0x2A128Cu);
    ctx->pc = 0x2A1288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1284u;
    // 0x2a1288: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1284u, 0x2A128Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A128Cu;
label_2a128c:
    // 0x2a128c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a128cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1290: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1294: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1294u;
    SET_GPR_U32(ctx, 31, 0x2A129Cu);
    ctx->pc = 0x2A1298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1294u;
    // 0x2a1298: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1294u, 0x2A129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A129Cu;
label_2a129c:
    // 0x2a129c: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a129cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a12a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a12a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a12a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A12A4u;
    SET_GPR_U32(ctx, 31, 0x2A12ACu);
    ctx->pc = 0x2A12A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A12A4u;
    // 0x2a12a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A12A4u, 0x2A12ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A12ACu;
label_2a12ac:
    // 0x2a12ac: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x2a12acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a12b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a12b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a12b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A12B4u;
    SET_GPR_U32(ctx, 31, 0x2A12BCu);
    ctx->pc = 0x2A12B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A12B4u;
    // 0x2a12b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A12B4u, 0x2A12BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A12BCu;
label_2a12bc:
    // 0x2a12bc: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x2a12bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_2a12c0:
    // 0x2a12c0: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x2a12c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a12c4: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x2a12c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a12c8: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x2a12c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a12cc: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x2a12ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a12d0: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x2a12d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a12d4: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x2a12d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a12d8: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x2a12d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a12dc: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x2a12dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a12e0: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2a12e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a12e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A12E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A12E4u;
        // 0x2a12e8: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A12E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A12ECu;
    // 0x2a12ec: 0x0  nop
    ctx->pc = 0x2a12ecu;
    // NOP
    // 0x2a12f0: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x2a12f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x2a12f4: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x2a12f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x2a12f8: 0xafa50138  sw          $a1, 0x138($sp)
    ctx->pc = 0x2a12f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 5));
    // 0x2a12fc: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x2a12fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x2a1300: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x2a1300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x2a1304: 0xafa6013c  sw          $a2, 0x13C($sp)
    ctx->pc = 0x2a1304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 6));
    // 0x2a1308: 0xafa70140  sw          $a3, 0x140($sp)
    ctx->pc = 0x2a1308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 7));
    // 0x2a130c: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x2a130cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x2a1310: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x2a1310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x2a1314: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x2a1314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x2a1318: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x2a1318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x2a131c: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x2a131cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x2a1320: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x2a1320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x2a1324: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x2a1324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x2a1328: 0xafa80144  sw          $t0, 0x144($sp)
    ctx->pc = 0x2a1328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 8));
    // 0x2a132c: 0xafa90148  sw          $t1, 0x148($sp)
    ctx->pc = 0x2a132cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 9));
    // 0x2a1330: 0xafaa014c  sw          $t2, 0x14C($sp)
    ctx->pc = 0x2a1330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 10));
    // 0x2a1334: 0xafab0150  sw          $t3, 0x150($sp)
    ctx->pc = 0x2a1334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 11));
    // 0x2a1338: 0x8fb50208  lw          $s5, 0x208($sp)
    ctx->pc = 0x2a1338u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x2a133c: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x2a133cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x2a1340: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x2a1340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x2a1344: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2A1344u;
    SET_GPR_U32(ctx, 31, 0x2A134Cu);
    ctx->pc = 0x2A1348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1344u;
    // 0x2a1348: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2A1344u, 0x2A134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A134Cu;
label_2a134c:
    // 0x2a134c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2a134cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1350: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1354: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a1354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a1358: 0x8f87fd7c  lw          $a3, -0x284($gp)
    ctx->pc = 0x2a1358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a135c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a135cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a1360: 0x24a5c4d0  addiu       $a1, $a1, -0x3B30
    ctx->pc = 0x2a1360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952144));
    // 0x2a1364: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a1364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a1368: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a136c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a136cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1370: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1374: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a1374u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a1378: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1378u;
    SET_GPR_U32(ctx, 31, 0x2A1380u);
    ctx->pc = 0x2A137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1378u;
    // 0x2a137c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1378u, 0x2A1380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1380u;
label_2a1380:
    // 0x2a1380: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2a1380u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1384: 0x16800043  bnez        $s4, . + 4 + (0x43 << 2)
    ctx->pc = 0x2A1384u;
    {
        const bool branch_taken_0x2a1384 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1384u;
        // 0x2a1388: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1384) {
            ctx->pc = 0x2A1494u;
            goto label_2a1494;
        }
    }
    ctx->pc = 0x2A138Cu;
    // 0x2a138c: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x2a138cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a1390: 0x27b700f0  addiu       $s7, $sp, 0xF0
    ctx->pc = 0x2a1390u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a1394: 0x260f02d  daddu       $fp, $s3, $zero
    ctx->pc = 0x2a1394u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1398: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a139c: 0x0  nop
    ctx->pc = 0x2a139cu;
    // NOP
label_2a13a0:
    // 0x2a13a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a13a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13a4: 0x2445c528  addiu       $a1, $v0, -0x3AD8
    ctx->pc = 0x2a13a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952232));
    // 0x2a13a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a13a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13ac: 0x27a70130  addiu       $a3, $sp, 0x130
    ctx->pc = 0x2a13acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2a13b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A13B0u;
    SET_GPR_U32(ctx, 31, 0x2A13B8u);
    ctx->pc = 0x2A13B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A13B0u;
    // 0x2a13b4: 0x27a80134  addiu       $t0, $sp, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A13B0u, 0x2A13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A13B8u;
label_2a13b8:
    // 0x2a13b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2a13b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13bc: 0x16800034  bnez        $s4, . + 4 + (0x34 << 2)
    ctx->pc = 0x2A13BCu;
    {
        const bool branch_taken_0x2a13bc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A13C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A13BCu;
        // 0x2a13c0: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a13bc) {
            ctx->pc = 0x2A1490u;
            goto label_2a1490;
        }
    }
    ctx->pc = 0x2A13C4u;
    // 0x2a13c4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2a13c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13c8: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2A13C8u;
    SET_GPR_U32(ctx, 31, 0x2A13D0u);
    ctx->pc = 0x2A13CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A13C8u;
    // 0x2a13cc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2A13C8u, 0x2A13D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A13D0u;
label_2a13d0:
    // 0x2a13d0: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x2a13d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2a13d4: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x2a13d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a13d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a13d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13dc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2a13dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a13e0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a13e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a13e4: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A13E4u;
    SET_GPR_U32(ctx, 31, 0x2A13ECu);
    ctx->pc = 0x2A13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A13E4u;
    // 0x2a13e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A13E4u, 0x2A13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A13ECu;
label_2a13ec:
    // 0x2a13ec: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2a13ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a13f0: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x2a13f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a13f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a13f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13f8: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A13F8u;
    SET_GPR_U32(ctx, 31, 0x2A1400u);
    ctx->pc = 0x2A13FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A13F8u;
    // 0x2a13fc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A13F8u, 0x2A1400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1400u;
label_2a1400:
    // 0x2a1400: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x2a1400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x2a1404: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2a1404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2a1408: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A1408u;
    {
        const bool branch_taken_0x2a1408 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1408) {
            ctx->pc = 0x2A140Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1408u;
            // 0x2a140c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1410u;
            goto label_2a1410;
        }
    }
    ctx->pc = 0x2A1410u;
label_2a1410:
    // 0x2a1410: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1414: 0x56001a  div         $zero, $v0, $s6
    ctx->pc = 0x2a1414u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2a1418: 0x8012  mflo        $s0
    ctx->pc = 0x2a1418u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2a141c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A141Cu;
    SET_GPR_U32(ctx, 31, 0x2A1424u);
    ctx->pc = 0x2A1420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A141Cu;
    // 0x2a1420: 0x2465d528  addiu       $a1, $v1, -0x2AD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A141Cu, 0x2A1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1424u;
label_2a1424:
    // 0x2a1424: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A1424u;
    {
        const bool branch_taken_0x2a1424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1424u;
        // 0x2a1428: 0x3c030017  lui         $v1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1424) {
            ctx->pc = 0x2A1450u;
            goto label_2a1450;
        }
    }
    ctx->pc = 0x2A142Cu;
    // 0x2a142c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a142cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1430: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2a1430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1434: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x2a1434u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2a1438: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a1438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a143c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a143cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1440: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1440u;
    SET_GPR_U32(ctx, 31, 0x2A1448u);
    ctx->pc = 0x2A1444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1440u;
    // 0x2a1444: 0x2446c558  addiu       $a2, $v0, -0x3AA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1440u, 0x2A1448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1448u;
label_2a1448:
    // 0x2a1448: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1448u;
    {
        const bool branch_taken_0x2a1448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1448u;
        // 0x2a144c: 0x8fa40154  lw          $a0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1448) {
            ctx->pc = 0x2A1470u;
            goto label_2a1470;
        }
    }
    ctx->pc = 0x2A1450u;
label_2a1450:
    // 0x2a1450: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a1450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1454: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2a1454u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1458: 0x26090001  addiu       $t1, $s0, 0x1
    ctx->pc = 0x2a1458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2a145c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a145cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1460: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a1460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1464: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1464u;
    SET_GPR_U32(ctx, 31, 0x2A146Cu);
    ctx->pc = 0x2A1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1464u;
    // 0x2a1468: 0x2466c568  addiu       $a2, $v1, -0x3A98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1464u, 0x2A146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A146Cu;
label_2a146c:
    // 0x2a146c: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x2a146cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_2a1470:
    // 0x2a1470: 0x27de0020  addiu       $fp, $fp, 0x20
    ctx->pc = 0x2a1470u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x2a1474: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x2a1474u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x2a1478: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2a1478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2a147c: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A147Cu;
    {
        const bool branch_taken_0x2a147c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A147Cu;
        // 0x2a1480: 0xafa40154  sw          $a0, 0x154($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a147c) {
            ctx->pc = 0x2A1490u;
            goto label_2a1490;
        }
    }
    ctx->pc = 0x2A1484u;
    // 0x2a1484: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x2a1484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a1488: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x2A1488u;
    {
        const bool branch_taken_0x2a1488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1488u;
        // 0x2a148c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1488) {
            ctx->pc = 0x2A13A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a13a0;
        }
    }
    ctx->pc = 0x2A1490u;
label_2a1490:
    // 0x2a1490: 0x8fa40138  lw          $a0, 0x138($sp)
    ctx->pc = 0x2a1490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_2a1494:
    // 0x2a1494: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1498: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a1498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a149c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A149Cu;
    SET_GPR_U32(ctx, 31, 0x2A14A4u);
    ctx->pc = 0x2A14A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A149Cu;
    // 0x2a14a0: 0x24a5c578  addiu       $a1, $a1, -0x3A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A149Cu, 0x2A14A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14A4u;
label_2a14a4:
    // 0x2a14a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a14a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a14a8: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a14a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a14ac: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x2a14acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x2a14b0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14B4u;
    SET_GPR_U32(ctx, 31, 0x2A14BCu);
    ctx->pc = 0x2A14B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14B4u;
    // 0x2a14b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14B4u, 0x2A14BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14BCu;
label_2a14bc:
    // 0x2a14bc: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x2a14bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a14c0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14C4u;
    SET_GPR_U32(ctx, 31, 0x2A14CCu);
    ctx->pc = 0x2A14C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14C4u;
    // 0x2a14c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14C4u, 0x2A14CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14CCu;
label_2a14cc:
    // 0x2a14cc: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x2a14ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2a14d0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14D4u;
    SET_GPR_U32(ctx, 31, 0x2A14DCu);
    ctx->pc = 0x2A14D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14D4u;
    // 0x2a14d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14D4u, 0x2A14DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14DCu;
label_2a14dc:
    // 0x2a14dc: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x2a14dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a14e0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14E4u;
    SET_GPR_U32(ctx, 31, 0x2A14ECu);
    ctx->pc = 0x2A14E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14E4u;
    // 0x2a14e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14E4u, 0x2A14ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14ECu;
label_2a14ec:
    // 0x2a14ec: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x2a14ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2a14f0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14F4u;
    SET_GPR_U32(ctx, 31, 0x2A14FCu);
    ctx->pc = 0x2A14F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14F4u;
    // 0x2a14f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14F4u, 0x2A14FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14FCu;
label_2a14fc:
    // 0x2a14fc: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2a14fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a1500: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1504: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1504u;
    SET_GPR_U32(ctx, 31, 0x2A150Cu);
    ctx->pc = 0x2A1508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1504u;
    // 0x2a1508: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1504u, 0x2A150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A150Cu;
label_2a150c:
    // 0x2a150c: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x2a150cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2a1510: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1514: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1514u;
    SET_GPR_U32(ctx, 31, 0x2A151Cu);
    ctx->pc = 0x2A1518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1514u;
    // 0x2a1518: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1514u, 0x2A151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A151Cu;
label_2a151c:
    // 0x2a151c: 0x16800031  bnez        $s4, . + 4 + (0x31 << 2)
    ctx->pc = 0x2A151Cu;
    {
        const bool branch_taken_0x2a151c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A151Cu;
        // 0x2a1520: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a151c) {
            ctx->pc = 0x2A15E4u;
            goto label_2a15e4;
        }
    }
    ctx->pc = 0x2A1524u;
    // 0x2a1524: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a1524u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1528: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x2a1528u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a152c: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x2a152cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a1530: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x2a1530u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a1534: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x2a1534u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a1538: 0x3c100100  lui         $s0, 0x100
    ctx->pc = 0x2a1538u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)256 << 16));
    // 0x2a153c: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x2a153cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a1540: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x2a1540u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x2a1544: 0x0  nop
    ctx->pc = 0x2a1544u;
    // NOP
label_2a1548:
    // 0x2a1548: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x2a1548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x2a154c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x2a154cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2a1550: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A1550u;
    {
        const bool branch_taken_0x2a1550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1550u;
        // 0x2a1554: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1550) {
            ctx->pc = 0x2A15D0u;
            goto label_2a15d0;
        }
    }
    ctx->pc = 0x2A1558u;
    // 0x2a1558: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1558u;
    {
        const bool branch_taken_0x2a1558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1558u;
        // 0x2a155c: 0x8fa40140  lw          $a0, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1558) {
            ctx->pc = 0x2A1568u;
            goto label_2a1568;
        }
    }
    ctx->pc = 0x2A1560u;
    // 0x2a1560: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2A1560u;
    {
        const bool branch_taken_0x2a1560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1560u;
        // 0x2a1564: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1560) {
            ctx->pc = 0x2A15A4u;
            goto label_2a15a4;
        }
    }
    ctx->pc = 0x2A1568u;
label_2a1568:
    // 0x2a1568: 0x14770003  bne         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1568u;
    {
        const bool branch_taken_0x2a1568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x2A156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1568u;
        // 0x2a156c: 0x8fa40144  lw          $a0, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1568) {
            ctx->pc = 0x2A1578u;
            goto label_2a1578;
        }
    }
    ctx->pc = 0x2A1570u;
    // 0x2a1570: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A1570u;
    {
        const bool branch_taken_0x2a1570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1570u;
        // 0x2a1574: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1570) {
            ctx->pc = 0x2A15A4u;
            goto label_2a15a4;
        }
    }
    ctx->pc = 0x2A1578u;
label_2a1578:
    // 0x2a1578: 0x14760003  bne         $v1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1578u;
    {
        const bool branch_taken_0x2a1578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x2A157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1578u;
        // 0x2a157c: 0x8fa40148  lw          $a0, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1578) {
            ctx->pc = 0x2A1588u;
            goto label_2a1588;
        }
    }
    ctx->pc = 0x2A1580u;
    // 0x2a1580: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A1580u;
    {
        const bool branch_taken_0x2a1580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1580u;
        // 0x2a1584: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1580) {
            ctx->pc = 0x2A15A4u;
            goto label_2a15a4;
        }
    }
    ctx->pc = 0x2A1588u;
label_2a1588:
    // 0x2a1588: 0x14740003  bne         $v1, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1588u;
    {
        const bool branch_taken_0x2a1588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x2A158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1588u;
        // 0x2a158c: 0x8fa4014c  lw          $a0, 0x14C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1588) {
            ctx->pc = 0x2A1598u;
            goto label_2a1598;
        }
    }
    ctx->pc = 0x2A1590u;
    // 0x2a1590: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1590u;
    {
        const bool branch_taken_0x2a1590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1590u;
        // 0x2a1594: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1590) {
            ctx->pc = 0x2A15A4u;
            goto label_2a15a4;
        }
    }
    ctx->pc = 0x2A1598u;
label_2a1598:
    // 0x2a1598: 0x14730006  bne         $v1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A1598u;
    {
        const bool branch_taken_0x2a1598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x2A159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1598u;
        // 0x2a159c: 0x8fa40150  lw          $a0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1598) {
            ctx->pc = 0x2A15B4u;
            goto label_2a15b4;
        }
    }
    ctx->pc = 0x2A15A0u;
    // 0x2a15a0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a15a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2a15a4:
    // 0x2a15a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A15A4u;
    SET_GPR_U32(ctx, 31, 0x2A15ACu);
    ctx->pc = 0x2A15A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A15A4u;
    // 0x2a15a8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A15A4u, 0x2A15ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A15ACu;
label_2a15ac:
    // 0x2a15ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A15ACu;
    {
        const bool branch_taken_0x2a15ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A15B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15ACu;
        // 0x2a15b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15ac) {
            ctx->pc = 0x2A15D0u;
            goto label_2a15d0;
        }
    }
    ctx->pc = 0x2A15B4u;
label_2a15b4:
    // 0x2a15b4: 0x14720006  bne         $v1, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A15B4u;
    {
        const bool branch_taken_0x2a15b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2A15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15B4u;
        // 0x2a15b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15b4) {
            ctx->pc = 0x2A15D0u;
            goto label_2a15d0;
        }
    }
    ctx->pc = 0x2A15BCu;
    // 0x2a15bc: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x2a15bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2a15c0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2a15c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a15c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A15C4u;
    SET_GPR_U32(ctx, 31, 0x2A15CCu);
    ctx->pc = 0x2A15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A15C4u;
    // 0x2a15c8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A15C4u, 0x2A15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A15CCu;
label_2a15cc:
    // 0x2a15cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a15ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2a15d0:
    // 0x2a15d0: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a15d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a15d4: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x2a15d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a15d8: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2A15D8u;
    {
        const bool branch_taken_0x2a15d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15D8u;
        // 0x2a15dc: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15d8) {
            ctx->pc = 0x2A1548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1548;
        }
    }
    ctx->pc = 0x2A15E0u;
    // 0x2a15e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a15e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a15e4:
    // 0x2a15e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A15E4u;
    {
        const bool branch_taken_0x2a15e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A15E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15E4u;
        // 0x2a15e8: 0x7bb001f0  lq          $s0, 0x1F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15e4) {
            ctx->pc = 0x2A15F8u;
            goto label_2a15f8;
        }
    }
    ctx->pc = 0x2A15ECu;
    // 0x2a15ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A15ECu;
    SET_GPR_U32(ctx, 31, 0x2A15F4u);
    ctx->pc = 0x2A15F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A15ECu;
    // 0x2a15f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A15ECu, 0x2A15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A15F4u;
label_2a15f4:
    // 0x2a15f4: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x2a15f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_2a15f8:
    // 0x2a15f8: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x2a15f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2a15fc: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x2a15fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2a1600: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x2a1600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a1604: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x2a1604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a1608: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x2a1608u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a160c: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x2a160cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a1610: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x2a1610u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a1614: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x2a1614u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a1618: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x2a1618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a161c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A161Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A161Cu;
        // 0x2a1620: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1624u;
    // 0x2a1624: 0x0  nop
    ctx->pc = 0x2a1624u;
    // NOP
}
