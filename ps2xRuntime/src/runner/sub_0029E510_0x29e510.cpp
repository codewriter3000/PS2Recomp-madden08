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

// Function: sub_0029E510
// Address: 0x29e510 - 0x29fe38
void sub_0029E510_0x29e510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E510_0x29e510");
#endif

    switch (ctx->pc) {
        case 0x29e564u: goto label_29e564;
        case 0x29e574u: goto label_29e574;
        case 0x29e588u: goto label_29e588;
        case 0x29e594u: goto label_29e594;
        case 0x29e5a8u: goto label_29e5a8;
        case 0x29e5b0u: goto label_29e5b0;
        case 0x29e5c4u: goto label_29e5c4;
        case 0x29e5d4u: goto label_29e5d4;
        case 0x29e5ecu: goto label_29e5ec;
        case 0x29e5fcu: goto label_29e5fc;
        case 0x29e608u: goto label_29e608;
        case 0x29e620u: goto label_29e620;
        case 0x29e63cu: goto label_29e63c;
        case 0x29e6e4u: goto label_29e6e4;
        case 0x29e6fcu: goto label_29e6fc;
        case 0x29e70cu: goto label_29e70c;
        case 0x29e71cu: goto label_29e71c;
        case 0x29e73cu: goto label_29e73c;
        case 0x29e754u: goto label_29e754;
        case 0x29e770u: goto label_29e770;
        case 0x29e788u: goto label_29e788;
        case 0x29e7b0u: goto label_29e7b0;
        case 0x29e7c8u: goto label_29e7c8;
        case 0x29e7e8u: goto label_29e7e8;
        case 0x29e800u: goto label_29e800;
        case 0x29e8a8u: goto label_29e8a8;
        case 0x29e8bcu: goto label_29e8bc;
        case 0x29e8d4u: goto label_29e8d4;
        case 0x29e8e4u: goto label_29e8e4;
        case 0x29e8f4u: goto label_29e8f4;
        case 0x29e904u: goto label_29e904;
        case 0x29e914u: goto label_29e914;
        case 0x29e924u: goto label_29e924;
        case 0x29e934u: goto label_29e934;
        case 0x29e944u: goto label_29e944;
        case 0x29e96cu: goto label_29e96c;
        case 0x29e984u: goto label_29e984;
        case 0x29e99cu: goto label_29e99c;
        case 0x29e9b4u: goto label_29e9b4;
        case 0x29e9d4u: goto label_29e9d4;
        case 0x29e9f0u: goto label_29e9f0;
        case 0x29ea08u: goto label_29ea08;
        case 0x29ea20u: goto label_29ea20;
        case 0x29ea38u: goto label_29ea38;
        case 0x29ea58u: goto label_29ea58;
        case 0x29ea74u: goto label_29ea74;
        case 0x29ea8cu: goto label_29ea8c;
        case 0x29eaa4u: goto label_29eaa4;
        case 0x29eabcu: goto label_29eabc;
        case 0x29eadcu: goto label_29eadc;
        case 0x29eaf8u: goto label_29eaf8;
        case 0x29eb10u: goto label_29eb10;
        case 0x29eb28u: goto label_29eb28;
        case 0x29eb40u: goto label_29eb40;
        case 0x29eb60u: goto label_29eb60;
        case 0x29eb7cu: goto label_29eb7c;
        case 0x29eb94u: goto label_29eb94;
        case 0x29ebacu: goto label_29ebac;
        case 0x29ebc4u: goto label_29ebc4;
        case 0x29ebf4u: goto label_29ebf4;
        case 0x29ec0cu: goto label_29ec0c;
        case 0x29ec24u: goto label_29ec24;
        case 0x29ec3cu: goto label_29ec3c;
        case 0x29ec5cu: goto label_29ec5c;
        case 0x29ec78u: goto label_29ec78;
        case 0x29ec90u: goto label_29ec90;
        case 0x29eca8u: goto label_29eca8;
        case 0x29ecc0u: goto label_29ecc0;
        case 0x29ece0u: goto label_29ece0;
        case 0x29ecfcu: goto label_29ecfc;
        case 0x29ed14u: goto label_29ed14;
        case 0x29ed2cu: goto label_29ed2c;
        case 0x29ed44u: goto label_29ed44;
        case 0x29ed64u: goto label_29ed64;
        case 0x29ed80u: goto label_29ed80;
        case 0x29ed98u: goto label_29ed98;
        case 0x29edb0u: goto label_29edb0;
        case 0x29edc8u: goto label_29edc8;
        case 0x29ede8u: goto label_29ede8;
        case 0x29ee04u: goto label_29ee04;
        case 0x29ee1cu: goto label_29ee1c;
        case 0x29ee34u: goto label_29ee34;
        case 0x29ee64u: goto label_29ee64;
        case 0x29ee7cu: goto label_29ee7c;
        case 0x29ee94u: goto label_29ee94;
        case 0x29eeacu: goto label_29eeac;
        case 0x29eeccu: goto label_29eecc;
        case 0x29eee8u: goto label_29eee8;
        case 0x29ef00u: goto label_29ef00;
        case 0x29ef14u: goto label_29ef14;
        case 0x29ef24u: goto label_29ef24;
        case 0x29ef34u: goto label_29ef34;
        case 0x29ef44u: goto label_29ef44;
        case 0x29ef54u: goto label_29ef54;
        case 0x29ef64u: goto label_29ef64;
        case 0x29f024u: goto label_29f024;
        case 0x29f03cu: goto label_29f03c;
        case 0x29f054u: goto label_29f054;
        case 0x29f064u: goto label_29f064;
        case 0x29f074u: goto label_29f074;
        case 0x29f084u: goto label_29f084;
        case 0x29f094u: goto label_29f094;
        case 0x29f0a4u: goto label_29f0a4;
        case 0x29f0b4u: goto label_29f0b4;
        case 0x29f158u: goto label_29f158;
        case 0x29f184u: goto label_29f184;
        case 0x29f18cu: goto label_29f18c;
        case 0x29f1a0u: goto label_29f1a0;
        case 0x29f1b8u: goto label_29f1b8;
        case 0x29f1d0u: goto label_29f1d0;
        case 0x29f1e8u: goto label_29f1e8;
        case 0x29f220u: goto label_29f220;
        case 0x29f2a0u: goto label_29f2a0;
        case 0x29f2c4u: goto label_29f2c4;
        case 0x29f2dcu: goto label_29f2dc;
        case 0x29f2f4u: goto label_29f2f4;
        case 0x29f320u: goto label_29f320;
        case 0x29f334u: goto label_29f334;
        case 0x29f350u: goto label_29f350;
        case 0x29f3c0u: goto label_29f3c0;
        case 0x29f3e4u: goto label_29f3e4;
        case 0x29f3fcu: goto label_29f3fc;
        case 0x29f428u: goto label_29f428;
        case 0x29f43cu: goto label_29f43c;
        case 0x29f458u: goto label_29f458;
        case 0x29f4c8u: goto label_29f4c8;
        case 0x29f4ecu: goto label_29f4ec;
        case 0x29f504u: goto label_29f504;
        case 0x29f51cu: goto label_29f51c;
        case 0x29f548u: goto label_29f548;
        case 0x29f55cu: goto label_29f55c;
        case 0x29f578u: goto label_29f578;
        case 0x29f5dcu: goto label_29f5dc;
        case 0x29f600u: goto label_29f600;
        case 0x29f688u: goto label_29f688;
        case 0x29f6acu: goto label_29f6ac;
        case 0x29f6c4u: goto label_29f6c4;
        case 0x29f6dcu: goto label_29f6dc;
        case 0x29f6f4u: goto label_29f6f4;
        case 0x29f770u: goto label_29f770;
        case 0x29f790u: goto label_29f790;
        case 0x29f7a8u: goto label_29f7a8;
        case 0x29f7c0u: goto label_29f7c0;
        case 0x29f7d8u: goto label_29f7d8;
        case 0x29f7f0u: goto label_29f7f0;
        case 0x29f864u: goto label_29f864;
        case 0x29f888u: goto label_29f888;
        case 0x29f8a0u: goto label_29f8a0;
        case 0x29f8d8u: goto label_29f8d8;
        case 0x29f8ecu: goto label_29f8ec;
        case 0x29f908u: goto label_29f908;
        case 0x29f920u: goto label_29f920;
        case 0x29f990u: goto label_29f990;
        case 0x29f9b4u: goto label_29f9b4;
        case 0x29f9e0u: goto label_29f9e0;
        case 0x29f9f4u: goto label_29f9f4;
        case 0x29fa10u: goto label_29fa10;
        case 0x29fa28u: goto label_29fa28;
        case 0x29fa40u: goto label_29fa40;
        case 0x29fa58u: goto label_29fa58;
        case 0x29fa7cu: goto label_29fa7c;
        case 0x29fa98u: goto label_29fa98;
        case 0x29fba4u: goto label_29fba4;
        case 0x29fbb8u: goto label_29fbb8;
        case 0x29fbd0u: goto label_29fbd0;
        case 0x29fbe0u: goto label_29fbe0;
        case 0x29fc04u: goto label_29fc04;
        case 0x29fc14u: goto label_29fc14;
        case 0x29fc24u: goto label_29fc24;
        case 0x29fc34u: goto label_29fc34;
        case 0x29fc44u: goto label_29fc44;
        case 0x29fce0u: goto label_29fce0;
        case 0x29fd0cu: goto label_29fd0c;
        case 0x29fd1cu: goto label_29fd1c;
        case 0x29fd30u: goto label_29fd30;
        case 0x29fd40u: goto label_29fd40;
        case 0x29fd54u: goto label_29fd54;
        case 0x29fd68u: goto label_29fd68;
        case 0x29fd80u: goto label_29fd80;
        case 0x29fd9cu: goto label_29fd9c;
        case 0x29fdb8u: goto label_29fdb8;
        case 0x29fdd0u: goto label_29fdd0;
        case 0x29fde8u: goto label_29fde8;
        case 0x29fdf8u: goto label_29fdf8;
        case 0x29fe08u: goto label_29fe08;
        default: break;
    }

    ctx->pc = 0x29e510u;

    // 0x29e510: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x29e510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x29e514: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29e514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29e518: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x29e518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x29e51c: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x29e51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x29e520: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x29e520u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e524: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x29e524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x29e528: 0x2455d500  addiu       $s5, $v0, -0x2B00
    ctx->pc = 0x29e528u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x29e52c: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x29e52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x29e530: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x29e530u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e534: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x29e534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x29e538: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x29e538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e53c: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x29e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x29e540: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x29e540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29e544: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x29e544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x29e548: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29e548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e54c: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x29e54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x29e550: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x29e550u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e554: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x29e554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x29e558: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x29e558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x29e55c: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x29E55Cu;
    SET_GPR_U32(ctx, 31, 0x29E564u);
    ctx->pc = 0x29E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E55Cu;
    // 0x29e560: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x29E55Cu, 0x29E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E564u;
label_29e564:
    // 0x29e564: 0x12800035  beqz        $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x29E564u;
    {
        const bool branch_taken_0x29e564 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E564u;
        // 0x29e568: 0x202b023  subu        $s6, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e564) {
            ctx->pc = 0x29E63Cu;
            goto label_29e63c;
        }
    }
    ctx->pc = 0x29E56Cu;
    // 0x29e56c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x29E56Cu;
    SET_GPR_U32(ctx, 31, 0x29E574u);
    ctx->pc = 0x29E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E56Cu;
    // 0x29e570: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x29E56Cu, 0x29E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E574u;
label_29e574:
    // 0x29e574: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x29E574u;
    {
        const bool branch_taken_0x29e574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E574u;
        // 0x29e578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e574) {
            ctx->pc = 0x29E63Cu;
            goto label_29e63c;
        }
    }
    ctx->pc = 0x29E57Cu;
    // 0x29e57c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29e57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e580: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E580u;
    SET_GPR_U32(ctx, 31, 0x29E588u);
    ctx->pc = 0x29E584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E580u;
    // 0x29e584: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E580u, 0x29E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E588u;
label_29e588:
    // 0x29e588: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29e588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e58c: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x29E58Cu;
    SET_GPR_U32(ctx, 31, 0x29E594u);
    ctx->pc = 0x29E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E58Cu;
    // 0x29e590: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x29E58Cu, 0x29E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E594u;
label_29e594:
    // 0x29e594: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29e594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e598: 0x12400024  beqz        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x29E598u;
    {
        const bool branch_taken_0x29e598 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E598u;
        // 0x29e59c: 0x241e000a  addiu       $fp, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e598) {
            ctx->pc = 0x29E62Cu;
            goto label_29e62c;
        }
    }
    ctx->pc = 0x29E5A0u;
    // 0x29e5a0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x29e5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29e5a4: 0x0  nop
    ctx->pc = 0x29e5a4u;
    // NOP
label_29e5a8:
    // 0x29e5a8: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x29E5A8u;
    SET_GPR_U32(ctx, 31, 0x29E5B0u);
    ctx->pc = 0x29E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E5A8u;
    // 0x29e5ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x29E5A8u, 0x29E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E5B0u;
label_29e5b0:
    // 0x29e5b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x29e5b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x29e5b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29e5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e5b8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x29e5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29e5bc: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x29E5BCu;
    SET_GPR_U32(ctx, 31, 0x29E5C4u);
    ctx->pc = 0x29E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E5BCu;
    // 0x29e5c0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x29E5BCu, 0x29E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E5C4u;
label_29e5c4:
    // 0x29e5c4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x29e5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x29e5c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29e5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e5cc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x29E5CCu;
    SET_GPR_U32(ctx, 31, 0x29E5D4u);
    ctx->pc = 0x29E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E5CCu;
    // 0x29e5d0: 0x2709821  addu        $s3, $s3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x29E5CCu, 0x29E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E5D4u;
label_29e5d4:
    // 0x29e5d4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x29e5d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x29e5d8: 0x2d3102b  sltu        $v0, $s6, $s3
    ctx->pc = 0x29e5d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x29e5dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x29E5DCu;
    {
        const bool branch_taken_0x29e5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E5DCu;
        // 0x29e5e0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e5dc) {
            ctx->pc = 0x29E614u;
            goto label_29e614;
        }
    }
    ctx->pc = 0x29E5E4u;
    // 0x29e5e4: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x29E5E4u;
    SET_GPR_U32(ctx, 31, 0x29E5ECu);
    ctx->pc = 0x29E5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E5E4u;
    // 0x29e5e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x29E5E4u, 0x29E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E5ECu;
label_29e5ec:
    // 0x29e5ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29e5ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e5f0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x29e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29e5f4: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x29E5F4u;
    SET_GPR_U32(ctx, 31, 0x29E5FCu);
    ctx->pc = 0x29E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E5F4u;
    // 0x29e5f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x29E5F4u, 0x29E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E5FCu;
label_29e5fc:
    // 0x29e5fc: 0x2029821  addu        $s3, $s0, $v0
    ctx->pc = 0x29e5fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x29e600: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x29E600u;
    SET_GPR_U32(ctx, 31, 0x29E608u);
    ctx->pc = 0x29E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E600u;
    // 0x29e604: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x29E600u, 0x29E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E608u;
label_29e608:
    // 0x29e608: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x29e608u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x29e60c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x29e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x29e610: 0xa05efffe  sb          $fp, -0x2($v0)
    ctx->pc = 0x29e610u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967294), (uint8_t)GPR_U32(ctx, 30));
label_29e614:
    // 0x29e614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e618: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x29E618u;
    SET_GPR_U32(ctx, 31, 0x29E620u);
    ctx->pc = 0x29E61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E618u;
    // 0x29e61c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x29E618u, 0x29E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E620u;
label_29e620:
    // 0x29e620: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29e620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e624: 0x1640ffe0  bnez        $s2, . + 4 + (-0x20 << 2)
    ctx->pc = 0x29E624u;
    {
        const bool branch_taken_0x29e624 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E624u;
        // 0x29e628: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e624) {
            ctx->pc = 0x29E5A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29e5a8;
        }
    }
    ctx->pc = 0x29E62Cu;
label_29e62c:
    // 0x29e62c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29e62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e630: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e634: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E634u;
    SET_GPR_U32(ctx, 31, 0x29E63Cu);
    ctx->pc = 0x29E638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E634u;
    // 0x29e638: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E634u, 0x29E63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E63Cu;
label_29e63c:
    // 0x29e63c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x29e63cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e640: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x29e640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x29e644: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x29e644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x29e648: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x29e648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x29e64c: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x29e64cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x29e650: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x29e650u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x29e654: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x29e654u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x29e658: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x29e658u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x29e65c: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x29e65cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x29e660: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x29e660u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x29e664: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x29e664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x29e668: 0x3e00008  jr          $ra
    ctx->pc = 0x29E668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E668u;
        // 0x29e66c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E670u;
    // 0x29e670: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x29e670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x29e674: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x29e674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x29e678: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x29e678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x29e67c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x29e67cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e680: 0x8fb100c8  lw          $s1, 0xC8($sp)
    ctx->pc = 0x29e680u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x29e684: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x29e684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e688: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x29e688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x29e68c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29e68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29e690: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x29e690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x29e694: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x29e694u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e698: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x29e698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x29e69c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6a0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x29e6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x29e6a4: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x29e6a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6a8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x29e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x29e6ac: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x29e6acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6b0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x29e6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x29e6b4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x29e6b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6b8: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x29e6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x29e6bc: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x29e6bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6c0: 0x8fb400c0  lw          $s4, 0xC0($sp)
    ctx->pc = 0x29e6c0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29e6c4: 0x24a5d538  addiu       $a1, $a1, -0x2AC8
    ctx->pc = 0x29e6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956344));
    // 0x29e6c8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x29e6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x29e6cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29e6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29e6d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29e6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x29e6d4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x29e6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x29e6d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29e6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29e6dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E6DCu;
    SET_GPR_U32(ctx, 31, 0x29E6E4u);
    ctx->pc = 0x29E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E6DCu;
    // 0x29e6e0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E6DCu, 0x29E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E6E4u;
label_29e6e4:
    // 0x29e6e4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29e6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29e6e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6ec: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29e6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29e6f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29e6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E6F4u;
    SET_GPR_U32(ctx, 31, 0x29E6FCu);
    ctx->pc = 0x29E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E6F4u;
    // 0x29e6f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E6F4u, 0x29E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E6FCu;
label_29e6fc:
    // 0x29e6fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e700: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29e700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e704: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E704u;
    SET_GPR_U32(ctx, 31, 0x29E70Cu);
    ctx->pc = 0x29E708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E704u;
    // 0x29e708: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E704u, 0x29E70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E70Cu;
label_29e70c:
    // 0x29e70c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e710: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e714: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E714u;
    SET_GPR_U32(ctx, 31, 0x29E71Cu);
    ctx->pc = 0x29E718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E714u;
    // 0x29e718: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E714u, 0x29E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E71Cu;
label_29e71c:
    // 0x29e71c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e71cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e720: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29e720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e724: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x29e724u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e728: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x29e728u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e72c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e730: 0x24a5b960  addiu       $a1, $a1, -0x46A0
    ctx->pc = 0x29e730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949216));
    // 0x29e734: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E734u;
    SET_GPR_U32(ctx, 31, 0x29E73Cu);
    ctx->pc = 0x29E738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E734u;
    // 0x29e738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E734u, 0x29E73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E73Cu;
label_29e73c:
    // 0x29e73c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x29e73cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29e740: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29e740u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29e744: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e748: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29e748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e74c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E74Cu;
    SET_GPR_U32(ctx, 31, 0x29E754u);
    ctx->pc = 0x29E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E74Cu;
    // 0x29e750: 0x24c6d540  addiu       $a2, $a2, -0x2AC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E74Cu, 0x29E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E754u;
label_29e754:
    // 0x29e754: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e758: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x29e758u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29e75c: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x29e75cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x29e760: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e764: 0x24a5b9c0  addiu       $a1, $a1, -0x4640
    ctx->pc = 0x29e764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949312));
    // 0x29e768: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E768u;
    SET_GPR_U32(ctx, 31, 0x29E770u);
    ctx->pc = 0x29E76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E768u;
    // 0x29e76c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E768u, 0x29E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E770u;
label_29e770:
    // 0x29e770: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x29e770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29e774: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29e774u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e778: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e77c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e780: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E780u;
    SET_GPR_U32(ctx, 31, 0x29E788u);
    ctx->pc = 0x29E784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E780u;
    // 0x29e784: 0x24c6ba08  addiu       $a2, $a2, -0x45F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E780u, 0x29E788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E788u;
label_29e788:
    // 0x29e788: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29e788u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29e78c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x29e78cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x29e790: 0x2610ba18  addiu       $s0, $s0, -0x45E8
    ctx->pc = 0x29e790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949400));
    // 0x29e794: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x29e794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e798: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x29e798u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e79c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x29e79cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29e7a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7a4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e7a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E7A8u;
    SET_GPR_U32(ctx, 31, 0x29E7B0u);
    ctx->pc = 0x29E7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E7A8u;
    // 0x29e7ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E7A8u, 0x29E7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E7B0u;
label_29e7b0:
    // 0x29e7b0: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x29e7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29e7b4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29e7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e7b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7bc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29e7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7c0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E7C0u;
    SET_GPR_U32(ctx, 31, 0x29E7C8u);
    ctx->pc = 0x29E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E7C0u;
    // 0x29e7c4: 0x24c6ba88  addiu       $a2, $a2, -0x4578 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E7C0u, 0x29E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E7C8u;
label_29e7c8:
    // 0x29e7c8: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x29e7c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x29e7cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e7d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7d8: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x29e7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e7dc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x29e7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e7e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E7E0u;
    SET_GPR_U32(ctx, 31, 0x29E7E8u);
    ctx->pc = 0x29E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E7E0u;
    // 0x29e7e4: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E7E0u, 0x29E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E7E8u;
label_29e7e8:
    // 0x29e7e8: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x29e7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x29e7ec: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29e7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e7f0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x29e7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29e7f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E7F8u;
    SET_GPR_U32(ctx, 31, 0x29E800u);
    ctx->pc = 0x29E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E7F8u;
    // 0x29e7fc: 0x24c6ba98  addiu       $a2, $a2, -0x4568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E7F8u, 0x29E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E800u;
label_29e800:
    // 0x29e800: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x29e800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29e804: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x29e804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29e808: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x29e808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29e80c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x29e80cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29e810: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x29e810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29e814: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x29e814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29e818: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x29e818u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29e81c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x29e81cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29e820: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x29e820u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29e824: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29e824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29e828: 0x3e00008  jr          $ra
    ctx->pc = 0x29E828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E828u;
        // 0x29e82c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E830u;
    // 0x29e830: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x29e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x29e834: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x29e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29e838: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x29e838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x29e83c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x29e83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x29e840: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29e840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e844: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x29e844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x29e848: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x29e848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e84c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x29e84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x29e850: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x29e850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x29e854: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x29e854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x29e858: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x29e858u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e85c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x29e85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x29e860: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x29e860u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e864: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29e864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29e868: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x29e868u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e86c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x29e86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x29e870: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29e870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29e874: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x29e874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x29e878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29e878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29e87c: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x29e87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x29e880: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x29e880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x29e884: 0x8fb200b0  lw          $s2, 0xB0($sp)
    ctx->pc = 0x29e884u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29e888: 0x10820192  beq         $a0, $v0, . + 4 + (0x192 << 2)
    ctx->pc = 0x29E888u;
    {
        const bool branch_taken_0x29e888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E888u;
        // 0x29e88c: 0x8fb500b8  lw          $s5, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e888) {
            ctx->pc = 0x29EED4u;
            goto label_29eed4;
        }
    }
    ctx->pc = 0x29E890u;
    // 0x29e890: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29e890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e894: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e898: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29e898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e89c: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x29e89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x29e8a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E8A0u;
    SET_GPR_U32(ctx, 31, 0x29E8A8u);
    ctx->pc = 0x29E8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8A0u;
    // 0x29e8a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E8A0u, 0x29E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8A8u;
label_29e8a8:
    // 0x29e8a8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e8ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29e8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8B4u;
    SET_GPR_U32(ctx, 31, 0x29E8BCu);
    ctx->pc = 0x29E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8B4u;
    // 0x29e8b8: 0x24a5baa8  addiu       $a1, $a1, -0x4558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8B4u, 0x29E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8BCu;
label_29e8bc:
    // 0x29e8bc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29e8bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29e8c0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8c4: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29e8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29e8c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8CCu;
    SET_GPR_U32(ctx, 31, 0x29E8D4u);
    ctx->pc = 0x29E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8CCu;
    // 0x29e8d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8CCu, 0x29E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8D4u;
label_29e8d4:
    // 0x29e8d4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29e8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8DCu;
    SET_GPR_U32(ctx, 31, 0x29E8E4u);
    ctx->pc = 0x29E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8DCu;
    // 0x29e8e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8DCu, 0x29E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8E4u;
label_29e8e4:
    // 0x29e8e4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8ECu;
    SET_GPR_U32(ctx, 31, 0x29E8F4u);
    ctx->pc = 0x29E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8ECu;
    // 0x29e8f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8ECu, 0x29E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8F4u;
label_29e8f4:
    // 0x29e8f4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8f8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29e8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8FCu;
    SET_GPR_U32(ctx, 31, 0x29E904u);
    ctx->pc = 0x29E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8FCu;
    // 0x29e900: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8FCu, 0x29E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E904u;
label_29e904:
    // 0x29e904: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x29e904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29e908: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e90c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E90Cu;
    SET_GPR_U32(ctx, 31, 0x29E914u);
    ctx->pc = 0x29E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E90Cu;
    // 0x29e910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E90Cu, 0x29E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E914u;
label_29e914:
    // 0x29e914: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x29e914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29e918: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e91c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E91Cu;
    SET_GPR_U32(ctx, 31, 0x29E924u);
    ctx->pc = 0x29E920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E91Cu;
    // 0x29e920: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E91Cu, 0x29E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E924u;
label_29e924:
    // 0x29e924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29e924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e928: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e92c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E92Cu;
    SET_GPR_U32(ctx, 31, 0x29E934u);
    ctx->pc = 0x29E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E92Cu;
    // 0x29e930: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E92Cu, 0x29E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E934u;
label_29e934:
    // 0x29e934: 0x8f94fd7c  lw          $s4, -0x284($gp)
    ctx->pc = 0x29e934u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x29e938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29e938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e93c: 0xc09d112  jal         func_274448
    ctx->pc = 0x29E93Cu;
    SET_GPR_U32(ctx, 31, 0x29E944u);
    ctx->pc = 0x29E940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E93Cu;
    // 0x29e940: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274448u, 0x29E93Cu, 0x29E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E944u;
label_29e944:
    // 0x29e944: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x29e944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29e948: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x29e948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x29e94c: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x29E94Cu;
    {
        const bool branch_taken_0x29e94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E94Cu;
        // 0x29e950: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e94c) {
            ctx->pc = 0x29EBCCu;
            goto label_29ebcc;
        }
    }
    ctx->pc = 0x29E954u;
    // 0x29e954: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e958: 0x2631bab8  addiu       $s1, $s1, -0x4548
    ctx->pc = 0x29e958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949560));
    // 0x29e95c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29e95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e960: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29e960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e964: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E964u;
    SET_GPR_U32(ctx, 31, 0x29E96Cu);
    ctx->pc = 0x29E968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E964u;
    // 0x29e968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E964u, 0x29E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E96Cu;
label_29e96c:
    // 0x29e96c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29e96cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e970: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e974: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29e974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29e978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e97c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E97Cu;
    SET_GPR_U32(ctx, 31, 0x29E984u);
    ctx->pc = 0x29E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E97Cu;
    // 0x29e980: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E97Cu, 0x29E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E984u;
label_29e984:
    // 0x29e984: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29e984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e988: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e98c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29e98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e990: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x29e990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29e994: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E994u;
    SET_GPR_U32(ctx, 31, 0x29E99Cu);
    ctx->pc = 0x29E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E994u;
    // 0x29e998: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E994u, 0x29E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E99Cu;
label_29e99c:
    // 0x29e99c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29e99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29e9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e9a8: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x29e9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29e9ac: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E9ACu;
    SET_GPR_U32(ctx, 31, 0x29E9B4u);
    ctx->pc = 0x29E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E9ACu;
    // 0x29e9b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E9ACu, 0x29E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E9B4u;
label_29e9b4:
    // 0x29e9b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29e9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9b8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29e9b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9bc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29e9bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9c0: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29e9c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e9c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29e9c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9cc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E9CCu;
    SET_GPR_U32(ctx, 31, 0x29E9D4u);
    ctx->pc = 0x29E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E9CCu;
    // 0x29e9d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E9CCu, 0x29E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E9D4u;
label_29e9d4:
    // 0x29e9d4: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29e9d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29e9d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9dc: 0x2631bad0  addiu       $s1, $s1, -0x4530
    ctx->pc = 0x29e9dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949584));
    // 0x29e9e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e9e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29e9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e9e8: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E9E8u;
    SET_GPR_U32(ctx, 31, 0x29E9F0u);
    ctx->pc = 0x29E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E9E8u;
    // 0x29e9ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E9E8u, 0x29E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E9F0u;
label_29e9f0:
    // 0x29e9f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29e9f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29e9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e9fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29e9fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ea00: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA00u;
    SET_GPR_U32(ctx, 31, 0x29EA08u);
    ctx->pc = 0x29EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA00u;
    // 0x29ea04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA00u, 0x29EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA08u;
label_29ea08:
    // 0x29ea08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ea08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ea10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ea14: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x29ea14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x29ea18: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA18u;
    SET_GPR_U32(ctx, 31, 0x29EA20u);
    ctx->pc = 0x29EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA18u;
    // 0x29ea1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA18u, 0x29EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA20u;
label_29ea20:
    // 0x29ea20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29ea20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea28: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ea28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ea2c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x29ea2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x29ea30: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA30u;
    SET_GPR_U32(ctx, 31, 0x29EA38u);
    ctx->pc = 0x29EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA30u;
    // 0x29ea34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA30u, 0x29EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA38u;
label_29ea38:
    // 0x29ea38: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ea38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea3c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29ea3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea40: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29ea40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea44: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29ea44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea48: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ea48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea4c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ea4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea50: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EA50u;
    SET_GPR_U32(ctx, 31, 0x29EA58u);
    ctx->pc = 0x29EA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA50u;
    // 0x29ea54: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EA50u, 0x29EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA58u;
label_29ea58:
    // 0x29ea58: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29ea58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29ea5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea60: 0x2631bae8  addiu       $s1, $s1, -0x4518
    ctx->pc = 0x29ea60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949608));
    // 0x29ea64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ea64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ea68: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x29ea68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29ea6c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA6Cu;
    SET_GPR_U32(ctx, 31, 0x29EA74u);
    ctx->pc = 0x29EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA6Cu;
    // 0x29ea70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA6Cu, 0x29EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA74u;
label_29ea74:
    // 0x29ea74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ea74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea7c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ea7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ea80: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x29ea80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29ea84: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA84u;
    SET_GPR_U32(ctx, 31, 0x29EA8Cu);
    ctx->pc = 0x29EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA84u;
    // 0x29ea88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA84u, 0x29EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA8Cu;
label_29ea8c:
    // 0x29ea8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ea8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ea94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ea98: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x29ea98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29ea9c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA9Cu;
    SET_GPR_U32(ctx, 31, 0x29EAA4u);
    ctx->pc = 0x29EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA9Cu;
    // 0x29eaa0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA9Cu, 0x29EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EAA4u;
label_29eaa4:
    // 0x29eaa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29eaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eaa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eaac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29eaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eab0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x29eab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29eab4: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EAB4u;
    SET_GPR_U32(ctx, 31, 0x29EABCu);
    ctx->pc = 0x29EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EAB4u;
    // 0x29eab8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EAB4u, 0x29EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EABCu;
label_29eabc:
    // 0x29eabc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29eabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eac0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29eac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eac4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29eac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eac8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29eac8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eacc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29eaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ead0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ead0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ead4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EAD4u;
    SET_GPR_U32(ctx, 31, 0x29EADCu);
    ctx->pc = 0x29EAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EAD4u;
    // 0x29ead8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EAD4u, 0x29EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EADCu;
label_29eadc:
    // 0x29eadc: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29eadcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29eae0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eae4: 0x2631bb00  addiu       $s1, $s1, -0x4500
    ctx->pc = 0x29eae4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949632));
    // 0x29eae8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eaec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x29eaecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29eaf0: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EAF0u;
    SET_GPR_U32(ctx, 31, 0x29EAF8u);
    ctx->pc = 0x29EAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EAF0u;
    // 0x29eaf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EAF0u, 0x29EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EAF8u;
label_29eaf8:
    // 0x29eaf8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29eaf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eafc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb00: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29eb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb04: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x29eb04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29eb08: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB08u;
    SET_GPR_U32(ctx, 31, 0x29EB10u);
    ctx->pc = 0x29EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB08u;
    // 0x29eb0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB08u, 0x29EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB10u;
label_29eb10:
    // 0x29eb10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29eb10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eb1c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x29eb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x29eb20: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB20u;
    SET_GPR_U32(ctx, 31, 0x29EB28u);
    ctx->pc = 0x29EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB20u;
    // 0x29eb24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB20u, 0x29EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB28u;
label_29eb28:
    // 0x29eb28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29eb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb30: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29eb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb34: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x29eb34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x29eb38: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB38u;
    SET_GPR_U32(ctx, 31, 0x29EB40u);
    ctx->pc = 0x29EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB38u;
    // 0x29eb3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB38u, 0x29EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB40u;
label_29eb40:
    // 0x29eb40: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x29eb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29eb44: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29eb44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb48: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29eb48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb4c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29eb4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb50: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29eb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29eb54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb58: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EB58u;
    SET_GPR_U32(ctx, 31, 0x29EB60u);
    ctx->pc = 0x29EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB58u;
    // 0x29eb5c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EB58u, 0x29EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB60u;
label_29eb60:
    // 0x29eb60: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29eb60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29eb64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb68: 0x2610bb18  addiu       $s0, $s0, -0x44E8
    ctx->pc = 0x29eb68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949656));
    // 0x29eb6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eb70: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x29eb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb74: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB74u;
    SET_GPR_U32(ctx, 31, 0x29EB7Cu);
    ctx->pc = 0x29EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB74u;
    // 0x29eb78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB74u, 0x29EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB7Cu;
label_29eb7c:
    // 0x29eb7c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29eb7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb84: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29eb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb88: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x29eb88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb8c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB8Cu;
    SET_GPR_U32(ctx, 31, 0x29EB94u);
    ctx->pc = 0x29EB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB8Cu;
    // 0x29eb90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB8Cu, 0x29EB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB94u;
label_29eb94:
    // 0x29eb94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29eb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eba0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x29eba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x29eba4: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EBA4u;
    SET_GPR_U32(ctx, 31, 0x29EBACu);
    ctx->pc = 0x29EBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EBA4u;
    // 0x29eba8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EBA4u, 0x29EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EBACu;
label_29ebac:
    // 0x29ebac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29ebacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ebb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebb4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ebb8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x29ebb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x29ebbc: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EBBCu;
    SET_GPR_U32(ctx, 31, 0x29EBC4u);
    ctx->pc = 0x29EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EBBCu;
    // 0x29ebc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EBBCu, 0x29EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EBC4u;
label_29ebc4:
    // 0x29ebc4: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x29EBC4u;
    {
        const bool branch_taken_0x29ebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EBC4u;
        // 0x29ebc8: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ebc4) {
            ctx->pc = 0x29EEB0u;
            goto label_29eeb0;
        }
    }
    ctx->pc = 0x29EBCCu;
label_29ebcc:
    // 0x29ebcc: 0x2462fff6  addiu       $v0, $v1, -0xA
    ctx->pc = 0x29ebccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x29ebd0: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x29ebd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x29ebd4: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x29EBD4u;
    {
        const bool branch_taken_0x29ebd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EBD4u;
        // 0x29ebd8: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ebd4) {
            ctx->pc = 0x29EE3Cu;
            goto label_29ee3c;
        }
    }
    ctx->pc = 0x29EBDCu;
    // 0x29ebdc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ebdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebe0: 0x2631bb30  addiu       $s1, $s1, -0x44D0
    ctx->pc = 0x29ebe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949680));
    // 0x29ebe4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ebe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ebe8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x29ebe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x29ebec: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EBECu;
    SET_GPR_U32(ctx, 31, 0x29EBF4u);
    ctx->pc = 0x29EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EBECu;
    // 0x29ebf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EBECu, 0x29EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EBF4u;
label_29ebf4:
    // 0x29ebf4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ebf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ebf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebfc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ebfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ec00: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x29ec00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x29ec04: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC04u;
    SET_GPR_U32(ctx, 31, 0x29EC0Cu);
    ctx->pc = 0x29EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC04u;
    // 0x29ec08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC04u, 0x29EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC0Cu;
label_29ec0c:
    // 0x29ec0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ec0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ec14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ec18: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x29ec18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x29ec1c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC1Cu;
    SET_GPR_U32(ctx, 31, 0x29EC24u);
    ctx->pc = 0x29EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC1Cu;
    // 0x29ec20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC1Cu, 0x29EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC24u;
label_29ec24:
    // 0x29ec24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29ec24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec2c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ec2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ec30: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x29ec30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x29ec34: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC34u;
    SET_GPR_U32(ctx, 31, 0x29EC3Cu);
    ctx->pc = 0x29EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC34u;
    // 0x29ec38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC34u, 0x29EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC3Cu;
label_29ec3c:
    // 0x29ec3c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ec3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec40: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29ec40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec44: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29ec44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec48: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29ec48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ec4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec50: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ec50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec54: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EC54u;
    SET_GPR_U32(ctx, 31, 0x29EC5Cu);
    ctx->pc = 0x29EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC54u;
    // 0x29ec58: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EC54u, 0x29EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC5Cu;
label_29ec5c:
    // 0x29ec5c: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29ec5cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29ec60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec64: 0x2631bb48  addiu       $s1, $s1, -0x44B8
    ctx->pc = 0x29ec64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
    // 0x29ec68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ec68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ec6c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x29ec6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x29ec70: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC70u;
    SET_GPR_U32(ctx, 31, 0x29EC78u);
    ctx->pc = 0x29EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC70u;
    // 0x29ec74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC70u, 0x29EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC78u;
label_29ec78:
    // 0x29ec78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ec78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ec80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ec84: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x29ec84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x29ec88: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC88u;
    SET_GPR_U32(ctx, 31, 0x29EC90u);
    ctx->pc = 0x29EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC88u;
    // 0x29ec8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC88u, 0x29EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC90u;
label_29ec90:
    // 0x29ec90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ec90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ec9c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x29ec9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x29eca0: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ECA0u;
    SET_GPR_U32(ctx, 31, 0x29ECA8u);
    ctx->pc = 0x29ECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ECA0u;
    // 0x29eca4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ECA0u, 0x29ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ECA8u;
label_29eca8:
    // 0x29eca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29eca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ecacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecb0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ecb4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x29ecb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x29ecb8: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ECB8u;
    SET_GPR_U32(ctx, 31, 0x29ECC0u);
    ctx->pc = 0x29ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ECB8u;
    // 0x29ecbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ECB8u, 0x29ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ECC0u;
label_29ecc0:
    // 0x29ecc0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ecc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecc4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29ecc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecc8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29ecc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eccc: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29ecccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecd0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ecd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecd4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ecd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecd8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29ECD8u;
    SET_GPR_U32(ctx, 31, 0x29ECE0u);
    ctx->pc = 0x29ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ECD8u;
    // 0x29ecdc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29ECD8u, 0x29ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ECE0u;
label_29ece0:
    // 0x29ece0: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29ece0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29ece4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ece8: 0x2631bb60  addiu       $s1, $s1, -0x44A0
    ctx->pc = 0x29ece8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949728));
    // 0x29ecec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ececu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ecf0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x29ecf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29ecf4: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ECF4u;
    SET_GPR_U32(ctx, 31, 0x29ECFCu);
    ctx->pc = 0x29ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ECF4u;
    // 0x29ecf8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ECF4u, 0x29ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ECFCu;
label_29ecfc:
    // 0x29ecfc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ecfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ed04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ed08: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x29ed08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29ed0c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED0Cu;
    SET_GPR_U32(ctx, 31, 0x29ED14u);
    ctx->pc = 0x29ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED0Cu;
    // 0x29ed10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED0Cu, 0x29ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED14u;
label_29ed14:
    // 0x29ed14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ed14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ed1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ed20: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x29ed20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x29ed24: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED24u;
    SET_GPR_U32(ctx, 31, 0x29ED2Cu);
    ctx->pc = 0x29ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED24u;
    // 0x29ed28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED24u, 0x29ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED2Cu;
label_29ed2c:
    // 0x29ed2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29ed2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ed34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ed38: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x29ed38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x29ed3c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED3Cu;
    SET_GPR_U32(ctx, 31, 0x29ED44u);
    ctx->pc = 0x29ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED3Cu;
    // 0x29ed40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED3Cu, 0x29ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED44u;
label_29ed44:
    // 0x29ed44: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ed44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed48: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29ed48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed4c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29ed4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed50: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29ed50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ed54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed58: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ed58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed5c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29ED5Cu;
    SET_GPR_U32(ctx, 31, 0x29ED64u);
    ctx->pc = 0x29ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED5Cu;
    // 0x29ed60: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29ED5Cu, 0x29ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED64u;
label_29ed64:
    // 0x29ed64: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29ed64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29ed68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed6c: 0x2631bb78  addiu       $s1, $s1, -0x4488
    ctx->pc = 0x29ed6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949752));
    // 0x29ed70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ed70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ed74: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x29ed74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x29ed78: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED78u;
    SET_GPR_U32(ctx, 31, 0x29ED80u);
    ctx->pc = 0x29ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED78u;
    // 0x29ed7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED78u, 0x29ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED80u;
label_29ed80:
    // 0x29ed80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ed80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed88: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ed88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ed8c: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x29ed8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x29ed90: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED90u;
    SET_GPR_U32(ctx, 31, 0x29ED98u);
    ctx->pc = 0x29ED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED90u;
    // 0x29ed94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED90u, 0x29ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED98u;
label_29ed98:
    // 0x29ed98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ed98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eda0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eda4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x29eda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x29eda8: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EDA8u;
    SET_GPR_U32(ctx, 31, 0x29EDB0u);
    ctx->pc = 0x29EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDA8u;
    // 0x29edac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EDA8u, 0x29EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDB0u;
label_29edb0:
    // 0x29edb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29edb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29edb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29edb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29edbc: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x29edbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x29edc0: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EDC0u;
    SET_GPR_U32(ctx, 31, 0x29EDC8u);
    ctx->pc = 0x29EDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDC0u;
    // 0x29edc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EDC0u, 0x29EDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDC8u;
label_29edc8:
    // 0x29edc8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x29edc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29edcc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29edccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edd0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29edd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edd4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29edd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edd8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29edd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eddc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29eddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ede0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EDE0u;
    SET_GPR_U32(ctx, 31, 0x29EDE8u);
    ctx->pc = 0x29EDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDE0u;
    // 0x29ede4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EDE0u, 0x29EDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDE8u;
label_29ede8:
    // 0x29ede8: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29ede8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29edec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29edecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edf0: 0x2610bb90  addiu       $s0, $s0, -0x4470
    ctx->pc = 0x29edf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949776));
    // 0x29edf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29edf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29edf8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x29edf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x29edfc: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EDFCu;
    SET_GPR_U32(ctx, 31, 0x29EE04u);
    ctx->pc = 0x29EE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDFCu;
    // 0x29ee00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EDFCu, 0x29EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE04u;
label_29ee04:
    // 0x29ee04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29ee04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee0c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ee0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ee10: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x29ee10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x29ee14: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EE14u;
    SET_GPR_U32(ctx, 31, 0x29EE1Cu);
    ctx->pc = 0x29EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE14u;
    // 0x29ee18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EE14u, 0x29EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE1Cu;
label_29ee1c:
    // 0x29ee1c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x29ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29ee20: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ee20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29ee24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee28: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x29ee28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee2c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EE2Cu;
    SET_GPR_U32(ctx, 31, 0x29EE34u);
    ctx->pc = 0x29EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE2Cu;
    // 0x29ee30: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EE2Cu, 0x29EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE34u;
label_29ee34:
    // 0x29ee34: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x29EE34u;
    {
        const bool branch_taken_0x29ee34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EE34u;
        // 0x29ee38: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ee34) {
            ctx->pc = 0x29EF68u;
            goto label_29ef68;
        }
    }
    ctx->pc = 0x29EE3Cu;
label_29ee3c:
    // 0x29ee3c: 0x2462ffed  addiu       $v0, $v1, -0x13
    ctx->pc = 0x29ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
    // 0x29ee40: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x29ee40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x29ee44: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x29EE44u;
    {
        const bool branch_taken_0x29ee44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EE44u;
        // 0x29ee48: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ee44) {
            ctx->pc = 0x29EF64u;
            goto label_29ef64;
        }
    }
    ctx->pc = 0x29EE4Cu;
    // 0x29ee4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee50: 0x2610bba0  addiu       $s0, $s0, -0x4460
    ctx->pc = 0x29ee50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949792));
    // 0x29ee54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ee54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ee58: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x29ee58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x29ee5c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EE5Cu;
    SET_GPR_U32(ctx, 31, 0x29EE64u);
    ctx->pc = 0x29EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE5Cu;
    // 0x29ee60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EE5Cu, 0x29EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE64u;
label_29ee64:
    // 0x29ee64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ee64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ee6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ee70: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x29ee70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x29ee74: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EE74u;
    SET_GPR_U32(ctx, 31, 0x29EE7Cu);
    ctx->pc = 0x29EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE74u;
    // 0x29ee78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EE74u, 0x29EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE7Cu;
label_29ee7c:
    // 0x29ee7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ee7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ee84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ee88: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x29ee88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x29ee8c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EE8Cu;
    SET_GPR_U32(ctx, 31, 0x29EE94u);
    ctx->pc = 0x29EE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE8Cu;
    // 0x29ee90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EE8Cu, 0x29EE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE94u;
label_29ee94:
    // 0x29ee94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29ee94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ee9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eea0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x29eea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x29eea4: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EEA4u;
    SET_GPR_U32(ctx, 31, 0x29EEACu);
    ctx->pc = 0x29EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEA4u;
    // 0x29eea8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EEA4u, 0x29EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EEACu;
label_29eeac:
    // 0x29eeac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29eeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_29eeb0:
    // 0x29eeb0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29eeb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eeb4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29eeb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eeb8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29eeb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eebc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29eebcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eec0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x29eec0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eec4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EEC4u;
    SET_GPR_U32(ctx, 31, 0x29EECCu);
    ctx->pc = 0x29EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEC4u;
    // 0x29eec8: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EEC4u, 0x29EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EECCu;
label_29eecc:
    // 0x29eecc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x29EECCu;
    {
        const bool branch_taken_0x29eecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EECCu;
        // 0x29eed0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29eecc) {
            ctx->pc = 0x29EF68u;
            goto label_29ef68;
        }
    }
    ctx->pc = 0x29EED4u;
label_29eed4:
    // 0x29eed4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29eed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29eed8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29eed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eee0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EEE0u;
    SET_GPR_U32(ctx, 31, 0x29EEE8u);
    ctx->pc = 0x29EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEE0u;
    // 0x29eee4: 0x24a5baa8  addiu       $a1, $a1, -0x4558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EEE0u, 0x29EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EEE8u;
label_29eee8:
    // 0x29eee8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29eee8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29eeec: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29eeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eef0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29eef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29eef4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29eef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eef8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EEF8u;
    SET_GPR_U32(ctx, 31, 0x29EF00u);
    ctx->pc = 0x29EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEF8u;
    // 0x29eefc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EEF8u, 0x29EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF00u;
label_29ef00:
    // 0x29ef00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29ef00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29ef04: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29ef04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef08: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29ef08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef0c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF0Cu;
    SET_GPR_U32(ctx, 31, 0x29EF14u);
    ctx->pc = 0x29EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF0Cu;
    // 0x29ef10: 0x24a5b838  addiu       $a1, $a1, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF0Cu, 0x29EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF14u;
label_29ef14:
    // 0x29ef14: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29ef14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29ef18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF1Cu;
    SET_GPR_U32(ctx, 31, 0x29EF24u);
    ctx->pc = 0x29EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF1Cu;
    // 0x29ef20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF1Cu, 0x29EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF24u;
label_29ef24:
    // 0x29ef24: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29ef24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef28: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29ef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF2Cu;
    SET_GPR_U32(ctx, 31, 0x29EF34u);
    ctx->pc = 0x29EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF2Cu;
    // 0x29ef30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF2Cu, 0x29EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF34u;
label_29ef34:
    // 0x29ef34: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x29ef34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29ef38: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29ef38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF3Cu;
    SET_GPR_U32(ctx, 31, 0x29EF44u);
    ctx->pc = 0x29EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF3Cu;
    // 0x29ef40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF3Cu, 0x29EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF44u;
label_29ef44:
    // 0x29ef44: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x29ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29ef48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29ef48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF4Cu;
    SET_GPR_U32(ctx, 31, 0x29EF54u);
    ctx->pc = 0x29EF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF4Cu;
    // 0x29ef50: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF4Cu, 0x29EF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF54u;
label_29ef54:
    // 0x29ef54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29ef54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29ef58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef5c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF5Cu;
    SET_GPR_U32(ctx, 31, 0x29EF64u);
    ctx->pc = 0x29EF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF5Cu;
    // 0x29ef60: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF5Cu, 0x29EF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF64u;
label_29ef64:
    // 0x29ef64: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x29ef64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_29ef68:
    // 0x29ef68: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x29ef68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29ef6c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x29ef6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29ef70: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x29ef70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29ef74: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x29ef74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29ef78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x29ef78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29ef7c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x29ef7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29ef80: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x29ef80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29ef84: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x29ef84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29ef88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29ef88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29ef8c: 0x3e00008  jr          $ra
    ctx->pc = 0x29EF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EF8Cu;
        // 0x29ef90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29EF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29EF94u;
    // 0x29ef94: 0x0  nop
    ctx->pc = 0x29ef94u;
    // NOP
    // 0x29ef98: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x29ef98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x29ef9c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x29ef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29efa0: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x29efa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x29efa4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29efa8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x29efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x29efac: 0xafa7005c  sw          $a3, 0x5C($sp)
    ctx->pc = 0x29efacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 7));
    // 0x29efb0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29efb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efb4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x29efb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x29efb8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29efb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efbc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x29efbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x29efc0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x29efc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efc4: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x29efc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x29efc8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29efc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29efcc: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x29efccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x29efd0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x29efd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29efd4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x29efd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x29efd8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x29efd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efdc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x29efdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x29efe0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x29efe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efe4: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x29efe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x29efe8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x29efe8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efec: 0x8fb40108  lw          $s4, 0x108($sp)
    ctx->pc = 0x29efecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x29eff0: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x29eff0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eff4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x29eff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x29eff8: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x29eff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x29effc: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x29effcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x29f000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29f000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f004: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x29f004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x29f008: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x29f008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x29f00c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x29f00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x29f010: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x29f010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x29f014: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x29f014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x29f018: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x29f018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x29f01c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29F01Cu;
    SET_GPR_U32(ctx, 31, 0x29F024u);
    ctx->pc = 0x29F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F01Cu;
    // 0x29f020: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29F01Cu, 0x29F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F024u;
label_29f024:
    // 0x29f024: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f028: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f02c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29f02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f030: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f030u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f034: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F034u;
    SET_GPR_U32(ctx, 31, 0x29F03Cu);
    ctx->pc = 0x29F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F034u;
    // 0x29f038: 0x24a5bbb8  addiu       $a1, $a1, -0x4448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F034u, 0x29F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F03Cu;
label_29f03c:
    // 0x29f03c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29f03cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29f040: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f044: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29f044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29f048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f04c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F04Cu;
    SET_GPR_U32(ctx, 31, 0x29F054u);
    ctx->pc = 0x29F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F04Cu;
    // 0x29f050: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F04Cu, 0x29F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F054u;
label_29f054:
    // 0x29f054: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f058: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f05c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F05Cu;
    SET_GPR_U32(ctx, 31, 0x29F064u);
    ctx->pc = 0x29F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F05Cu;
    // 0x29f060: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F05Cu, 0x29F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F064u;
label_29f064:
    // 0x29f064: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f068: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f06c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F06Cu;
    SET_GPR_U32(ctx, 31, 0x29F074u);
    ctx->pc = 0x29F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F06Cu;
    // 0x29f070: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F06Cu, 0x29F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F074u;
label_29f074:
    // 0x29f074: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f078: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f07c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F07Cu;
    SET_GPR_U32(ctx, 31, 0x29F084u);
    ctx->pc = 0x29F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F07Cu;
    // 0x29f080: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F07Cu, 0x29F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F084u;
label_29f084:
    // 0x29f084: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f088: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f08c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F08Cu;
    SET_GPR_U32(ctx, 31, 0x29F094u);
    ctx->pc = 0x29F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F08Cu;
    // 0x29f090: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F08Cu, 0x29F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F094u;
label_29f094:
    // 0x29f094: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f098: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29f098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f09c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F09Cu;
    SET_GPR_U32(ctx, 31, 0x29F0A4u);
    ctx->pc = 0x29F0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F09Cu;
    // 0x29f0a0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F09Cu, 0x29F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F0A4u;
label_29f0a4:
    // 0x29f0a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29f0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f0a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29f0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f0ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F0ACu;
    SET_GPR_U32(ctx, 31, 0x29F0B4u);
    ctx->pc = 0x29F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F0ACu;
    // 0x29f0b0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F0ACu, 0x29F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F0B4u;
label_29f0b4:
    // 0x29f0b4: 0x1660026a  bnez        $s3, . + 4 + (0x26A << 2)
    ctx->pc = 0x29F0B4u;
    {
        const bool branch_taken_0x29f0b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F0B4u;
        // 0x29f0b8: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f0b4) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F0BCu;
    // 0x29f0bc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x29f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29f0c0: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x29f0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x29f0c4: 0x10400264  beqz        $v0, . + 4 + (0x264 << 2)
    ctx->pc = 0x29F0C4u;
    {
        const bool branch_taken_0x29f0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F0C4u;
        // 0x29f0c8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f0c4) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F0CCu;
    // 0x29f0cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29f0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29f0d0: 0x2442bc30  addiu       $v0, $v0, -0x43D0
    ctx->pc = 0x29f0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949936));
    // 0x29f0d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29f0d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29f0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29f0dc: 0x800008  jr          $a0
    ctx->pc = 0x29F0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29F0E4u: goto label_29f0e4;
            case 0x29F238u: goto label_29f238;
            case 0x29F364u: goto label_29f364;
            case 0x29F46Cu: goto label_29f46c;
            case 0x29F580u: goto label_29f580;
            case 0x29F614u: goto label_29f614;
            case 0x29F708u: goto label_29f708;
            case 0x29F808u: goto label_29f808;
            case 0x29F928u: goto label_29f928;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29F0DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29F0E4u;
label_29f0e4:
    // 0x29f0e4: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x29f0e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x29f0e8: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x29f0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f0ec: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x29f0ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x29f0f0: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x29f0f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29f0f4: 0x3c026d63  lui         $v0, 0x6D63
    ctx->pc = 0x29f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28003 << 16));
    // 0x29f0f8: 0x3c037461  lui         $v1, 0x7461
    ctx->pc = 0x29f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29793 << 16));
    // 0x29f0fc: 0x34426163  ori         $v0, $v0, 0x6163
    ctx->pc = 0x29f0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24931);
    // 0x29f100: 0x34636163  ori         $v1, $v1, 0x6163
    ctx->pc = 0x29f100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24931);
    // 0x29f104: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x29f104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x29f108: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29f108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29f10c: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x29f10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x29f110: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29f110u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29f114: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x29f114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x29f118: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29f118u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29f11c: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x29f11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x29f120: 0x3c0a6e69  lui         $t2, 0x6E69
    ctx->pc = 0x29f120u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28265 << 16));
    // 0x29f124: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f128: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f12c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f130: 0x34c66163  ori         $a2, $a2, 0x6163
    ctx->pc = 0x29f130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24931);
    // 0x29f134: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f138: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f13c: 0x35086163  ori         $t0, $t0, 0x6163
    ctx->pc = 0x29f13cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)24931);
    // 0x29f140: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f144: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f148: 0x354a6163  ori         $t2, $t2, 0x6163
    ctx->pc = 0x29f148u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)24931);
    // 0x29f14c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x29f14cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x29f150: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F150u;
    SET_GPR_U32(ctx, 31, 0x29F158u);
    ctx->pc = 0x29F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F150u;
    // 0x29f154: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F150u, 0x29F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F158u;
label_29f158:
    // 0x29f158: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f15c: 0x16600240  bnez        $s3, . + 4 + (0x240 << 2)
    ctx->pc = 0x29F15Cu;
    {
        const bool branch_taken_0x29f15c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F15Cu;
        // 0x29f160: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f15c) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F164u;
    // 0x29f164: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x29f164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29f168: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29f168u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29f16c: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x29f16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f170: 0x2610b5d8  addiu       $s0, $s0, -0x4A28
    ctx->pc = 0x29f170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948312));
    // 0x29f174: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x29f174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29f178: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f17c: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x29F17Cu;
    SET_GPR_U32(ctx, 31, 0x29F184u);
    ctx->pc = 0x29F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F17Cu;
    // 0x29f180: 0x8fa8004c  lw          $t0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x29F17Cu, 0x29F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F184u;
label_29f184:
    // 0x29f184: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F184u;
    SET_GPR_U32(ctx, 31, 0x29F18Cu);
    ctx->pc = 0x29F188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F184u;
    // 0x29f188: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F184u, 0x29F18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F18Cu;
label_29f18c:
    // 0x29f18c: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f190: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f194: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f198: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F198u;
    SET_GPR_U32(ctx, 31, 0x29F1A0u);
    ctx->pc = 0x29F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F198u;
    // 0x29f19c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F198u, 0x29F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1A0u;
label_29f1a0:
    // 0x29f1a0: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f1a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f1a4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f1a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f1ac: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18
    ctx->pc = 0x29f1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    // 0x29f1b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F1B0u;
    SET_GPR_U32(ctx, 31, 0x29F1B8u);
    ctx->pc = 0x29F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F1B0u;
    // 0x29f1b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F1B0u, 0x29F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1B8u;
label_29f1b8:
    // 0x29f1b8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f1bc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f1c0: 0x24c6b5f8  addiu       $a2, $a2, -0x4A08
    ctx->pc = 0x29f1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948344));
    // 0x29f1c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f1c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F1C8u;
    SET_GPR_U32(ctx, 31, 0x29F1D0u);
    ctx->pc = 0x29F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F1C8u;
    // 0x29f1cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F1C8u, 0x29F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1D0u;
label_29f1d0:
    // 0x29f1d0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f1d4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f1d8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f1dc: 0x24c6b608  addiu       $a2, $a2, -0x49F8
    ctx->pc = 0x29f1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948360));
    // 0x29f1e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F1E0u;
    SET_GPR_U32(ctx, 31, 0x29F1E8u);
    ctx->pc = 0x29F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F1E0u;
    // 0x29f1e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F1E0u, 0x29F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1E8u;
label_29f1e8:
    // 0x29f1e8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x29f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29f1ec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x29F1ECu;
    {
        const bool branch_taken_0x29f1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F1ECu;
        // 0x29f1f0: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f1ec) {
            ctx->pc = 0x29F228u;
            goto label_29f228;
        }
    }
    ctx->pc = 0x29F1F4u;
    // 0x29f1f4: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x29f1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29f1f8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f1f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f1fc: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x29f1fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x29f200: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x29f200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f204: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f204u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f208: 0x0  nop
    ctx->pc = 0x29f208u;
    // NOP
    // 0x29f20c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x29f20cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29f210: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x29f210u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x29f214: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x29f214u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x29f218: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F218u;
    SET_GPR_U32(ctx, 31, 0x29F220u);
    ctx->pc = 0x29F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F218u;
    // 0x29f21c: 0x2610b618  addiu       $s0, $s0, -0x49E8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F218u, 0x29F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F220u;
label_29f220:
    // 0x29f220: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x29F220u;
    {
        const bool branch_taken_0x29f220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F220u;
        // 0x29f224: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f220) {
            ctx->pc = 0x29F54Cu;
            goto label_29f54c;
        }
    }
    ctx->pc = 0x29F228u;
label_29f228:
    // 0x29f228: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f22c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f230: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x29F230u;
    {
        const bool branch_taken_0x29f230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F230u;
        // 0x29f234: 0x24a5b630  addiu       $a1, $a1, -0x49D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f230) {
            ctx->pc = 0x29F570u;
            goto label_29f570;
        }
    }
    ctx->pc = 0x29F238u;
label_29f238:
    // 0x29f238: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29f238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f23c: 0x3c027566  lui         $v0, 0x7566
    ctx->pc = 0x29f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30054 << 16));
    // 0x29f240: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x29f240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x29f244: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29f244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29f248: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29f248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29f24c: 0x34427563  ori         $v0, $v0, 0x7563
    ctx->pc = 0x29f24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30051);
    // 0x29f250: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29f250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29f254: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29f254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29f258: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29f258u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29f25c: 0x3c0a7461  lui         $t2, 0x7461
    ctx->pc = 0x29f25cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29793 << 16));
    // 0x29f260: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f264: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f268: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f26c: 0x34c67563  ori         $a2, $a2, 0x7563
    ctx->pc = 0x29f26cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30051);
    // 0x29f270: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29f270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29f274: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f278: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f27c: 0x35087563  ori         $t0, $t0, 0x7563
    ctx->pc = 0x29f27cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30051);
    // 0x29f280: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f284: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f284u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f288: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29f288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29f28c: 0x354a7563  ori         $t2, $t2, 0x7563
    ctx->pc = 0x29f28cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30051);
    // 0x29f290: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f294: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f294u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f298: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F298u;
    SET_GPR_U32(ctx, 31, 0x29F2A0u);
    ctx->pc = 0x29F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F298u;
    // 0x29f29c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F298u, 0x29F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2A0u;
label_29f2a0:
    // 0x29f2a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f2a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f2a4: 0x166001ee  bnez        $s3, . + 4 + (0x1EE << 2)
    ctx->pc = 0x29F2A4u;
    {
        const bool branch_taken_0x29f2a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F2A4u;
        // 0x29f2a8: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f2a4) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F2ACu;
    // 0x29f2ac: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f2acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f2b0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f2b4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f2b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f2bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F2BCu;
    SET_GPR_U32(ctx, 31, 0x29F2C4u);
    ctx->pc = 0x29F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F2BCu;
    // 0x29f2c0: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F2BCu, 0x29F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2C4u;
label_29f2c4:
    // 0x29f2c4: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f2c8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f2cc: 0x24c6b640  addiu       $a2, $a2, -0x49C0
    ctx->pc = 0x29f2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948416));
    // 0x29f2d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f2d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F2D4u;
    SET_GPR_U32(ctx, 31, 0x29F2DCu);
    ctx->pc = 0x29F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F2D4u;
    // 0x29f2d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F2D4u, 0x29F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2DCu;
label_29f2dc:
    // 0x29f2dc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f2e0: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f2e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f2e8: 0x24c6b650  addiu       $a2, $a2, -0x49B0
    ctx->pc = 0x29f2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948432));
    // 0x29f2ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F2ECu;
    SET_GPR_U32(ctx, 31, 0x29F2F4u);
    ctx->pc = 0x29F2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F2ECu;
    // 0x29f2f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F2ECu, 0x29F2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2F4u;
label_29f2f4:
    // 0x29f2f4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x29f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f2f8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29F2F8u;
    {
        const bool branch_taken_0x29f2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F2F8u;
        // 0x29f2fc: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f2f8) {
            ctx->pc = 0x29F33Cu;
            goto label_29f33c;
        }
    }
    ctx->pc = 0x29F300u;
    // 0x29f300: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f304: 0x0  nop
    ctx->pc = 0x29f304u;
    // NOP
    // 0x29f308: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f308u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f30c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x29f30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f310: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f310u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f314: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29f314u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29f318: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F318u;
    SET_GPR_U32(ctx, 31, 0x29F320u);
    ctx->pc = 0x29F31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F318u;
    // 0x29f31c: 0x2610b660  addiu       $s0, $s0, -0x49A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F318u, 0x29F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F320u;
label_29f320:
    // 0x29f320: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f324: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f328: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f32c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F32Cu;
    SET_GPR_U32(ctx, 31, 0x29F334u);
    ctx->pc = 0x29F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F32Cu;
    // 0x29f330: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F32Cu, 0x29F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F334u;
label_29f334:
    // 0x29f334: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29F334u;
    {
        const bool branch_taken_0x29f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F334u;
        // 0x29f338: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f334) {
            ctx->pc = 0x29F354u;
            goto label_29f354;
        }
    }
    ctx->pc = 0x29F33Cu;
label_29f33c:
    // 0x29f33c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f340: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f344: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x29f344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
    // 0x29f348: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F348u;
    SET_GPR_U32(ctx, 31, 0x29F350u);
    ctx->pc = 0x29F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F348u;
    // 0x29f34c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F348u, 0x29F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F350u;
label_29f350:
    // 0x29f350: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_29f354:
    // 0x29f354: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29f354u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29f358: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f35c: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x29F35Cu;
    {
        const bool branch_taken_0x29f35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F35Cu;
        // 0x29f360: 0x24c6b680  addiu       $a2, $a2, -0x4980 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f35c) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F364u;
label_29f364:
    // 0x29f364: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29f364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29f368: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29f368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29f36c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29f36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29f370: 0x3c066163  lui         $a2, 0x6163
    ctx->pc = 0x29f370u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
    // 0x29f374: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x29f374u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x29f378: 0x3c0a6474  lui         $t2, 0x6474
    ctx->pc = 0x29f378u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25716 << 16));
    // 0x29f37c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f380: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f384: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29f384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29f388: 0x34c66363  ori         $a2, $a2, 0x6363
    ctx->pc = 0x29f388u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25443);
    // 0x29f38c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f38cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f390: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f394: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29f394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29f398: 0x35086363  ori         $t0, $t0, 0x6363
    ctx->pc = 0x29f398u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25443);
    // 0x29f39c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29f39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29f3a0: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f3a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f3a4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f3a8: 0x354a6363  ori         $t2, $t2, 0x6363
    ctx->pc = 0x29f3a8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25443);
    // 0x29f3ac: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29f3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29f3b0: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f3b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f3b4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f3b8: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F3B8u;
    SET_GPR_U32(ctx, 31, 0x29F3C0u);
    ctx->pc = 0x29F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F3B8u;
    // 0x29f3bc: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F3B8u, 0x29F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F3C0u;
label_29f3c0:
    // 0x29f3c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f3c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f3c4: 0x166001a6  bnez        $s3, . + 4 + (0x1A6 << 2)
    ctx->pc = 0x29F3C4u;
    {
        const bool branch_taken_0x29f3c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F3C4u;
        // 0x29f3c8: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f3c4) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F3CCu;
    // 0x29f3cc: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f3d0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f3d4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f3d8: 0x24c6b690  addiu       $a2, $a2, -0x4970
    ctx->pc = 0x29f3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948496));
    // 0x29f3dc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F3DCu;
    SET_GPR_U32(ctx, 31, 0x29F3E4u);
    ctx->pc = 0x29F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F3DCu;
    // 0x29f3e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F3DCu, 0x29F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F3E4u;
label_29f3e4:
    // 0x29f3e4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f3e8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f3ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f3f0: 0x24c6b6a0  addiu       $a2, $a2, -0x4960
    ctx->pc = 0x29f3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948512));
    // 0x29f3f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F3F4u;
    SET_GPR_U32(ctx, 31, 0x29F3FCu);
    ctx->pc = 0x29F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F3F4u;
    // 0x29f3f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F3F4u, 0x29F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F3FCu;
label_29f3fc:
    // 0x29f3fc: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x29f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f400: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29F400u;
    {
        const bool branch_taken_0x29f400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F400u;
        // 0x29f404: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f400) {
            ctx->pc = 0x29F444u;
            goto label_29f444;
        }
    }
    ctx->pc = 0x29F408u;
    // 0x29f408: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f40c: 0x0  nop
    ctx->pc = 0x29f40cu;
    // NOP
    // 0x29f410: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f414: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x29f414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f418: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f41c: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29f41cu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29f420: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F420u;
    SET_GPR_U32(ctx, 31, 0x29F428u);
    ctx->pc = 0x29F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F420u;
    // 0x29f424: 0x2610b6b0  addiu       $s0, $s0, -0x4950 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F420u, 0x29F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F428u;
label_29f428:
    // 0x29f428: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f42c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f430: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f434: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F434u;
    SET_GPR_U32(ctx, 31, 0x29F43Cu);
    ctx->pc = 0x29F438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F434u;
    // 0x29f438: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F434u, 0x29F43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F43Cu;
label_29f43c:
    // 0x29f43c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29F43Cu;
    {
        const bool branch_taken_0x29f43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F43Cu;
        // 0x29f440: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f43c) {
            ctx->pc = 0x29F45Cu;
            goto label_29f45c;
        }
    }
    ctx->pc = 0x29F444u;
label_29f444:
    // 0x29f444: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f448: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f44c: 0x24a5b6c0  addiu       $a1, $a1, -0x4940
    ctx->pc = 0x29f44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948544));
    // 0x29f450: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F450u;
    SET_GPR_U32(ctx, 31, 0x29F458u);
    ctx->pc = 0x29F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F450u;
    // 0x29f454: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F450u, 0x29F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F458u;
label_29f458:
    // 0x29f458: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f458u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_29f45c:
    // 0x29f45c: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f45cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f460: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f464: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x29F464u;
    {
        const bool branch_taken_0x29f464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F464u;
        // 0x29f468: 0x24c6b6d0  addiu       $a2, $a2, -0x4930 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f464) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F46Cu;
label_29f46c:
    // 0x29f46c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29f46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29f470: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29f470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29f474: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29f474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29f478: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29f478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29f47c: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29f47cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29f480: 0x3c0a7461  lui         $t2, 0x7461
    ctx->pc = 0x29f480u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29793 << 16));
    // 0x29f484: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f488: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f48c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29f48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29f490: 0x34c67563  ori         $a2, $a2, 0x7563
    ctx->pc = 0x29f490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30051);
    // 0x29f494: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f498: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f49c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29f49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29f4a0: 0x35087563  ori         $t0, $t0, 0x7563
    ctx->pc = 0x29f4a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30051);
    // 0x29f4a4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29f4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29f4a8: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f4a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f4ac: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f4b0: 0x354a7563  ori         $t2, $t2, 0x7563
    ctx->pc = 0x29f4b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30051);
    // 0x29f4b4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29f4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29f4b8: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f4b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f4bc: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f4c0: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F4C0u;
    SET_GPR_U32(ctx, 31, 0x29F4C8u);
    ctx->pc = 0x29F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F4C0u;
    // 0x29f4c4: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F4C0u, 0x29F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F4C8u;
label_29f4c8:
    // 0x29f4c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f4c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f4cc: 0x16600164  bnez        $s3, . + 4 + (0x164 << 2)
    ctx->pc = 0x29F4CCu;
    {
        const bool branch_taken_0x29f4cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F4CCu;
        // 0x29f4d0: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f4cc) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F4D4u;
    // 0x29f4d4: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f4d8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f4dc: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f4e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f4e4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F4E4u;
    SET_GPR_U32(ctx, 31, 0x29F4ECu);
    ctx->pc = 0x29F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F4E4u;
    // 0x29f4e8: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F4E4u, 0x29F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F4ECu;
label_29f4ec:
    // 0x29f4ec: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f4f0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f4f4: 0x24c6b640  addiu       $a2, $a2, -0x49C0
    ctx->pc = 0x29f4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948416));
    // 0x29f4f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f4fc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F4FCu;
    SET_GPR_U32(ctx, 31, 0x29F504u);
    ctx->pc = 0x29F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F4FCu;
    // 0x29f500: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F4FCu, 0x29F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F504u;
label_29f504:
    // 0x29f504: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f508: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f508u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f50c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f510: 0x24c6b650  addiu       $a2, $a2, -0x49B0
    ctx->pc = 0x29f510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948432));
    // 0x29f514: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F514u;
    SET_GPR_U32(ctx, 31, 0x29F51Cu);
    ctx->pc = 0x29F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F514u;
    // 0x29f518: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F514u, 0x29F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F51Cu;
label_29f51c:
    // 0x29f51c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x29f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f520: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29F520u;
    {
        const bool branch_taken_0x29f520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F520u;
        // 0x29f524: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f520) {
            ctx->pc = 0x29F564u;
            goto label_29f564;
        }
    }
    ctx->pc = 0x29F528u;
    // 0x29f528: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f52c: 0x0  nop
    ctx->pc = 0x29f52cu;
    // NOP
    // 0x29f530: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f534: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x29f534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f538: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f538u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f53c: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29f53cu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29f540: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F540u;
    SET_GPR_U32(ctx, 31, 0x29F548u);
    ctx->pc = 0x29F544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F540u;
    // 0x29f544: 0x2610b660  addiu       $s0, $s0, -0x49A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F540u, 0x29F548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F548u;
label_29f548:
    // 0x29f548: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_29f54c:
    // 0x29f54c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f550: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f554: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F554u;
    SET_GPR_U32(ctx, 31, 0x29F55Cu);
    ctx->pc = 0x29F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F554u;
    // 0x29f558: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F554u, 0x29F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F55Cu;
label_29f55c:
    // 0x29f55c: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x29F55Cu;
    {
        const bool branch_taken_0x29f55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f55c) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F564u;
label_29f564:
    // 0x29f564: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f568: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f56c: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x29f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
label_29f570:
    // 0x29f570: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F570u;
    SET_GPR_U32(ctx, 31, 0x29F578u);
    ctx->pc = 0x29F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F570u;
    // 0x29f574: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F570u, 0x29F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F578u;
label_29f578:
    // 0x29f578: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x29F578u;
    {
        const bool branch_taken_0x29f578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f578) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F580u;
label_29f580:
    // 0x29f580: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29f580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29f584: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x29f584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x29f588: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29f588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29f58c: 0x3c066170  lui         $a2, 0x6170
    ctx->pc = 0x29f58cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24944 << 16));
    // 0x29f590: 0x3c086173  lui         $t0, 0x6173
    ctx->pc = 0x29f590u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24947 << 16));
    // 0x29f594: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x29f594u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x29f598: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f59c: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f59cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f5a0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29f5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29f5a4: 0x34c66f63  ori         $a2, $a2, 0x6F63
    ctx->pc = 0x29f5a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28515);
    // 0x29f5a8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f5ac: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f5acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f5b0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29f5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29f5b4: 0x35086f63  ori         $t0, $t0, 0x6F63
    ctx->pc = 0x29f5b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28515);
    // 0x29f5b8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29f5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29f5bc: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f5bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f5c0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f5c4: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x29f5c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x29f5c8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29f5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29f5cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x29f5ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f5d0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f5d4: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F5D4u;
    SET_GPR_U32(ctx, 31, 0x29F5DCu);
    ctx->pc = 0x29F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F5D4u;
    // 0x29f5d8: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F5D4u, 0x29F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F5DCu;
label_29f5dc:
    // 0x29f5dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f5dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f5e0: 0x1660011f  bnez        $s3, . + 4 + (0x11F << 2)
    ctx->pc = 0x29F5E0u;
    {
        const bool branch_taken_0x29f5e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F5E0u;
        // 0x29f5e4: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f5e0) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F5E8u;
    // 0x29f5e8: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f5e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f5ec: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f5f0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f5f4: 0x24c6b6e0  addiu       $a2, $a2, -0x4920
    ctx->pc = 0x29f5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948576));
    // 0x29f5f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F5F8u;
    SET_GPR_U32(ctx, 31, 0x29F600u);
    ctx->pc = 0x29F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F5F8u;
    // 0x29f5fc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F5F8u, 0x29F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F600u;
label_29f600:
    // 0x29f600: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f600u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f604: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f604u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f608: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f60c: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x29F60Cu;
    {
        const bool branch_taken_0x29f60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F60Cu;
        // 0x29f610: 0x24c6b6f0  addiu       $a2, $a2, -0x4910 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f60c) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F614u;
label_29f614:
    // 0x29f614: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x29f614u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x29f618: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x29f618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f61c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x29f61cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x29f620: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x29f620u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29f624: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x29f624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x29f628: 0x3c037266  lui         $v1, 0x7266
    ctx->pc = 0x29f628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29286 << 16));
    // 0x29f62c: 0x34426c63  ori         $v0, $v0, 0x6C63
    ctx->pc = 0x29f62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27747);
    // 0x29f630: 0x34636c63  ori         $v1, $v1, 0x6C63
    ctx->pc = 0x29f630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27747);
    // 0x29f634: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x29f634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x29f638: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x29f638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x29f63c: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x29f63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x29f640: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x29f640u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x29f644: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x29f644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x29f648: 0x3c086b73  lui         $t0, 0x6B73
    ctx->pc = 0x29f648u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27507 << 16));
    // 0x29f64c: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x29f64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x29f650: 0x3c0a6e69  lui         $t2, 0x6E69
    ctx->pc = 0x29f650u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28265 << 16));
    // 0x29f654: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f658: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f65c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f660: 0x34c66463  ori         $a2, $a2, 0x6463
    ctx->pc = 0x29f660u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25699);
    // 0x29f664: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f668: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f66c: 0x35086c63  ori         $t0, $t0, 0x6C63
    ctx->pc = 0x29f66cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27747);
    // 0x29f670: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f670u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f674: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f678: 0x354a7363  ori         $t2, $t2, 0x7363
    ctx->pc = 0x29f678u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)29539);
    // 0x29f67c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x29f67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x29f680: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F680u;
    SET_GPR_U32(ctx, 31, 0x29F688u);
    ctx->pc = 0x29F684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F680u;
    // 0x29f684: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F680u, 0x29F688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F688u;
label_29f688:
    // 0x29f688: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f688u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f68c: 0x166000f4  bnez        $s3, . + 4 + (0xF4 << 2)
    ctx->pc = 0x29F68Cu;
    {
        const bool branch_taken_0x29f68c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F68Cu;
        // 0x29f690: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f68c) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F694u;
    // 0x29f694: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f698: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f698u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f69c: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f6a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f6a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F6A4u;
    SET_GPR_U32(ctx, 31, 0x29F6ACu);
    ctx->pc = 0x29F6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F6A4u;
    // 0x29f6a8: 0x24c6b700  addiu       $a2, $a2, -0x4900 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F6A4u, 0x29F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6ACu;
label_29f6ac:
    // 0x29f6ac: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f6acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f6b0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f6b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f6b8: 0x24c6b710  addiu       $a2, $a2, -0x48F0
    ctx->pc = 0x29f6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948624));
    // 0x29f6bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F6BCu;
    SET_GPR_U32(ctx, 31, 0x29F6C4u);
    ctx->pc = 0x29F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F6BCu;
    // 0x29f6c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F6BCu, 0x29F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6C4u;
label_29f6c4:
    // 0x29f6c4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f6c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f6c8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f6cc: 0x24c6b720  addiu       $a2, $a2, -0x48E0
    ctx->pc = 0x29f6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948640));
    // 0x29f6d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f6d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F6D4u;
    SET_GPR_U32(ctx, 31, 0x29F6DCu);
    ctx->pc = 0x29F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F6D4u;
    // 0x29f6d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F6D4u, 0x29F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6DCu;
label_29f6dc:
    // 0x29f6dc: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29f6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29f6e0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f6e4: 0x24c6b730  addiu       $a2, $a2, -0x48D0
    ctx->pc = 0x29f6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948656));
    // 0x29f6e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f6ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F6ECu;
    SET_GPR_U32(ctx, 31, 0x29F6F4u);
    ctx->pc = 0x29F6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F6ECu;
    // 0x29f6f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F6ECu, 0x29F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6F4u;
label_29f6f4:
    // 0x29f6f4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f6f8: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x29f6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29f6fc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f700: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x29F700u;
    {
        const bool branch_taken_0x29f700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F700u;
        // 0x29f704: 0x24c6b740  addiu       $a2, $a2, -0x48C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f700) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F708u;
label_29f708:
    // 0x29f708: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29f708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f70c: 0x3c027266  lui         $v0, 0x7266
    ctx->pc = 0x29f70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
    // 0x29f710: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29f710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29f714: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x29f714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x29f718: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29f718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29f71c: 0x34426c63  ori         $v0, $v0, 0x6C63
    ctx->pc = 0x29f71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27747);
    // 0x29f720: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x29f720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x29f724: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x29f724u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x29f728: 0x3c086e69  lui         $t0, 0x6E69
    ctx->pc = 0x29f728u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28265 << 16));
    // 0x29f72c: 0x3c0a6666  lui         $t2, 0x6666
    ctx->pc = 0x29f72cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26214 << 16));
    // 0x29f730: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f734: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f738: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f73c: 0x34c66463  ori         $a2, $a2, 0x6463
    ctx->pc = 0x29f73cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25699);
    // 0x29f740: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29f740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29f744: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f744u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f748: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f74c: 0x35087363  ori         $t0, $t0, 0x7363
    ctx->pc = 0x29f74cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29539);
    // 0x29f750: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f754: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f754u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f758: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29f758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29f75c: 0x354a6c63  ori         $t2, $t2, 0x6C63
    ctx->pc = 0x29f75cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)27747);
    // 0x29f760: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f764: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f764u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f768: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F768u;
    SET_GPR_U32(ctx, 31, 0x29F770u);
    ctx->pc = 0x29F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F768u;
    // 0x29f76c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F768u, 0x29F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F770u;
label_29f770:
    // 0x29f770: 0x144000bb  bnez        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x29F770u;
    {
        const bool branch_taken_0x29f770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F770u;
        // 0x29f774: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f770) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F778u;
    // 0x29f778: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f778u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f77c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f77cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f780: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f784: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f788: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F788u;
    SET_GPR_U32(ctx, 31, 0x29F790u);
    ctx->pc = 0x29F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F788u;
    // 0x29f78c: 0x24c6b750  addiu       $a2, $a2, -0x48B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F788u, 0x29F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F790u;
label_29f790:
    // 0x29f790: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f794: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f794u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f798: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f79c: 0x24c6b770  addiu       $a2, $a2, -0x4890
    ctx->pc = 0x29f79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948720));
    // 0x29f7a0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F7A0u;
    SET_GPR_U32(ctx, 31, 0x29F7A8u);
    ctx->pc = 0x29F7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F7A0u;
    // 0x29f7a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F7A0u, 0x29F7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7A8u;
label_29f7a8:
    // 0x29f7a8: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f7ac: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f7acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f7b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7b4: 0x24c6b780  addiu       $a2, $a2, -0x4880
    ctx->pc = 0x29f7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948736));
    // 0x29f7b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F7B8u;
    SET_GPR_U32(ctx, 31, 0x29F7C0u);
    ctx->pc = 0x29F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F7B8u;
    // 0x29f7bc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F7B8u, 0x29F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7C0u;
label_29f7c0:
    // 0x29f7c0: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29f7c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29f7c4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f7c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7cc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F7D0u;
    SET_GPR_U32(ctx, 31, 0x29F7D8u);
    ctx->pc = 0x29F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F7D0u;
    // 0x29f7d4: 0x24c6b790  addiu       $a2, $a2, -0x4870 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F7D0u, 0x29F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7D8u;
label_29f7d8:
    // 0x29f7d8: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x29f7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f7dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f7e0: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x29f7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29f7e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29f7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29F7E8u;
    SET_GPR_U32(ctx, 31, 0x29F7F0u);
    ctx->pc = 0x29F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F7E8u;
    // 0x29f7ec: 0x24a5bbc8  addiu       $a1, $a1, -0x4438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29F7E8u, 0x29F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7F0u;
label_29f7f0:
    // 0x29f7f0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f7f4: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x29f7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29f7f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f7f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f800: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x29F800u;
    {
        const bool branch_taken_0x29f800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F800u;
        // 0x29f804: 0x24c6b760  addiu       $a2, $a2, -0x48A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f800) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F808u;
label_29f808:
    // 0x29f808: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29f808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29f80c: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x29f80cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x29f810: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29f810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29f814: 0x3c066d66  lui         $a2, 0x6D66
    ctx->pc = 0x29f814u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28006 << 16));
    // 0x29f818: 0x3c086166  lui         $t0, 0x6166
    ctx->pc = 0x29f818u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24934 << 16));
    // 0x29f81c: 0x3c0a4c66  lui         $t2, 0x4C66
    ctx->pc = 0x29f81cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)19558 << 16));
    // 0x29f820: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f824: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f828: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29f828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29f82c: 0x34c66b63  ori         $a2, $a2, 0x6B63
    ctx->pc = 0x29f82cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27491);
    // 0x29f830: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f834: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f838: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29f838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29f83c: 0x35086b63  ori         $t0, $t0, 0x6B63
    ctx->pc = 0x29f83cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27491);
    // 0x29f840: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29f840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29f844: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f848: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f84c: 0x354a6b63  ori         $t2, $t2, 0x6B63
    ctx->pc = 0x29f84cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)27491);
    // 0x29f850: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29f850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29f854: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f854u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f858: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f85c: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F85Cu;
    SET_GPR_U32(ctx, 31, 0x29F864u);
    ctx->pc = 0x29F860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F85Cu;
    // 0x29f860: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F85Cu, 0x29F864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F864u;
label_29f864:
    // 0x29f864: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f864u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f868: 0x1660007d  bnez        $s3, . + 4 + (0x7D << 2)
    ctx->pc = 0x29F868u;
    {
        const bool branch_taken_0x29f868 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F868u;
        // 0x29f86c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f868) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F870u;
    // 0x29f870: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f874: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29f874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29f878: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f87c: 0x24c6d508  addiu       $a2, $a2, -0x2AF8
    ctx->pc = 0x29f87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956296));
    // 0x29f880: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F880u;
    SET_GPR_U32(ctx, 31, 0x29F888u);
    ctx->pc = 0x29F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F880u;
    // 0x29f884: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F880u, 0x29F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F888u;
label_29f888:
    // 0x29f888: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29f888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29f88c: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f88cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f890: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f894: 0x24c6d510  addiu       $a2, $a2, -0x2AF0
    ctx->pc = 0x29f894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956304));
    // 0x29f898: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F898u;
    SET_GPR_U32(ctx, 31, 0x29F8A0u);
    ctx->pc = 0x29F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F898u;
    // 0x29f89c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F898u, 0x29F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F8A0u;
label_29f8a0:
    // 0x29f8a0: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x29f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f8a4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x29F8A4u;
    {
        const bool branch_taken_0x29f8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F8A4u;
        // 0x29f8a8: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f8a4) {
            ctx->pc = 0x29F8F4u;
            goto label_29f8f4;
        }
    }
    ctx->pc = 0x29F8ACu;
    // 0x29f8ac: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x29f8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29f8b0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f8b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f8b4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x29f8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x29f8b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x29f8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f8bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f8bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f8c0: 0x0  nop
    ctx->pc = 0x29f8c0u;
    // NOP
    // 0x29f8c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x29f8c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29f8c8: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x29f8c8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x29f8cc: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x29f8ccu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x29f8d0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F8D0u;
    SET_GPR_U32(ctx, 31, 0x29F8D8u);
    ctx->pc = 0x29F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F8D0u;
    // 0x29f8d4: 0x2610b7a0  addiu       $s0, $s0, -0x4860 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F8D0u, 0x29F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F8D8u;
label_29f8d8:
    // 0x29f8d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f8dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f8e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f8e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f8e4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F8E4u;
    SET_GPR_U32(ctx, 31, 0x29F8ECu);
    ctx->pc = 0x29F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F8E4u;
    // 0x29f8e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F8E4u, 0x29F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F8ECu;
label_29f8ec:
    // 0x29f8ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29F8ECu;
    {
        const bool branch_taken_0x29f8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F8ECu;
        // 0x29f8f0: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f8ec) {
            ctx->pc = 0x29F90Cu;
            goto label_29f90c;
        }
    }
    ctx->pc = 0x29F8F4u;
label_29f8f4:
    // 0x29f8f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f8f8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f8fc: 0x24a5bc08  addiu       $a1, $a1, -0x43F8
    ctx->pc = 0x29f8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949896));
    // 0x29f900: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F900u;
    SET_GPR_U32(ctx, 31, 0x29F908u);
    ctx->pc = 0x29F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F900u;
    // 0x29f904: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F900u, 0x29F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F908u;
label_29f908:
    // 0x29f908: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29f908u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_29f90c:
    // 0x29f90c: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f90cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f910: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f914: 0x24c6d518  addiu       $a2, $a2, -0x2AE8
    ctx->pc = 0x29f914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956312));
label_29f918:
    // 0x29f918: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F918u;
    SET_GPR_U32(ctx, 31, 0x29F920u);
    ctx->pc = 0x29F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F918u;
    // 0x29f91c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F918u, 0x29F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F920u;
label_29f920:
    // 0x29f920: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x29F920u;
    {
        const bool branch_taken_0x29f920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f920) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F928u;
label_29f928:
    // 0x29f928: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29f928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f92c: 0x3c026274  lui         $v0, 0x6274
    ctx->pc = 0x29f92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25204 << 16));
    // 0x29f930: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x29f930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x29f934: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29f934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29f938: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29f938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29f93c: 0x34427063  ori         $v0, $v0, 0x7063
    ctx->pc = 0x29f93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28771);
    // 0x29f940: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x29f940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x29f944: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x29f944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x29f948: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x29f948u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x29f94c: 0x3c0a7470  lui         $t2, 0x7470
    ctx->pc = 0x29f94cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29808 << 16));
    // 0x29f950: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f954: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f958: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f95c: 0x34c67063  ori         $a2, $a2, 0x7063
    ctx->pc = 0x29f95cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28771);
    // 0x29f960: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29f960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29f964: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f968: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f96c: 0x35087063  ori         $t0, $t0, 0x7063
    ctx->pc = 0x29f96cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28771);
    // 0x29f970: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f974: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f974u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f978: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29f978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29f97c: 0x354a7063  ori         $t2, $t2, 0x7063
    ctx->pc = 0x29f97cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)28771);
    // 0x29f980: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f984: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f984u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f988: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F988u;
    SET_GPR_U32(ctx, 31, 0x29F990u);
    ctx->pc = 0x29F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F988u;
    // 0x29f98c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F988u, 0x29F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F990u;
label_29f990:
    // 0x29f990: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f994: 0x16600032  bnez        $s3, . + 4 + (0x32 << 2)
    ctx->pc = 0x29F994u;
    {
        const bool branch_taken_0x29f994 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F994u;
        // 0x29f998: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f994) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F99Cu;
    // 0x29f99c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f99cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f9a0: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f9a4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f9a8: 0x24c6b7c0  addiu       $a2, $a2, -0x4840
    ctx->pc = 0x29f9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948800));
    // 0x29f9ac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F9ACu;
    SET_GPR_U32(ctx, 31, 0x29F9B4u);
    ctx->pc = 0x29F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F9ACu;
    // 0x29f9b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F9ACu, 0x29F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F9B4u;
label_29f9b4:
    // 0x29f9b4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x29f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f9b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29F9B8u;
    {
        const bool branch_taken_0x29f9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F9B8u;
        // 0x29f9bc: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f9b8) {
            ctx->pc = 0x29F9FCu;
            goto label_29f9fc;
        }
    }
    ctx->pc = 0x29F9C0u;
    // 0x29f9c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f9c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f9c4: 0x0  nop
    ctx->pc = 0x29f9c4u;
    // NOP
    // 0x29f9c8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f9c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f9cc: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x29f9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f9d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f9d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f9d4: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29f9d4u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29f9d8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F9D8u;
    SET_GPR_U32(ctx, 31, 0x29F9E0u);
    ctx->pc = 0x29F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F9D8u;
    // 0x29f9dc: 0x2610b7d0  addiu       $s0, $s0, -0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F9D8u, 0x29F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F9E0u;
label_29f9e0:
    // 0x29f9e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f9e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f9e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f9ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F9ECu;
    SET_GPR_U32(ctx, 31, 0x29F9F4u);
    ctx->pc = 0x29F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F9ECu;
    // 0x29f9f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F9ECu, 0x29F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F9F4u;
label_29f9f4:
    // 0x29f9f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29F9F4u;
    {
        const bool branch_taken_0x29f9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F9F4u;
        // 0x29f9f8: 0x8fa70048  lw          $a3, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f9f4) {
            ctx->pc = 0x29FA14u;
            goto label_29fa14;
        }
    }
    ctx->pc = 0x29F9FCu;
label_29f9fc:
    // 0x29f9fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fa00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29fa00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fa04: 0x24a5b7e0  addiu       $a1, $a1, -0x4820
    ctx->pc = 0x29fa04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948832));
    // 0x29fa08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FA08u;
    SET_GPR_U32(ctx, 31, 0x29FA10u);
    ctx->pc = 0x29FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA08u;
    // 0x29fa0c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FA08u, 0x29FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA10u;
label_29fa10:
    // 0x29fa10: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29fa10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_29fa14:
    // 0x29fa14: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fa14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fa18: 0x24c6b7f0  addiu       $a2, $a2, -0x4810
    ctx->pc = 0x29fa18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948848));
    // 0x29fa1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29fa1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fa20: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FA20u;
    SET_GPR_U32(ctx, 31, 0x29FA28u);
    ctx->pc = 0x29FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA20u;
    // 0x29fa24: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FA20u, 0x29FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA28u;
label_29fa28:
    // 0x29fa28: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29fa28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29fa2c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fa2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fa30: 0x24c6b800  addiu       $a2, $a2, -0x4800
    ctx->pc = 0x29fa30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948864));
    // 0x29fa34: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fa38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FA38u;
    SET_GPR_U32(ctx, 31, 0x29FA40u);
    ctx->pc = 0x29FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA38u;
    // 0x29fa3c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FA38u, 0x29FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA40u;
label_29fa40:
    // 0x29fa40: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fa40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fa44: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29fa44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29fa48: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29fa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fa4c: 0x24c6b810  addiu       $a2, $a2, -0x47F0
    ctx->pc = 0x29fa4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948880));
    // 0x29fa50: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FA50u;
    SET_GPR_U32(ctx, 31, 0x29FA58u);
    ctx->pc = 0x29FA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA50u;
    // 0x29fa54: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FA50u, 0x29FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA58u;
label_29fa58:
    // 0x29fa58: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x29FA58u;
    {
        const bool branch_taken_0x29fa58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FA58u;
        // 0x29fa5c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fa58) {
            ctx->pc = 0x29FA98u;
            goto label_29fa98;
        }
    }
    ctx->pc = 0x29FA60u;
label_29fa60:
    // 0x29fa60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29fa64: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29FA64u;
    {
        const bool branch_taken_0x29fa64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x29FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FA64u;
        // 0x29fa68: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fa64) {
            ctx->pc = 0x29FA84u;
            goto label_29fa84;
        }
    }
    ctx->pc = 0x29FA6Cu;
    // 0x29fa6c: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29fa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29fa70: 0x24a5bc18  addiu       $a1, $a1, -0x43E8
    ctx->pc = 0x29fa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949912));
    // 0x29fa74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FA74u;
    SET_GPR_U32(ctx, 31, 0x29FA7Cu);
    ctx->pc = 0x29FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA74u;
    // 0x29fa78: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FA74u, 0x29FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA7Cu;
label_29fa7c:
    // 0x29fa7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29FA7Cu;
    {
        const bool branch_taken_0x29fa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FA7Cu;
        // 0x29fa80: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fa7c) {
            ctx->pc = 0x29FA9Cu;
            goto label_29fa9c;
        }
    }
    ctx->pc = 0x29FA84u;
label_29fa84:
    // 0x29fa84: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fa84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fa88: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29fa88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29fa8c: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x29fa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x29fa90: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FA90u;
    SET_GPR_U32(ctx, 31, 0x29FA98u);
    ctx->pc = 0x29FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA90u;
    // 0x29fa94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FA90u, 0x29FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA98u;
label_29fa98:
    // 0x29fa98: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x29fa98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_29fa9c:
    // 0x29fa9c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x29fa9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29faa0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x29faa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29faa4: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x29faa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29faa8: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x29faa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29faac: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x29faacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29fab0: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x29fab0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29fab4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x29fab4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29fab8: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x29fab8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29fabc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x29fabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29fac0: 0x3e00008  jr          $ra
    ctx->pc = 0x29FAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FAC0u;
        // 0x29fac4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29FAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29FAC8u;
    // 0x29fac8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x29fac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x29facc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29faccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29fad0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x29fad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x29fad4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x29fad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x29fad8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29fad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fadc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x29fadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x29fae0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x29fae0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fae4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x29fae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x29fae8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29fae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29faec: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x29faecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x29faf0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29faf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29faf4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x29faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x29faf8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x29faf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fafc: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x29fafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x29fb00: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x29fb00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fb04: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x29fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x29fb08: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x29fb08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fb0c: 0x8fb100f8  lw          $s1, 0xF8($sp)
    ctx->pc = 0x29fb0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x29fb10: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fb10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fb14: 0x8fbe00f0  lw          $fp, 0xF0($sp)
    ctx->pc = 0x29fb14u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x29fb18: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x29fb18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29fb1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x29fb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x29fb20: 0x24a5bcc0  addiu       $a1, $a1, -0x4340
    ctx->pc = 0x29fb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950080));
    // 0x29fb24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x29fb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x29fb28: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x29fb28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fb2c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x29fb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x29fb30: 0x244abc88  addiu       $t2, $v0, -0x4378
    ctx->pc = 0x29fb30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950024));
    // 0x29fb34: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x29fb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29fb38: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x29fb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29fb3c: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x29fb3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x29fb40: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x29fb40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x29fb44: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x29fb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x29fb48: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x29fb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x29fb4c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x29fb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb50: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x29fb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb54: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x29fb54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb58: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x29fb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb5c: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x29fb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb60: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x29fb60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb64: 0x6943001f  ldl         $v1, 0x1F($t2)
    ctx->pc = 0x29fb64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29fb68: 0x6d430018  ldr         $v1, 0x18($t2)
    ctx->pc = 0x29fb68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29fb6c: 0x69480027  ldl         $t0, 0x27($t2)
    ctx->pc = 0x29fb6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x29fb70: 0x6d480020  ldr         $t0, 0x20($t2)
    ctx->pc = 0x29fb70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x29fb74: 0x6949002f  ldl         $t1, 0x2F($t2)
    ctx->pc = 0x29fb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x29fb78: 0x6d490028  ldr         $t1, 0x28($t2)
    ctx->pc = 0x29fb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x29fb7c: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x29fb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb80: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x29fb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb84: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x29fb84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb88: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x29fb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb8c: 0xb3a9002f  sdl         $t1, 0x2F($sp)
    ctx->pc = 0x29fb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb90: 0xb7a90028  sdr         $t1, 0x28($sp)
    ctx->pc = 0x29fb90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb94: 0x8d430030  lw          $v1, 0x30($t2)
    ctx->pc = 0x29fb94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x16BCB8u));
    // 0x29fb98: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29fb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29fb9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29FB9Cu;
    SET_GPR_U32(ctx, 31, 0x29FBA4u);
    ctx->pc = 0x29FBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FB9Cu;
    // 0x29fba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29FB9Cu, 0x29FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FBA4u;
label_29fba4:
    // 0x29fba4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fba8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29fbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbb0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FBB0u;
    SET_GPR_U32(ctx, 31, 0x29FBB8u);
    ctx->pc = 0x29FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FBB0u;
    // 0x29fbb4: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FBB0u, 0x29FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FBB8u;
label_29fbb8:
    // 0x29fbb8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29fbb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29fbbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fbbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbc0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29fbc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29fbc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29fbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FBC8u;
    SET_GPR_U32(ctx, 31, 0x29FBD0u);
    ctx->pc = 0x29FBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FBC8u;
    // 0x29fbcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FBC8u, 0x29FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FBD0u;
label_29fbd0:
    // 0x29fbd0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fbd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29fbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbd8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FBD8u;
    SET_GPR_U32(ctx, 31, 0x29FBE0u);
    ctx->pc = 0x29FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FBD8u;
    // 0x29fbdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FBD8u, 0x29FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FBE0u;
label_29fbe0:
    // 0x29fbe0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x29fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29fbe4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fbe8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29fbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29fbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29fbf4: 0x24c6bd08  addiu       $a2, $a2, -0x42F8
    ctx->pc = 0x29fbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950152));
    // 0x29fbf8: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x29fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x29fbfc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FBFCu;
    SET_GPR_U32(ctx, 31, 0x29FC04u);
    ctx->pc = 0x29FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FBFCu;
    // 0x29fc00: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FBFCu, 0x29FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC04u;
label_29fc04:
    // 0x29fc04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fc04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29fc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc0c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FC0Cu;
    SET_GPR_U32(ctx, 31, 0x29FC14u);
    ctx->pc = 0x29FC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FC0Cu;
    // 0x29fc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FC0Cu, 0x29FC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC14u;
label_29fc14:
    // 0x29fc14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fc14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29fc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FC1Cu;
    SET_GPR_U32(ctx, 31, 0x29FC24u);
    ctx->pc = 0x29FC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FC1Cu;
    // 0x29fc20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FC1Cu, 0x29FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC24u;
label_29fc24:
    // 0x29fc24: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29fc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fc28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FC2Cu;
    SET_GPR_U32(ctx, 31, 0x29FC34u);
    ctx->pc = 0x29FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FC2Cu;
    // 0x29fc30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FC2Cu, 0x29FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC34u;
label_29fc34:
    // 0x29fc34: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29fc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fc38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FC3Cu;
    SET_GPR_U32(ctx, 31, 0x29FC44u);
    ctx->pc = 0x29FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FC3Cu;
    // 0x29fc40: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FC3Cu, 0x29FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC44u;
label_29fc44:
    // 0x29fc44: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x29fc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29fc48: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x29fc48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29fc4c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x29fc4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29fc50: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x29fc50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29fc54: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x29fc54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29fc58: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x29fc58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29fc5c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x29fc5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29fc60: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x29fc60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29fc64: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x29fc64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29fc68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x29fc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29fc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x29FC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FC6Cu;
        // 0x29fc70: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29FC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29FC74u;
    // 0x29fc74: 0x0  nop
    ctx->pc = 0x29fc74u;
    // NOP
    // 0x29fc78: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x29fc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x29fc7c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x29fc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x29fc80: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x29fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x29fc84: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x29fc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x29fc88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x29fc88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc8c: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x29fc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x29fc90: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x29fc90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc94: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x29fc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x29fc98: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x29fc98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc9c: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x29fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x29fca0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x29fca0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fca4: 0x8fb00148  lw          $s0, 0x148($sp)
    ctx->pc = 0x29fca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x29fca8: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x29fca8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fcac: 0xafa90094  sw          $t1, 0x94($sp)
    ctx->pc = 0x29fcacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 9));
    // 0x29fcb0: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x29fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x29fcb4: 0xafab009c  sw          $t3, 0x9C($sp)
    ctx->pc = 0x29fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 11));
    // 0x29fcb8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x29fcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x29fcbc: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x29fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x29fcc0: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x29fcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x29fcc4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x29fcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x29fcc8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x29fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x29fccc: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x29fcccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x29fcd0: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x29fcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x29fcd4: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x29fcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x29fcd8: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x29FCD8u;
    SET_GPR_U32(ctx, 31, 0x29FCE0u);
    ctx->pc = 0x29FCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FCD8u;
    // 0x29fcdc: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x29FCD8u, 0x29FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FCE0u;
label_29fce0:
    // 0x29fce0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fce4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x29fce4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fce8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x29fce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x29fcec: 0x27a70084  addiu       $a3, $sp, 0x84
    ctx->pc = 0x29fcecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x29fcf0: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x29fcf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x29fcf4: 0x27a9008c  addiu       $t1, $sp, 0x8C
    ctx->pc = 0x29fcf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x29fcf8: 0x27aa0090  addiu       $t2, $sp, 0x90
    ctx->pc = 0x29fcf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x29fcfc: 0x245407d7  addiu       $s4, $v0, 0x7D7
    ctx->pc = 0x29fcfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 2007));
    // 0x29fd00: 0x24a5bd18  addiu       $a1, $a1, -0x42E8
    ctx->pc = 0x29fd00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950168));
    // 0x29fd04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29FD04u;
    SET_GPR_U32(ctx, 31, 0x29FD0Cu);
    ctx->pc = 0x29FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD04u;
    // 0x29fd08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29FD04u, 0x29FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD0Cu;
label_29fd0c:
    // 0x29fd0c: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x29fd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29fd10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29fd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd14: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x29FD14u;
    SET_GPR_U32(ctx, 31, 0x29FD1Cu);
    ctx->pc = 0x29FD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD14u;
    // 0x29fd18: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x29FD14u, 0x29FD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD1Cu;
label_29fd1c:
    // 0x29fd1c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x29fd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x29fd20: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x29fd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29fd24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29fd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd28: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x29FD28u;
    SET_GPR_U32(ctx, 31, 0x29FD30u);
    ctx->pc = 0x29FD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD28u;
    // 0x29fd2c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x29FD28u, 0x29FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD30u;
label_29fd30:
    // 0x29fd30: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x29fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x29fd34: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x29fd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29fd38: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x29FD38u;
    SET_GPR_U32(ctx, 31, 0x29FD40u);
    ctx->pc = 0x29FD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD38u;
    // 0x29fd3c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x29FD38u, 0x29FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD40u;
label_29fd40:
    // 0x29fd40: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x29fd40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x29fd44: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x29fd44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x29fd48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x29fd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd4c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x29FD4Cu;
    SET_GPR_U32(ctx, 31, 0x29FD54u);
    ctx->pc = 0x29FD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD4Cu;
    // 0x29fd50: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x29FD4Cu, 0x29FD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD54u;
label_29fd54:
    // 0x29fd54: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fd54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fd58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29fd58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29fd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FD60u;
    SET_GPR_U32(ctx, 31, 0x29FD68u);
    ctx->pc = 0x29FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD60u;
    // 0x29fd64: 0x24a5bd98  addiu       $a1, $a1, -0x4268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FD60u, 0x29FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD68u;
label_29fd68:
    // 0x29fd68: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x29fd68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x29fd6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29fd6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd70: 0x2631d500  addiu       $s1, $s1, -0x2B00
    ctx->pc = 0x29fd70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956288));
    // 0x29fd74: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29fd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd78: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FD78u;
    SET_GPR_U32(ctx, 31, 0x29FD80u);
    ctx->pc = 0x29FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD78u;
    // 0x29fd7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FD78u, 0x29FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD80u;
label_29fd80:
    // 0x29fd80: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fd80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fd84: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29fd84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fd88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd8c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x29fd8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd90: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29fd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FD94u;
    SET_GPR_U32(ctx, 31, 0x29FD9Cu);
    ctx->pc = 0x29FD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD94u;
    // 0x29fd98: 0x24c6bda8  addiu       $a2, $a2, -0x4258 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FD94u, 0x29FD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD9Cu;
label_29fd9c:
    // 0x29fd9c: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x29fd9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x29fda0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fda0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fda4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fda8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29fda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fdac: 0x24c6bdb8  addiu       $a2, $a2, -0x4248
    ctx->pc = 0x29fdacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950328));
    // 0x29fdb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FDB0u;
    SET_GPR_U32(ctx, 31, 0x29FDB8u);
    ctx->pc = 0x29FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FDB0u;
    // 0x29fdb4: 0x2873821  addu        $a3, $s4, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FDB0u, 0x29FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FDB8u;
label_29fdb8:
    // 0x29fdb8: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x29fdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x29fdbc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fdbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fdc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fdc4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x29fdc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fdc8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FDC8u;
    SET_GPR_U32(ctx, 31, 0x29FDD0u);
    ctx->pc = 0x29FDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FDC8u;
    // 0x29fdcc: 0x24c6bdc8  addiu       $a2, $a2, -0x4238 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FDC8u, 0x29FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FDD0u;
label_29fdd0:
    // 0x29fdd0: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x29fdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x29fdd4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fdd8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29fdd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fde0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FDE0u;
    SET_GPR_U32(ctx, 31, 0x29FDE8u);
    ctx->pc = 0x29FDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FDE0u;
    // 0x29fde4: 0x24c6bdd8  addiu       $a2, $a2, -0x4228 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FDE0u, 0x29FDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FDE8u;
label_29fde8:
    // 0x29fde8: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x29fde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x29fdec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29fdecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fdf0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FDF0u;
    SET_GPR_U32(ctx, 31, 0x29FDF8u);
    ctx->pc = 0x29FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FDF0u;
    // 0x29fdf4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FDF0u, 0x29FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FDF8u;
label_29fdf8:
    // 0x29fdf8: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x29fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x29fdfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29fdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fe00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FE00u;
    SET_GPR_U32(ctx, 31, 0x29FE08u);
    ctx->pc = 0x29FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FE00u;
    // 0x29fe04: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FE00u, 0x29FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FE08u;
label_29fe08:
    // 0x29fe08: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x29fe08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x29fe0c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x29fe0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x29fe10: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x29fe10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x29fe14: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x29fe14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x29fe18: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x29fe18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x29fe1c: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x29fe1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29fe20: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x29fe20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29fe24: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x29fe24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29fe28: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x29fe28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29fe2c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x29fe2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29fe30: 0x3e00008  jr          $ra
    ctx->pc = 0x29FE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FE30u;
        // 0x29fe34: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29FE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29FE38u;
}
