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

// Function: FUN_004c94c8
// Address: 0x4c94c8 - 0x4ca740
void FUN_004c94c8_0x4c94c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c94c8_0x4c94c8");
#endif

    switch (ctx->pc) {
        case 0x4c9514u: goto label_4c9514;
        case 0x4c953cu: goto label_4c953c;
        case 0x4c9568u: goto label_4c9568;
        case 0x4c9570u: goto label_4c9570;
        case 0x4c9578u: goto label_4c9578;
        case 0x4c9584u: goto label_4c9584;
        case 0x4c95d0u: goto label_4c95d0;
        case 0x4c95e0u: goto label_4c95e0;
        case 0x4c95f8u: goto label_4c95f8;
        case 0x4c9608u: goto label_4c9608;
        case 0x4c9624u: goto label_4c9624;
        case 0x4c9640u: goto label_4c9640;
        case 0x4c9658u: goto label_4c9658;
        case 0x4c9660u: goto label_4c9660;
        case 0x4c9698u: goto label_4c9698;
        case 0x4c96b0u: goto label_4c96b0;
        case 0x4c96c0u: goto label_4c96c0;
        case 0x4c96d0u: goto label_4c96d0;
        case 0x4c96e0u: goto label_4c96e0;
        case 0x4c96f0u: goto label_4c96f0;
        case 0x4c9708u: goto label_4c9708;
        case 0x4c9718u: goto label_4c9718;
        case 0x4c9728u: goto label_4c9728;
        case 0x4c9738u: goto label_4c9738;
        case 0x4c9744u: goto label_4c9744;
        case 0x4c9778u: goto label_4c9778;
        case 0x4c9780u: goto label_4c9780;
        case 0x4c9794u: goto label_4c9794;
        case 0x4c97a4u: goto label_4c97a4;
        case 0x4c97acu: goto label_4c97ac;
        case 0x4c97b8u: goto label_4c97b8;
        case 0x4c97c4u: goto label_4c97c4;
        case 0x4c97e4u: goto label_4c97e4;
        case 0x4c97f8u: goto label_4c97f8;
        case 0x4c9808u: goto label_4c9808;
        case 0x4c9820u: goto label_4c9820;
        case 0x4c9834u: goto label_4c9834;
        case 0x4c9844u: goto label_4c9844;
        case 0x4c9884u: goto label_4c9884;
        case 0x4c9898u: goto label_4c9898;
        case 0x4c98b0u: goto label_4c98b0;
        case 0x4c9900u: goto label_4c9900;
        case 0x4c9910u: goto label_4c9910;
        case 0x4c9924u: goto label_4c9924;
        case 0x4c9950u: goto label_4c9950;
        case 0x4c9974u: goto label_4c9974;
        case 0x4c998cu: goto label_4c998c;
        case 0x4c999cu: goto label_4c999c;
        case 0x4c99acu: goto label_4c99ac;
        case 0x4c99bcu: goto label_4c99bc;
        case 0x4c99ccu: goto label_4c99cc;
        case 0x4c99e4u: goto label_4c99e4;
        case 0x4c99f4u: goto label_4c99f4;
        case 0x4c9a04u: goto label_4c9a04;
        case 0x4c9a14u: goto label_4c9a14;
        case 0x4c9a20u: goto label_4c9a20;
        case 0x4c9a54u: goto label_4c9a54;
        case 0x4c9a88u: goto label_4c9a88;
        case 0x4c9aa0u: goto label_4c9aa0;
        case 0x4c9ab8u: goto label_4c9ab8;
        case 0x4c9ac8u: goto label_4c9ac8;
        case 0x4c9ad8u: goto label_4c9ad8;
        case 0x4c9ae8u: goto label_4c9ae8;
        case 0x4c9af8u: goto label_4c9af8;
        case 0x4c9b10u: goto label_4c9b10;
        case 0x4c9b20u: goto label_4c9b20;
        case 0x4c9b30u: goto label_4c9b30;
        case 0x4c9b40u: goto label_4c9b40;
        case 0x4c9b4cu: goto label_4c9b4c;
        case 0x4c9b80u: goto label_4c9b80;
        case 0x4c9bf8u: goto label_4c9bf8;
        case 0x4c9c0cu: goto label_4c9c0c;
        case 0x4c9cbcu: goto label_4c9cbc;
        case 0x4c9da4u: goto label_4c9da4;
        case 0x4c9db4u: goto label_4c9db4;
        case 0x4c9dbcu: goto label_4c9dbc;
        case 0x4c9de0u: goto label_4c9de0;
        case 0x4c9df8u: goto label_4c9df8;
        case 0x4c9e08u: goto label_4c9e08;
        case 0x4c9e18u: goto label_4c9e18;
        case 0x4c9e28u: goto label_4c9e28;
        case 0x4c9e38u: goto label_4c9e38;
        case 0x4c9e50u: goto label_4c9e50;
        case 0x4c9e60u: goto label_4c9e60;
        case 0x4c9e70u: goto label_4c9e70;
        case 0x4c9e80u: goto label_4c9e80;
        case 0x4c9e8cu: goto label_4c9e8c;
        case 0x4c9ec0u: goto label_4c9ec0;
        case 0x4c9f74u: goto label_4c9f74;
        case 0x4c9fdcu: goto label_4c9fdc;
        case 0x4c9fecu: goto label_4c9fec;
        case 0x4c9ff4u: goto label_4c9ff4;
        case 0x4ca018u: goto label_4ca018;
        case 0x4ca030u: goto label_4ca030;
        case 0x4ca040u: goto label_4ca040;
        case 0x4ca050u: goto label_4ca050;
        case 0x4ca060u: goto label_4ca060;
        case 0x4ca070u: goto label_4ca070;
        case 0x4ca088u: goto label_4ca088;
        case 0x4ca098u: goto label_4ca098;
        case 0x4ca0a8u: goto label_4ca0a8;
        case 0x4ca0b8u: goto label_4ca0b8;
        case 0x4ca0c4u: goto label_4ca0c4;
        case 0x4ca0f8u: goto label_4ca0f8;
        case 0x4ca180u: goto label_4ca180;
        case 0x4ca248u: goto label_4ca248;
        case 0x4ca270u: goto label_4ca270;
        case 0x4ca280u: goto label_4ca280;
        case 0x4ca288u: goto label_4ca288;
        case 0x4ca2acu: goto label_4ca2ac;
        case 0x4ca2c4u: goto label_4ca2c4;
        case 0x4ca2d4u: goto label_4ca2d4;
        case 0x4ca2e4u: goto label_4ca2e4;
        case 0x4ca2f4u: goto label_4ca2f4;
        case 0x4ca304u: goto label_4ca304;
        case 0x4ca31cu: goto label_4ca31c;
        case 0x4ca32cu: goto label_4ca32c;
        case 0x4ca33cu: goto label_4ca33c;
        case 0x4ca34cu: goto label_4ca34c;
        case 0x4ca358u: goto label_4ca358;
        case 0x4ca38cu: goto label_4ca38c;
        case 0x4ca4ecu: goto label_4ca4ec;
        case 0x4ca4fcu: goto label_4ca4fc;
        case 0x4ca528u: goto label_4ca528;
        case 0x4ca530u: goto label_4ca530;
        case 0x4ca580u: goto label_4ca580;
        case 0x4ca588u: goto label_4ca588;
        case 0x4ca5b8u: goto label_4ca5b8;
        case 0x4ca610u: goto label_4ca610;
        case 0x4ca630u: goto label_4ca630;
        case 0x4ca6e8u: goto label_4ca6e8;
        default: break;
    }

    ctx->pc = 0x4c94c8u;

    // 0x4c94c8: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x4c94c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x4c94cc: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x4c94ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x4c94d0: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x4c94d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x4c94d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4c94d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c94d8: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x4c94d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x4c94dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4c94dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c94e0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x4c94e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x4c94e4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4c94e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c94e8: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x4c94e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x4c94ec: 0x2415002a  addiu       $s5, $zero, 0x2A
    ctx->pc = 0x4c94ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4c94f0: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x4c94f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x4c94f4: 0xe7b50158  swc1        $f21, 0x158($sp)
    ctx->pc = 0x4c94f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x4c94f8: 0xe7b40150  swc1        $f20, 0x150($sp)
    ctx->pc = 0x4c94f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x4c94fc: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x4c94fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x4c9500: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x4c9500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x4c9504: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x4c9504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x4c9508: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x4c9508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x4c950c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C950Cu;
    SET_GPR_U32(ctx, 31, 0x4C9514u);
    ctx->pc = 0x4C9510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C950Cu;
    // 0x4c9510: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C950Cu, 0x4C9514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9514u;
label_4c9514:
    // 0x4c9514: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c9514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9518: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x4c9518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x4c951c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c951cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c9520: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c9520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9524: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4c9524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4c9528: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4c9528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c952c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c952cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9530: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4c9530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4c9534: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C9534u;
    SET_GPR_U32(ctx, 31, 0x4C953Cu);
    ctx->pc = 0x4C9538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9534u;
    // 0x4c9538: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C9534u, 0x4C953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C953Cu;
label_4c953c:
    // 0x4c953c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4c953cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9540: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4c9540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4c9544: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c9544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c9548: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x4c9548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x4c954c: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x4c954cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x4c9550: 0x46000d41  sub.s       $f21, $f1, $f0
    ctx->pc = 0x4c9550u;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4c9554: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x4c9554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x4c9558: 0x46000d00  add.s       $f20, $f1, $f0
    ctx->pc = 0x4c9558u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4c955c: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x4c955cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x4c9560: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4C9560u;
    SET_GPR_U32(ctx, 31, 0x4C9568u);
    ctx->pc = 0x4C9564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9560u;
    // 0x4c9564: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4C9560u, 0x4C9568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9568u;
label_4c9568:
    // 0x4c9568: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4c9568u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c956c: 0x0  nop
    ctx->pc = 0x4c956cu;
    // NOP
label_4c9570:
    // 0x4c9570: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C9570u;
    SET_GPR_U32(ctx, 31, 0x4C9578u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C9570u, 0x4C9578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9578u;
label_4c9578:
    // 0x4c9578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c957c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C957Cu;
    SET_GPR_U32(ctx, 31, 0x4C9584u);
    ctx->pc = 0x4C9580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C957Cu;
    // 0x4c9580: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C957Cu, 0x4C9584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9584u;
label_4c9584:
    // 0x4c9584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c9584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9588: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4c9588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c958c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c958cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c9590: 0x14750025  bne         $v1, $s5, . + 4 + (0x25 << 2)
    ctx->pc = 0x4C9590u;
    {
        const bool branch_taken_0x4c9590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4C9594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9590u;
        // 0x4c9594: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9590) {
            ctx->pc = 0x4C9628u;
            goto label_4c9628;
        }
    }
    ctx->pc = 0x4C9598u;
    // 0x4c9598: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4c9598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4c959c: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x4c959cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x4c95a0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c95a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c95a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C95A4u;
    {
        const bool branch_taken_0x4c95a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C95A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C95A4u;
        // 0x4c95a8: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c95a4) {
            ctx->pc = 0x4C95C4u;
            goto label_4c95c4;
        }
    }
    ctx->pc = 0x4C95ACu;
    // 0x4c95ac: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4c95acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c95b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c95b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c95b4: 0x0  nop
    ctx->pc = 0x4c95b4u;
    // NOP
    // 0x4c95b8: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4C95B8u;
    {
        const bool branch_taken_0x4c95b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c95b8) {
            ctx->pc = 0x4C95BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C95B8u;
            // 0x4c95bc: 0xafb0009c  sw          $s0, 0x9C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C95C4u;
            goto label_4c95c4;
        }
    }
    ctx->pc = 0x4C95C0u;
    // 0x4c95c0: 0xafb00098  sw          $s0, 0x98($sp)
    ctx->pc = 0x4c95c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 16));
label_4c95c4:
    // 0x4c95c4: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4c95c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4c95c8: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x4C95C8u;
    SET_GPR_U32(ctx, 31, 0x4C95D0u);
    ctx->pc = 0x4C95CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C95C8u;
    // 0x4c95cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4C95C8u, 0x4C95D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C95D0u;
label_4c95d0:
    // 0x4c95d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C95D0u;
    {
        const bool branch_taken_0x4c95d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c95d0) {
            ctx->pc = 0x4C95F0u;
            goto label_4c95f0;
        }
    }
    ctx->pc = 0x4C95D8u;
    // 0x4c95d8: 0xc183faa  jal         func_60FEA8
    ctx->pc = 0x4C95D8u;
    SET_GPR_U32(ctx, 31, 0x4C95E0u);
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x4C95D8u, 0x4C95E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C95E0u;
label_4c95e0:
    // 0x4c95e0: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x4c95e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x4c95e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4c95e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4c95e8: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x4c95e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x4c95ec: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x4c95ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
label_4c95f0:
    // 0x4c95f0: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x4C95F0u;
    SET_GPR_U32(ctx, 31, 0x4C95F8u);
    ctx->pc = 0x4C95F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C95F0u;
    // 0x4c95f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4C95F0u, 0x4C95F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C95F8u;
label_4c95f8:
    // 0x4c95f8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C95F8u;
    {
        const bool branch_taken_0x4c95f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C95FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C95F8u;
        // 0x4c95fc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c95f8) {
            ctx->pc = 0x4C9628u;
            goto label_4c9628;
        }
    }
    ctx->pc = 0x4C9600u;
    // 0x4c9600: 0xc183faa  jal         func_60FEA8
    ctx->pc = 0x4C9600u;
    SET_GPR_U32(ctx, 31, 0x4C9608u);
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x4C9600u, 0x4C9608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9608u;
label_4c9608:
    // 0x4c9608: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9608u;
    {
        const bool branch_taken_0x4c9608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4C960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9608u;
        // 0x4c960c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9608) {
            ctx->pc = 0x4C9628u;
            goto label_4c9628;
        }
    }
    ctx->pc = 0x4C9610u;
    // 0x4c9610: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x4c9610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4c9614: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C9614u;
    {
        const bool branch_taken_0x4c9614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9614u;
        // 0x4c9618: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9614) {
            ctx->pc = 0x4C9628u;
            goto label_4c9628;
        }
    }
    ctx->pc = 0x4C961Cu;
    // 0x4c961c: 0xc1685da  jal         func_5A1768
    ctx->pc = 0x4C961Cu;
    SET_GPR_U32(ctx, 31, 0x4C9624u);
    ctx->pc = 0x4C9620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C961Cu;
    // 0x4c9620: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1768u, 0x4C961Cu, 0x4C9624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9624u;
label_4c9624:
    // 0x4c9624: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4c9624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4c9628:
    // 0x4c9628: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4c9628u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4c962c: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4c962cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4c9630: 0x1460ffcf  bnez        $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x4C9630u;
    {
        const bool branch_taken_0x4c9630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c9630) {
            ctx->pc = 0x4C9570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c9570;
        }
    }
    ctx->pc = 0x4C9638u;
    // 0x4c9638: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C9638u;
    SET_GPR_U32(ctx, 31, 0x4C9640u);
    ctx->pc = 0x4C963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9638u;
    // 0x4c963c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C9638u, 0x4C9640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9640u;
label_4c9640:
    // 0x4c9640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c9640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9644: 0x26910150  addiu       $s1, $s4, 0x150
    ctx->pc = 0x4c9644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4c9648: 0x24150009  addiu       $s5, $zero, 0x9
    ctx->pc = 0x4c9648u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4c964c: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x4c964cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c9650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c9650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9654: 0x0  nop
    ctx->pc = 0x4c9654u;
    // NOP
label_4c9658:
    // 0x4c9658: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C9658u;
    SET_GPR_U32(ctx, 31, 0x4C9660u);
    ctx->pc = 0x4C965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9658u;
    // 0x4c965c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C9658u, 0x4C9660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9660u;
label_4c9660:
    // 0x4c9660: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x4c9660u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x4c9664: 0x14750003  bne         $v1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C9664u;
    {
        const bool branch_taken_0x4c9664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x4c9664) {
            ctx->pc = 0x4C9674u;
            goto label_4c9674;
        }
    }
    ctx->pc = 0x4C966Cu;
    // 0x4c966c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C966Cu;
    {
        const bool branch_taken_0x4c966c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C966Cu;
        // 0x4c9670: 0xc45401b0  lwc1        $f20, 0x1B0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c966c) {
            ctx->pc = 0x4C967Cu;
            goto label_4c967c;
        }
    }
    ctx->pc = 0x4C9674u;
label_4c9674:
    // 0x4c9674: 0x50730001  beql        $v1, $s3, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C9674u;
    {
        const bool branch_taken_0x4c9674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x4c9674) {
            ctx->pc = 0x4C9678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9674u;
            // 0x4c9678: 0xc45501b0  lwc1        $f21, 0x1B0($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C967Cu;
            goto label_4c967c;
        }
    }
    ctx->pc = 0x4C967Cu;
label_4c967c:
    // 0x4c967c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4c967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4c9680: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4c9680u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4c9684: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4c9684u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4c9688: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x4C9688u;
    {
        const bool branch_taken_0x4c9688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9688u;
        // 0x4c968c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9688) {
            ctx->pc = 0x4C9658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c9658;
        }
    }
    ctx->pc = 0x4C9690u;
    // 0x4c9690: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9690u;
    SET_GPR_U32(ctx, 31, 0x4C9698u);
    ctx->pc = 0x4C9694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9690u;
    // 0x4c9694: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9690u, 0x4C9698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9698u;
label_4c9698:
    // 0x4c9698: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4c9698u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4c969c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c969cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c96a0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C96A0u;
    {
        const bool branch_taken_0x4c96a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c96a0) {
            ctx->pc = 0x4C96C8u;
            goto label_4c96c8;
        }
    }
    ctx->pc = 0x4C96A8u;
    // 0x4c96a8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C96A8u;
    SET_GPR_U32(ctx, 31, 0x4C96B0u);
    ctx->pc = 0x4C96ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C96A8u;
    // 0x4c96ac: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C96A8u, 0x4C96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C96B0u;
label_4c96b0:
    // 0x4c96b0: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c96b0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c96b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c96b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c96b8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C96B8u;
    SET_GPR_U32(ctx, 31, 0x4C96C0u);
    ctx->pc = 0x4C96BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C96B8u;
    // 0x4c96bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C96B8u, 0x4C96C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C96C0u;
label_4c96c0:
    // 0x4c96c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C96C0u;
    {
        const bool branch_taken_0x4c96c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C96C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C96C0u;
        // 0x4c96c4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c96c0) {
            ctx->pc = 0x4C96E0u;
            goto label_4c96e0;
        }
    }
    ctx->pc = 0x4C96C8u;
label_4c96c8:
    // 0x4c96c8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C96C8u;
    SET_GPR_U32(ctx, 31, 0x4C96D0u);
    ctx->pc = 0x4C96CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C96C8u;
    // 0x4c96cc: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C96C8u, 0x4C96D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C96D0u;
label_4c96d0:
    // 0x4c96d0: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c96d0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c96d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c96d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c96d8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C96D8u;
    SET_GPR_U32(ctx, 31, 0x4C96E0u);
    ctx->pc = 0x4C96DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C96D8u;
    // 0x4c96dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C96D8u, 0x4C96E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C96E0u;
label_4c96e0:
    // 0x4c96e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4c96e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c96e4: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4c96e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4c96e8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C96E8u;
    SET_GPR_U32(ctx, 31, 0x4C96F0u);
    ctx->pc = 0x4C96ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C96E8u;
    // 0x4c96ec: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C96E8u, 0x4C96F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C96F0u;
label_4c96f0:
    // 0x4c96f0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4c96f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4c96f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c96f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c96f8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C96F8u;
    {
        const bool branch_taken_0x4c96f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c96f8) {
            ctx->pc = 0x4C9720u;
            goto label_4c9720;
        }
    }
    ctx->pc = 0x4C9700u;
    // 0x4c9700: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9700u;
    SET_GPR_U32(ctx, 31, 0x4C9708u);
    ctx->pc = 0x4C9704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9700u;
    // 0x4c9704: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9700u, 0x4C9708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9708u;
label_4c9708:
    // 0x4c9708: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c9708u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c970c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c970cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9710: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9710u;
    SET_GPR_U32(ctx, 31, 0x4C9718u);
    ctx->pc = 0x4C9714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9710u;
    // 0x4c9714: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9710u, 0x4C9718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9718u;
label_4c9718:
    // 0x4c9718: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9718u;
    {
        const bool branch_taken_0x4c9718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9718u;
        // 0x4c971c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9718) {
            ctx->pc = 0x4C9738u;
            goto label_4c9738;
        }
    }
    ctx->pc = 0x4C9720u;
label_4c9720:
    // 0x4c9720: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9720u;
    SET_GPR_U32(ctx, 31, 0x4C9728u);
    ctx->pc = 0x4C9724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9720u;
    // 0x4c9724: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9720u, 0x4C9728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9728u;
label_4c9728:
    // 0x4c9728: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c9728u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c972c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c972cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9730: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9730u;
    SET_GPR_U32(ctx, 31, 0x4C9738u);
    ctx->pc = 0x4C9734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9730u;
    // 0x4c9734: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9730u, 0x4C9738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9738u;
label_4c9738:
    // 0x4c9738: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4c9738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c973c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C973Cu;
    SET_GPR_U32(ctx, 31, 0x4C9744u);
    ctx->pc = 0x4C9740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C973Cu;
    // 0x4c9740: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C973Cu, 0x4C9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9744u;
label_4c9744:
    // 0x4c9744: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c9744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9748: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4c9748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4c974c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c974cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c9750: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c9750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9754: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4c9754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4c9758: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c9758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c975c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4c975cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4c9760: 0x6ba70067  ldl         $a3, 0x67($sp)
    ctx->pc = 0x4c9760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4c9764: 0x6fa70060  ldr         $a3, 0x60($sp)
    ctx->pc = 0x4c9764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4c9768: 0xb3a70057  sdl         $a3, 0x57($sp)
    ctx->pc = 0x4c9768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c976c: 0xb7a70050  sdr         $a3, 0x50($sp)
    ctx->pc = 0x4c976cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c9770: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4C9770u;
    SET_GPR_U32(ctx, 31, 0x4C9778u);
    ctx->pc = 0x4C9774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9770u;
    // 0x4c9774: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4C9770u, 0x4C9778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9778u;
label_4c9778:
    // 0x4c9778: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x4C9778u;
    SET_GPR_U32(ctx, 31, 0x4C9780u);
    ctx->pc = 0x4C977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9778u;
    // 0x4c977c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x4C9778u, 0x4C9780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9780u;
label_4c9780:
    // 0x4c9780: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4c9780u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9784: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C9784u;
    {
        const bool branch_taken_0x4c9784 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9784u;
        // 0x4c9788: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9784) {
            ctx->pc = 0x4C979Cu;
            goto label_4c979c;
        }
    }
    ctx->pc = 0x4C978Cu;
    // 0x4c978c: 0xc168916  jal         func_5A2458
    ctx->pc = 0x4C978Cu;
    SET_GPR_U32(ctx, 31, 0x4C9794u);
    ctx->pc = 0x4C9790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C978Cu;
    // 0x4c9790: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x4C978Cu, 0x4C9794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9794u;
label_4c9794:
    // 0x4c9794: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4C9794u;
    {
        const bool branch_taken_0x4c9794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9794u;
        // 0x4c9798: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9794) {
            ctx->pc = 0x4C982Cu;
            goto label_4c982c;
        }
    }
    ctx->pc = 0x4C979Cu;
label_4c979c:
    // 0x4c979c: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x4C979Cu;
    SET_GPR_U32(ctx, 31, 0x4C97A4u);
    ctx->pc = 0x4C97A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C979Cu;
    // 0x4c97a0: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x4C979Cu, 0x4C97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C97A4u;
label_4c97a4:
    // 0x4c97a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C97A4u;
    SET_GPR_U32(ctx, 31, 0x4C97ACu);
    ctx->pc = 0x4C97A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C97A4u;
    // 0x4c97a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C97A4u, 0x4C97ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C97ACu;
label_4c97ac:
    // 0x4c97ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4c97acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c97b0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C97B0u;
    SET_GPR_U32(ctx, 31, 0x4C97B8u);
    ctx->pc = 0x4C97B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C97B0u;
    // 0x4c97b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C97B0u, 0x4C97B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C97B8u;
label_4c97b8:
    // 0x4c97b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4c97b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c97bc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4C97BCu;
    SET_GPR_U32(ctx, 31, 0x4C97C4u);
    ctx->pc = 0x4C97C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C97BCu;
    // 0x4c97c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4C97BCu, 0x4C97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C97C4u;
label_4c97c4:
    // 0x4c97c4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C97C4u;
    {
        const bool branch_taken_0x4c97c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C97C4u;
        // 0x4c97c8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c97c4) {
            ctx->pc = 0x4C97D4u;
            goto label_4c97d4;
        }
    }
    ctx->pc = 0x4C97CCu;
    // 0x4c97cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C97CCu;
    {
        const bool branch_taken_0x4c97cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C97CCu;
        // 0x4c97d0: 0x92860002  lbu         $a2, 0x2($s4) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c97cc) {
            ctx->pc = 0x4C97E8u;
            goto label_4c97e8;
        }
    }
    ctx->pc = 0x4C97D4u;
label_4c97d4:
    // 0x4c97d4: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c97d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c97d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4c97d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c97dc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C97DCu;
    SET_GPR_U32(ctx, 31, 0x4C97E4u);
    ctx->pc = 0x4C97E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C97DCu;
    // 0x4c97e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C97DCu, 0x4C97E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C97E4u;
label_4c97e4:
    // 0x4c97e4: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x4c97e4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_4c97e8:
    // 0x4c97e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4c97e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c97ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c97ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c97f0: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x4C97F0u;
    SET_GPR_U32(ctx, 31, 0x4C97F8u);
    ctx->pc = 0x4C97F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C97F0u;
    // 0x4c97f4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x4C97F0u, 0x4C97F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C97F8u;
label_4c97f8:
    // 0x4c97f8: 0x92850b30  lbu         $a1, 0xB30($s4)
    ctx->pc = 0x4c97f8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x4c97fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c97fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9800: 0xc189cfc  jal         func_6273F0
    ctx->pc = 0x4C9800u;
    SET_GPR_U32(ctx, 31, 0x4C9808u);
    ctx->pc = 0x4C9804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9800u;
    // 0x4c9804: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6273F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6273F0u, 0x4C9800u, 0x4C9808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9808u;
label_4c9808:
    // 0x4c9808: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C9808u;
    {
        const bool branch_taken_0x4c9808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9808u;
        // 0x4c980c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9808) {
            ctx->pc = 0x4C982Cu;
            goto label_4c982c;
        }
    }
    ctx->pc = 0x4C9810u;
    // 0x4c9810: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4c9810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9814: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4c9814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4c9818: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C9818u;
    SET_GPR_U32(ctx, 31, 0x4C9820u);
    ctx->pc = 0x4C981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9818u;
    // 0x4c981c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C9818u, 0x4C9820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9820u;
label_4c9820:
    // 0x4c9820: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c9820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x4c9824: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4c9824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4c9828: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x4c9828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_4c982c:
    // 0x4c982c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4C982Cu;
    SET_GPR_U32(ctx, 31, 0x4C9834u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4C982Cu, 0x4C9834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9834u;
label_4c9834:
    // 0x4c9834: 0x544003a8  bnel        $v0, $zero, . + 4 + (0x3A8 << 2)
    ctx->pc = 0x4C9834u;
    {
        const bool branch_taken_0x4c9834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c9834) {
            ctx->pc = 0x4C9838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9834u;
            // 0x4c9838: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA6D8u;
            goto label_4ca6d8;
        }
    }
    ctx->pc = 0x4C983Cu;
    // 0x4c983c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C983Cu;
    SET_GPR_U32(ctx, 31, 0x4C9844u);
    ctx->pc = 0x4C9840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C983Cu;
    // 0x4c9840: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C983Cu, 0x4C9844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9844u;
label_4c9844:
    // 0x4c9844: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4c9844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c9848: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4c9848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4c984c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C984Cu;
    {
        const bool branch_taken_0x4c984c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C9850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C984Cu;
        // 0x4c9850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c984c) {
            ctx->pc = 0x4C9860u;
            goto label_4c9860;
        }
    }
    ctx->pc = 0x4C9854u;
    // 0x4c9854: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4c9854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4c9858: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C9858u;
    {
        const bool branch_taken_0x4c9858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9858u;
        // 0x4c985c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9858) {
            ctx->pc = 0x4C9868u;
            goto label_4c9868;
        }
    }
    ctx->pc = 0x4C9860u;
label_4c9860:
    // 0x4c9860: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4c9860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c9864: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4c9864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4c9868:
    // 0x4c9868: 0x5440039b  bnel        $v0, $zero, . + 4 + (0x39B << 2)
    ctx->pc = 0x4C9868u;
    {
        const bool branch_taken_0x4c9868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c9868) {
            ctx->pc = 0x4C986Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9868u;
            // 0x4c986c: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA6D8u;
            goto label_4ca6d8;
        }
    }
    ctx->pc = 0x4C9870u;
    // 0x4c9870: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4c9870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c9874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9878: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4c9878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4c987c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C987Cu;
    SET_GPR_U32(ctx, 31, 0x4C9884u);
    ctx->pc = 0x4C9880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C987Cu;
    // 0x4c9880: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C987Cu, 0x4C9884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9884u;
label_4c9884:
    // 0x4c9884: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4c9884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4c9888: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9888u;
    {
        const bool branch_taken_0x4c9888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9888u;
        // 0x4c988c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9888) {
            ctx->pc = 0x4C98A8u;
            goto label_4c98a8;
        }
    }
    ctx->pc = 0x4C9890u;
    // 0x4c9890: 0xc189c22  jal         func_627088
    ctx->pc = 0x4C9890u;
    SET_GPR_U32(ctx, 31, 0x4C9898u);
    ctx->pc = 0x4C9894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9890u;
    // 0x4c9894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x627088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627088u, 0x4C9890u, 0x4C9898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9898u;
label_4c9898:
    // 0x4c9898: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C9898u;
    {
        const bool branch_taken_0x4c9898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9898u;
        // 0x4c989c: 0x8fa700a4  lw          $a3, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9898) {
            ctx->pc = 0x4C98A8u;
            goto label_4c98a8;
        }
    }
    ctx->pc = 0x4C98A0u;
    // 0x4c98a0: 0x50e0038d  beql        $a3, $zero, . + 4 + (0x38D << 2)
    ctx->pc = 0x4C98A0u;
    {
        const bool branch_taken_0x4c98a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c98a0) {
            ctx->pc = 0x4C98A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C98A0u;
            // 0x4c98a4: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA6D8u;
            goto label_4ca6d8;
        }
    }
    ctx->pc = 0x4C98A8u;
label_4c98a8:
    // 0x4c98a8: 0xc184010  jal         func_610040
    ctx->pc = 0x4C98A8u;
    SET_GPR_U32(ctx, 31, 0x4C98B0u);
    ctx->pc = 0x610040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610040u, 0x4C98A8u, 0x4C98B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C98B0u;
label_4c98b0:
    // 0x4c98b0: 0x54400389  bnel        $v0, $zero, . + 4 + (0x389 << 2)
    ctx->pc = 0x4C98B0u;
    {
        const bool branch_taken_0x4c98b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c98b0) {
            ctx->pc = 0x4C98B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C98B0u;
            // 0x4c98b4: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA6D8u;
            goto label_4ca6d8;
        }
    }
    ctx->pc = 0x4C98B8u;
    // 0x4c98b8: 0xa220002c  sb          $zero, 0x2C($s1)
    ctx->pc = 0x4c98b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c98bc: 0x93c20186  lbu         $v0, 0x186($fp)
    ctx->pc = 0x4c98bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 390)));
    // 0x4c98c0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4C98C0u;
    {
        const bool branch_taken_0x4c98c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C98C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C98C0u;
        // 0x4c98c4: 0x8fa800a4  lw          $t0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c98c0) {
            ctx->pc = 0x4C9914u;
            goto label_4c9914;
        }
    }
    ctx->pc = 0x4C98C8u;
    // 0x4c98c8: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C98C8u;
    {
        const bool branch_taken_0x4c98c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C98C8u;
        // 0x4c98cc: 0x92820002  lbu         $v0, 0x2($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c98c8) {
            ctx->pc = 0x4C98DCu;
            goto label_4c98dc;
        }
    }
    ctx->pc = 0x4C98D0u;
    // 0x4c98d0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4c98d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4c98d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C98D4u;
    {
        const bool branch_taken_0x4c98d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C98D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C98D4u;
        // 0x4c98d8: 0x9042016c  lbu         $v0, 0x16C($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c98d4) {
            ctx->pc = 0x4C98E4u;
            goto label_4c98e4;
        }
    }
    ctx->pc = 0x4C98DCu;
label_4c98dc:
    // 0x4c98dc: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4c98dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4c98e0: 0x90420160  lbu         $v0, 0x160($v0)
    ctx->pc = 0x4c98e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 352)));
label_4c98e4:
    // 0x4c98e4: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x4c98e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4c98e8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x4c98e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4c98ec: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x4c98ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4c98f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C98F0u;
    {
        const bool branch_taken_0x4c98f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c98f0) {
            ctx->pc = 0x4C9914u;
            goto label_4c9914;
        }
    }
    ctx->pc = 0x4C98F8u;
    // 0x4c98f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C98F8u;
    SET_GPR_U32(ctx, 31, 0x4C9900u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C98F8u, 0x4C9900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9900u;
label_4c9900:
    // 0x4c9900: 0x3d01821  addu        $v1, $fp, $s0
    ctx->pc = 0x4c9900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x4c9904: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9908: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C9908u;
    SET_GPR_U32(ctx, 31, 0x4C9910u);
    ctx->pc = 0x4C990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9908u;
    // 0x4c990c: 0x90650130  lbu         $a1, 0x130($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C9908u, 0x4C9910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9910u;
label_4c9910:
    // 0x4c9910: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4c9910u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4c9914:
    // 0x4c9914: 0x52e00050  beql        $s7, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x4C9914u;
    {
        const bool branch_taken_0x4c9914 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c9914) {
            ctx->pc = 0x4C9918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9914u;
            // 0x4c9918: 0x92820b30  lbu         $v0, 0xB30($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C9A58u;
            goto label_4c9a58;
        }
    }
    ctx->pc = 0x4C991Cu;
    // 0x4c991c: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x4C991Cu;
    SET_GPR_U32(ctx, 31, 0x4C9924u);
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x4C991Cu, 0x4C9924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9924u;
label_4c9924:
    // 0x4c9924: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x4c9924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x4c9928: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9928u;
    {
        const bool branch_taken_0x4c9928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9928u;
        // 0x4c992c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9928) {
            ctx->pc = 0x4C9948u;
            goto label_4c9948;
        }
    }
    ctx->pc = 0x4C9930u;
    // 0x4c9930: 0xc6e101b0  lwc1        $f1, 0x1B0($s7)
    ctx->pc = 0x4c9930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9934: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x4c9934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x4c9938: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x4c9938u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c993c: 0xc6e001b4  lwc1        $f0, 0x1B4($s7)
    ctx->pc = 0x4c993cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9940: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4C9940u;
    {
        const bool branch_taken_0x4c9940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9940u;
        // 0x4c9944: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9940) {
            ctx->pc = 0x4C9A54u;
            goto label_4c9a54;
        }
    }
    ctx->pc = 0x4C9948u;
label_4c9948:
    // 0x4c9948: 0xc140da8  jal         func_5036A0
    ctx->pc = 0x4C9948u;
    SET_GPR_U32(ctx, 31, 0x4C9950u);
    ctx->pc = 0x5036A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036A0u, 0x4C9948u, 0x4C9950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9950u;
label_4c9950:
    // 0x4c9950: 0x14570006  bne         $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C9950u;
    {
        const bool branch_taken_0x4c9950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x4c9950) {
            ctx->pc = 0x4C996Cu;
            goto label_4c996c;
        }
    }
    ctx->pc = 0x4C9958u;
    // 0x4c9958: 0xc6e001b0  lwc1        $f0, 0x1B0($s7)
    ctx->pc = 0x4c9958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c995c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4c995cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c9960: 0xc6e101b4  lwc1        $f1, 0x1B4($s7)
    ctx->pc = 0x4c9960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9964: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4C9964u;
    {
        const bool branch_taken_0x4c9964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9964u;
        // 0x4c9968: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9964) {
            ctx->pc = 0x4C9A54u;
            goto label_4c9a54;
        }
    }
    ctx->pc = 0x4C996Cu;
label_4c996c:
    // 0x4c996c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C996Cu;
    SET_GPR_U32(ctx, 31, 0x4C9974u);
    ctx->pc = 0x4C9970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C996Cu;
    // 0x4c9970: 0x92e40001  lbu         $a0, 0x1($s7) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C996Cu, 0x4C9974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9974u;
label_4c9974:
    // 0x4c9974: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4c9974u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4c9978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c9978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c997c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C997Cu;
    {
        const bool branch_taken_0x4c997c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c997c) {
            ctx->pc = 0x4C99A4u;
            goto label_4c99a4;
        }
    }
    ctx->pc = 0x4C9984u;
    // 0x4c9984: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9984u;
    SET_GPR_U32(ctx, 31, 0x4C998Cu);
    ctx->pc = 0x4C9988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9984u;
    // 0x4c9988: 0x92e40001  lbu         $a0, 0x1($s7) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9984u, 0x4C998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C998Cu;
label_4c998c:
    // 0x4c998c: 0x92e50002  lbu         $a1, 0x2($s7)
    ctx->pc = 0x4c998cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x4c9990: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9994: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9994u;
    SET_GPR_U32(ctx, 31, 0x4C999Cu);
    ctx->pc = 0x4C9998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9994u;
    // 0x4c9998: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9994u, 0x4C999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C999Cu;
label_4c999c:
    // 0x4c999c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C999Cu;
    {
        const bool branch_taken_0x4c999c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C999Cu;
        // 0x4c99a0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c999c) {
            ctx->pc = 0x4C99BCu;
            goto label_4c99bc;
        }
    }
    ctx->pc = 0x4C99A4u;
label_4c99a4:
    // 0x4c99a4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C99A4u;
    SET_GPR_U32(ctx, 31, 0x4C99ACu);
    ctx->pc = 0x4C99A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C99A4u;
    // 0x4c99a8: 0x92e40001  lbu         $a0, 0x1($s7) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C99A4u, 0x4C99ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C99ACu;
label_4c99ac:
    // 0x4c99ac: 0x92e50002  lbu         $a1, 0x2($s7)
    ctx->pc = 0x4c99acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x4c99b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c99b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c99b4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C99B4u;
    SET_GPR_U32(ctx, 31, 0x4C99BCu);
    ctx->pc = 0x4C99B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C99B4u;
    // 0x4c99b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C99B4u, 0x4C99BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C99BCu;
label_4c99bc:
    // 0x4c99bc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4c99bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c99c0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4c99c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c99c4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C99C4u;
    SET_GPR_U32(ctx, 31, 0x4C99CCu);
    ctx->pc = 0x4C99C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C99C4u;
    // 0x4c99c8: 0x92e40001  lbu         $a0, 0x1($s7) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C99C4u, 0x4C99CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C99CCu;
label_4c99cc:
    // 0x4c99cc: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4c99ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4c99d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c99d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c99d4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C99D4u;
    {
        const bool branch_taken_0x4c99d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c99d4) {
            ctx->pc = 0x4C99FCu;
            goto label_4c99fc;
        }
    }
    ctx->pc = 0x4C99DCu;
    // 0x4c99dc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C99DCu;
    SET_GPR_U32(ctx, 31, 0x4C99E4u);
    ctx->pc = 0x4C99E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C99DCu;
    // 0x4c99e0: 0x92e40001  lbu         $a0, 0x1($s7) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C99DCu, 0x4C99E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C99E4u;
label_4c99e4:
    // 0x4c99e4: 0x92e50002  lbu         $a1, 0x2($s7)
    ctx->pc = 0x4c99e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x4c99e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c99e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c99ec: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C99ECu;
    SET_GPR_U32(ctx, 31, 0x4C99F4u);
    ctx->pc = 0x4C99F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C99ECu;
    // 0x4c99f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C99ECu, 0x4C99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C99F4u;
label_4c99f4:
    // 0x4c99f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C99F4u;
    {
        const bool branch_taken_0x4c99f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C99F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C99F4u;
        // 0x4c99f8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c99f4) {
            ctx->pc = 0x4C9A14u;
            goto label_4c9a14;
        }
    }
    ctx->pc = 0x4C99FCu;
label_4c99fc:
    // 0x4c99fc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C99FCu;
    SET_GPR_U32(ctx, 31, 0x4C9A04u);
    ctx->pc = 0x4C9A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C99FCu;
    // 0x4c9a00: 0x92e40001  lbu         $a0, 0x1($s7) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C99FCu, 0x4C9A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9A04u;
label_4c9a04:
    // 0x4c9a04: 0x92e50002  lbu         $a1, 0x2($s7)
    ctx->pc = 0x4c9a04u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x4c9a08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9a0c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9A0Cu;
    SET_GPR_U32(ctx, 31, 0x4C9A14u);
    ctx->pc = 0x4C9A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9A0Cu;
    // 0x4c9a10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9A0Cu, 0x4C9A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9A14u;
label_4c9a14:
    // 0x4c9a14: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4c9a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9a18: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C9A18u;
    SET_GPR_U32(ctx, 31, 0x4C9A20u);
    ctx->pc = 0x4C9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9A18u;
    // 0x4c9a1c: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C9A18u, 0x4C9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9A20u;
label_4c9a20:
    // 0x4c9a20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c9a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9a24: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4c9a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c9a28: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c9a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c9a2c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c9a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9a30: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x4c9a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x4c9a34: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c9a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9a38: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x4c9a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x4c9a3c: 0x6ba30087  ldl         $v1, 0x87($sp)
    ctx->pc = 0x4c9a3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4c9a40: 0x6fa30080  ldr         $v1, 0x80($sp)
    ctx->pc = 0x4c9a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4c9a44: 0xb3a30077  sdl         $v1, 0x77($sp)
    ctx->pc = 0x4c9a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c9a48: 0xb7a30070  sdr         $v1, 0x70($sp)
    ctx->pc = 0x4c9a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c9a4c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4C9A4Cu;
    SET_GPR_U32(ctx, 31, 0x4C9A54u);
    ctx->pc = 0x4C9A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9A4Cu;
    // 0x4c9a50: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4C9A4Cu, 0x4C9A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9A54u;
label_4c9a54:
    // 0x4c9a54: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x4c9a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
label_4c9a58:
    // 0x4c9a58: 0x2444fff3  addiu       $a0, $v0, -0xD
    ctx->pc = 0x4c9a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x4c9a5c: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x4c9a5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4c9a60: 0x1060028d  beqz        $v1, . + 4 + (0x28D << 2)
    ctx->pc = 0x4C9A60u;
    {
        const bool branch_taken_0x4c9a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9A60u;
        // 0x4c9a64: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9a60) {
            ctx->pc = 0x4CA498u;
            goto label_4ca498;
        }
    }
    ctx->pc = 0x4C9A68u;
    // 0x4c9a68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4c9a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4c9a6c: 0x24420bf0  addiu       $v0, $v0, 0xBF0
    ctx->pc = 0x4c9a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3056));
    // 0x4c9a70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c9a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c9a74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4c9a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c9a78: 0x800008  jr          $a0
    ctx->pc = 0x4C9A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4C9A80u: goto label_4c9a80;
            case 0x4C9CB4u: goto label_4c9cb4;
            case 0x4CA174u: goto label_4ca174;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C9A78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4C9A80u;
label_4c9a80:
    // 0x4c9a80: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x4C9A80u;
    SET_GPR_U32(ctx, 31, 0x4C9A88u);
    ctx->pc = 0x4C9A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9A80u;
    // 0x4c9a84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x4C9A80u, 0x4C9A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9A88u;
label_4c9a88:
    // 0x4c9a88: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C9A88u;
    {
        const bool branch_taken_0x4c9a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c9a88) {
            ctx->pc = 0x4C9A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9A88u;
            // 0x4c9a8c: 0x17802b  sltu        $s0, $zero, $s7 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C9A90u;
            goto label_4c9a90;
        }
    }
    ctx->pc = 0x4C9A90u;
label_4c9a90:
    // 0x4c9a90: 0x12e00283  beqz        $s7, . + 4 + (0x283 << 2)
    ctx->pc = 0x4C9A90u;
    {
        const bool branch_taken_0x4c9a90 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9A90u;
        // 0x4c9a94: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9a90) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4C9A98u;
    // 0x4c9a98: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9A98u;
    SET_GPR_U32(ctx, 31, 0x4C9AA0u);
    ctx->pc = 0x4C9A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9A98u;
    // 0x4c9a9c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9A98u, 0x4C9AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9AA0u;
label_4c9aa0:
    // 0x4c9aa0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4c9aa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4c9aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c9aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c9aa8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C9AA8u;
    {
        const bool branch_taken_0x4c9aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c9aa8) {
            ctx->pc = 0x4C9AD0u;
            goto label_4c9ad0;
        }
    }
    ctx->pc = 0x4C9AB0u;
    // 0x4c9ab0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9AB0u;
    SET_GPR_U32(ctx, 31, 0x4C9AB8u);
    ctx->pc = 0x4C9AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9AB0u;
    // 0x4c9ab4: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9AB0u, 0x4C9AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9AB8u;
label_4c9ab8:
    // 0x4c9ab8: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c9ab8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c9abc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9ac0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9AC0u;
    SET_GPR_U32(ctx, 31, 0x4C9AC8u);
    ctx->pc = 0x4C9AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9AC0u;
    // 0x4c9ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9AC0u, 0x4C9AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9AC8u;
label_4c9ac8:
    // 0x4c9ac8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9AC8u;
    {
        const bool branch_taken_0x4c9ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9AC8u;
        // 0x4c9acc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9ac8) {
            ctx->pc = 0x4C9AE8u;
            goto label_4c9ae8;
        }
    }
    ctx->pc = 0x4C9AD0u;
label_4c9ad0:
    // 0x4c9ad0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9AD0u;
    SET_GPR_U32(ctx, 31, 0x4C9AD8u);
    ctx->pc = 0x4C9AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9AD0u;
    // 0x4c9ad4: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9AD0u, 0x4C9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9AD8u;
label_4c9ad8:
    // 0x4c9ad8: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c9ad8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c9adc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9ae0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9AE0u;
    SET_GPR_U32(ctx, 31, 0x4C9AE8u);
    ctx->pc = 0x4C9AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9AE0u;
    // 0x4c9ae4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9AE0u, 0x4C9AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9AE8u;
label_4c9ae8:
    // 0x4c9ae8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4c9ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9aec: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4c9aecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4c9af0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9AF0u;
    SET_GPR_U32(ctx, 31, 0x4C9AF8u);
    ctx->pc = 0x4C9AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9AF0u;
    // 0x4c9af4: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9AF0u, 0x4C9AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9AF8u;
label_4c9af8:
    // 0x4c9af8: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4c9af8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4c9afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c9afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c9b00: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C9B00u;
    {
        const bool branch_taken_0x4c9b00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c9b00) {
            ctx->pc = 0x4C9B28u;
            goto label_4c9b28;
        }
    }
    ctx->pc = 0x4C9B08u;
    // 0x4c9b08: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9B08u;
    SET_GPR_U32(ctx, 31, 0x4C9B10u);
    ctx->pc = 0x4C9B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9B08u;
    // 0x4c9b0c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9B08u, 0x4C9B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9B10u;
label_4c9b10:
    // 0x4c9b10: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c9b10u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c9b14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9b18: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9B18u;
    SET_GPR_U32(ctx, 31, 0x4C9B20u);
    ctx->pc = 0x4C9B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9B18u;
    // 0x4c9b1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9B18u, 0x4C9B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9B20u;
label_4c9b20:
    // 0x4c9b20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9B20u;
    {
        const bool branch_taken_0x4c9b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9B20u;
        // 0x4c9b24: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9b20) {
            ctx->pc = 0x4C9B40u;
            goto label_4c9b40;
        }
    }
    ctx->pc = 0x4C9B28u;
label_4c9b28:
    // 0x4c9b28: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9B28u;
    SET_GPR_U32(ctx, 31, 0x4C9B30u);
    ctx->pc = 0x4C9B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9B28u;
    // 0x4c9b2c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9B28u, 0x4C9B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9B30u;
label_4c9b30:
    // 0x4c9b30: 0x92850002  lbu         $a1, 0x2($s4)
    ctx->pc = 0x4c9b30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c9b34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9b38: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9B38u;
    SET_GPR_U32(ctx, 31, 0x4C9B40u);
    ctx->pc = 0x4C9B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9B38u;
    // 0x4c9b3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9B38u, 0x4C9B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9B40u;
label_4c9b40:
    // 0x4c9b40: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4c9b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9b44: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C9B44u;
    SET_GPR_U32(ctx, 31, 0x4C9B4Cu);
    ctx->pc = 0x4C9B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9B44u;
    // 0x4c9b48: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C9B44u, 0x4C9B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9B4Cu;
label_4c9b4c:
    // 0x4c9b4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c9b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9b50: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x4c9b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4c9b54: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c9b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c9b58: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c9b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9b5c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x4c9b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x4c9b60: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c9b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9b64: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x4c9b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x4c9b68: 0x6ba30087  ldl         $v1, 0x87($sp)
    ctx->pc = 0x4c9b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4c9b6c: 0x6fa30080  ldr         $v1, 0x80($sp)
    ctx->pc = 0x4c9b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4c9b70: 0xb3a30077  sdl         $v1, 0x77($sp)
    ctx->pc = 0x4c9b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c9b74: 0xb7a30070  sdr         $v1, 0x70($sp)
    ctx->pc = 0x4c9b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c9b78: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4C9B78u;
    SET_GPR_U32(ctx, 31, 0x4C9B80u);
    ctx->pc = 0x4C9B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9B78u;
    // 0x4c9b7c: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4C9B78u, 0x4C9B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9B80u;
label_4c9b80:
    // 0x4c9b80: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x4c9b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9b84: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4c9b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4c9b88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c9b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c9b8c: 0x0  nop
    ctx->pc = 0x4c9b8cu;
    // NOP
    // 0x4c9b90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c9b90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9b94: 0x0  nop
    ctx->pc = 0x4c9b94u;
    // NOP
    // 0x4c9b98: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4C9B98u;
    {
        const bool branch_taken_0x4c9b98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9B98u;
        // 0x4c9b9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9b98) {
            ctx->pc = 0x4C9BE0u;
            goto label_4c9be0;
        }
    }
    ctx->pc = 0x4C9BA0u;
    // 0x4c9ba0: 0x92e30b30  lbu         $v1, 0xB30($s7)
    ctx->pc = 0x4c9ba0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2864)));
    // 0x4c9ba4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C9BA4u;
    {
        const bool branch_taken_0x4c9ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9BA4u;
        // 0x4c9ba8: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9ba4) {
            ctx->pc = 0x4C9BDCu;
            goto label_4c9bdc;
        }
    }
    ctx->pc = 0x4C9BACu;
    // 0x4c9bac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c9bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c9bb0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C9BB0u;
    {
        const bool branch_taken_0x4c9bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c9bb0) {
            ctx->pc = 0x4C9BE0u;
            goto label_4c9be0;
        }
    }
    ctx->pc = 0x4C9BB8u;
    // 0x4c9bb8: 0xc6e001b0  lwc1        $f0, 0x1B0($s7)
    ctx->pc = 0x4c9bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9bbc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c9bbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9bc0: 0x0  nop
    ctx->pc = 0x4c9bc0u;
    // NOP
    // 0x4c9bc4: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4C9BC4u;
    {
        const bool branch_taken_0x4c9bc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c9bc4) {
            ctx->pc = 0x4C9BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9BC4u;
            // 0x4c9bc8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C9BE0u;
            goto label_4c9be0;
        }
    }
    ctx->pc = 0x4C9BCCu;
    // 0x4c9bcc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4c9bccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9bd0: 0x0  nop
    ctx->pc = 0x4c9bd0u;
    // NOP
    // 0x4c9bd4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C9BD4u;
    {
        const bool branch_taken_0x4c9bd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c9bd4) {
            ctx->pc = 0x4C9BE0u;
            goto label_4c9be0;
        }
    }
    ctx->pc = 0x4C9BDCu;
label_4c9bdc:
    // 0x4c9bdc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4c9bdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c9be0:
    // 0x4c9be0: 0x12e0022f  beqz        $s7, . + 4 + (0x22F << 2)
    ctx->pc = 0x4C9BE0u;
    {
        const bool branch_taken_0x4c9be0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9BE0u;
        // 0x4c9be4: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9be0) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4C9BE8u;
    // 0x4c9be8: 0x1200022d  beqz        $s0, . + 4 + (0x22D << 2)
    ctx->pc = 0x4C9BE8u;
    {
        const bool branch_taken_0x4c9be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c9be8) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4C9BF0u;
    // 0x4c9bf0: 0xc189c6c  jal         func_6271B0
    ctx->pc = 0x4C9BF0u;
    SET_GPR_U32(ctx, 31, 0x4C9BF8u);
    ctx->pc = 0x4C9BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9BF0u;
    // 0x4c9bf4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6271B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6271B0u, 0x4C9BF0u, 0x4C9BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9BF8u;
label_4c9bf8:
    // 0x4c9bf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C9BF8u;
    {
        const bool branch_taken_0x4c9bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9BF8u;
        // 0x4c9bfc: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9bf8) {
            ctx->pc = 0x4C9C14u;
            goto label_4c9c14;
        }
    }
    ctx->pc = 0x4C9C00u;
    // 0x4c9c00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c9c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9c04: 0xc1722dc  jal         func_5C8B70
    ctx->pc = 0x4C9C04u;
    SET_GPR_U32(ctx, 31, 0x4C9C0Cu);
    ctx->pc = 0x4C9C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9C04u;
    // 0x4c9c08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8B70u, 0x4C9C04u, 0x4C9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9C0Cu;
label_4c9c0c:
    // 0x4c9c0c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C9C0Cu;
    {
        const bool branch_taken_0x4c9c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9C0Cu;
        // 0x4c9c10: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9c0c) {
            ctx->pc = 0x4C9C5Cu;
            goto label_4c9c5c;
        }
    }
    ctx->pc = 0x4C9C14u;
label_4c9c14:
    // 0x4c9c14: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c9c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9c18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c9c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9c1c: 0x0  nop
    ctx->pc = 0x4c9c1cu;
    // NOP
    // 0x4c9c20: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C9C20u;
    {
        const bool branch_taken_0x4c9c20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9C20u;
        // 0x4c9c24: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9c20) {
            ctx->pc = 0x4C9C38u;
            goto label_4c9c38;
        }
    }
    ctx->pc = 0x4C9C28u;
    // 0x4c9c28: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c9c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c9c2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c9c30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C9C30u;
    {
        const bool branch_taken_0x4c9c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9C30u;
        // 0x4c9c34: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9c30) {
            ctx->pc = 0x4C9C48u;
            goto label_4c9c48;
        }
    }
    ctx->pc = 0x4C9C38u;
label_4c9c38:
    // 0x4c9c38: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c9c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c9c3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9c3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c9c40: 0x0  nop
    ctx->pc = 0x4c9c40u;
    // NOP
    // 0x4c9c44: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c9c44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4c9c48:
    // 0x4c9c48: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x4c9c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4c9c4c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4c9c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4c9c50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c9c54: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4C9C54u;
    {
        const bool branch_taken_0x4c9c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9C54u;
        // 0x4c9c58: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9c54) {
            ctx->pc = 0x4C9CA0u;
            goto label_4c9ca0;
        }
    }
    ctx->pc = 0x4C9C5Cu;
label_4c9c5c:
    // 0x4c9c5c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x4c9c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9c60: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4c9c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9c64: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4c9c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4c9c68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c9c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c9c6c: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x4c9c6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c9c70: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c9c70u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c9c74: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4c9c74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9c78: 0x0  nop
    ctx->pc = 0x4c9c78u;
    // NOP
    // 0x4c9c7c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C9C7Cu;
    {
        const bool branch_taken_0x4c9c7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9C7Cu;
        // 0x4c9c80: 0xe6200024  swc1        $f0, 0x24($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9c7c) {
            ctx->pc = 0x4C9C94u;
            goto label_4c9c94;
        }
    }
    ctx->pc = 0x4C9C84u;
    // 0x4c9c84: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4c9c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4c9c88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c9c8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C9C8Cu;
    {
        const bool branch_taken_0x4c9c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9C8Cu;
        // 0x4c9c90: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9c8c) {
            ctx->pc = 0x4C9CA0u;
            goto label_4c9ca0;
        }
    }
    ctx->pc = 0x4C9C94u;
label_4c9c94:
    // 0x4c9c94: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4c9c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9c98: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4c9c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4c9c9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9c9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4c9ca0:
    // 0x4c9ca0: 0x0  nop
    ctx->pc = 0x4c9ca0u;
    // NOP
    // 0x4c9ca4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4c9ca4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4c9ca8: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x4c9ca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x4c9cac: 0x100001f5  b           . + 4 + (0x1F5 << 2)
    ctx->pc = 0x4C9CACu;
    {
        const bool branch_taken_0x4c9cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9CACu;
        // 0x4c9cb0: 0x92220009  lbu         $v0, 0x9($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9cac) {
            ctx->pc = 0x4CA484u;
            goto label_4ca484;
        }
    }
    ctx->pc = 0x4C9CB4u;
label_4c9cb4:
    // 0x4c9cb4: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x4C9CB4u;
    SET_GPR_U32(ctx, 31, 0x4C9CBCu);
    ctx->pc = 0x4C9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9CB4u;
    // 0x4c9cb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4C9CB4u, 0x4C9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9CBCu;
label_4c9cbc:
    // 0x4c9cbc: 0x144000ab  bnez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x4C9CBCu;
    {
        const bool branch_taken_0x4c9cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9CBCu;
        // 0x4c9cc0: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9cbc) {
            ctx->pc = 0x4C9F6Cu;
            goto label_4c9f6c;
        }
    }
    ctx->pc = 0x4C9CC4u;
    // 0x4c9cc4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C9CC4u;
    {
        const bool branch_taken_0x4c9cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9CC4u;
        // 0x4c9cc8: 0x92820002  lbu         $v0, 0x2($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9cc4) {
            ctx->pc = 0x4C9CE8u;
            goto label_4c9ce8;
        }
    }
    ctx->pc = 0x4C9CCCu;
    // 0x4c9ccc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4c9cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c9cd0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4c9cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4c9cd4: 0x90430140  lbu         $v1, 0x140($v0)
    ctx->pc = 0x4c9cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x4c9cd8: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C9CD8u;
    {
        const bool branch_taken_0x4c9cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4c9cd8) {
            ctx->pc = 0x4C9CFCu;
            goto label_4c9cfc;
        }
    }
    ctx->pc = 0x4C9CE0u;
    // 0x4c9ce0: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x4C9CE0u;
    {
        const bool branch_taken_0x4c9ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c9ce0) {
            ctx->pc = 0x4C9F6Cu;
            goto label_4c9f6c;
        }
    }
    ctx->pc = 0x4C9CE8u;
label_4c9ce8:
    // 0x4c9ce8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4c9ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c9cec: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4c9cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4c9cf0: 0x9043014c  lbu         $v1, 0x14C($v0)
    ctx->pc = 0x4c9cf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 332)));
    // 0x4c9cf4: 0x1464009d  bne         $v1, $a0, . + 4 + (0x9D << 2)
    ctx->pc = 0x4C9CF4u;
    {
        const bool branch_taken_0x4c9cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4c9cf4) {
            ctx->pc = 0x4C9F6Cu;
            goto label_4c9f6c;
        }
    }
    ctx->pc = 0x4C9CFCu;
label_4c9cfc:
    // 0x4c9cfc: 0x12e00021  beqz        $s7, . + 4 + (0x21 << 2)
    ctx->pc = 0x4C9CFCu;
    {
        const bool branch_taken_0x4c9cfc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9CFCu;
        // 0x4c9d00: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9cfc) {
            ctx->pc = 0x4C9D84u;
            goto label_4c9d84;
        }
    }
    ctx->pc = 0x4C9D04u;
    // 0x4c9d04: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c9d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9d08: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c9d08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9d0c: 0x0  nop
    ctx->pc = 0x4c9d0cu;
    // NOP
    // 0x4c9d10: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4C9D10u;
    {
        const bool branch_taken_0x4c9d10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9D10u;
        // 0x4c9d14: 0xc7a20030  lwc1        $f2, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9d10) {
            ctx->pc = 0x4C9D50u;
            goto label_4c9d50;
        }
    }
    ctx->pc = 0x4C9D18u;
    // 0x4c9d18: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c9d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c9d1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c9d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c9d20: 0x0  nop
    ctx->pc = 0x4c9d20u;
    // NOP
    // 0x4c9d24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x4c9d24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4c9d28: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c9d28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9d2c: 0x0  nop
    ctx->pc = 0x4c9d2cu;
    // NOP
    // 0x4c9d30: 0x450001da  bc1f        . + 4 + (0x1DA << 2)
    ctx->pc = 0x4C9D30u;
    {
        const bool branch_taken_0x4c9d30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9D30u;
        // 0x4c9d34: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9d30) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4C9D38u;
    // 0x4c9d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c9d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c9d3c: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x4c9d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x4c9d40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c9d44: 0xe6220024  swc1        $f2, 0x24($s1)
    ctx->pc = 0x4c9d44u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4c9d48: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x4C9D48u;
    {
        const bool branch_taken_0x4c9d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9D48u;
        // 0x4c9d4c: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9d48) {
            ctx->pc = 0x4CA168u;
            goto label_4ca168;
        }
    }
    ctx->pc = 0x4C9D50u;
label_4c9d50:
    // 0x4c9d50: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c9d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c9d54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c9d54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c9d58: 0x0  nop
    ctx->pc = 0x4c9d58u;
    // NOP
    // 0x4c9d5c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x4c9d5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4c9d60: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c9d60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9d64: 0x0  nop
    ctx->pc = 0x4c9d64u;
    // NOP
    // 0x4c9d68: 0x450001cc  bc1f        . + 4 + (0x1CC << 2)
    ctx->pc = 0x4C9D68u;
    {
        const bool branch_taken_0x4c9d68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9D68u;
        // 0x4c9d6c: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9d68) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4C9D70u;
    // 0x4c9d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c9d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c9d74: 0xe6220024  swc1        $f2, 0x24($s1)
    ctx->pc = 0x4c9d74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4c9d78: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x4c9d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x4c9d7c: 0x100001c7  b           . + 4 + (0x1C7 << 2)
    ctx->pc = 0x4C9D7Cu;
    {
        const bool branch_taken_0x4c9d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9D7Cu;
        // 0x4c9d80: 0xa222002c  sb          $v0, 0x2C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9d7c) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4C9D84u;
label_4c9d84:
    // 0x4c9d84: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c9d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9d88: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c9d88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9d8c: 0x0  nop
    ctx->pc = 0x4c9d8cu;
    // NOP
    // 0x4c9d90: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C9D90u;
    {
        const bool branch_taken_0x4c9d90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9D90u;
        // 0x4c9d94: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9d90) {
            ctx->pc = 0x4C9D9Cu;
            goto label_4c9d9c;
        }
    }
    ctx->pc = 0x4C9D98u;
    // 0x4c9d98: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4c9d98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c9d9c:
    // 0x4c9d9c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C9D9Cu;
    SET_GPR_U32(ctx, 31, 0x4C9DA4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C9D9Cu, 0x4C9DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9DA4u;
label_4c9da4:
    // 0x4c9da4: 0x25e1821  addu        $v1, $s2, $fp
    ctx->pc = 0x4c9da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x4c9da8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9dac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C9DACu;
    SET_GPR_U32(ctx, 31, 0x4C9DB4u);
    ctx->pc = 0x4C9DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9DACu;
    // 0x4c9db0: 0x9065012f  lbu         $a1, 0x12F($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C9DACu, 0x4C9DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9DB4u;
label_4c9db4:
    // 0x4c9db4: 0xc140da8  jal         func_5036A0
    ctx->pc = 0x4C9DB4u;
    SET_GPR_U32(ctx, 31, 0x4C9DBCu);
    ctx->pc = 0x4C9DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9DB4u;
    // 0x4c9db8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5036A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036A0u, 0x4C9DB4u, 0x4C9DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9DBCu;
label_4c9dbc:
    // 0x4c9dbc: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C9DBCu;
    {
        const bool branch_taken_0x4c9dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4c9dbc) {
            ctx->pc = 0x4C9DD8u;
            goto label_4c9dd8;
        }
    }
    ctx->pc = 0x4C9DC4u;
    // 0x4c9dc4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4c9dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9dc8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4c9dc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c9dcc: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4c9dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9dd0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4C9DD0u;
    {
        const bool branch_taken_0x4c9dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9DD0u;
        // 0x4c9dd4: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9dd0) {
            ctx->pc = 0x4C9EC0u;
            goto label_4c9ec0;
        }
    }
    ctx->pc = 0x4C9DD8u;
label_4c9dd8:
    // 0x4c9dd8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9DD8u;
    SET_GPR_U32(ctx, 31, 0x4C9DE0u);
    ctx->pc = 0x4C9DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9DD8u;
    // 0x4c9ddc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9DD8u, 0x4C9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9DE0u;
label_4c9de0:
    // 0x4c9de0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4c9de0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4c9de4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c9de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c9de8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C9DE8u;
    {
        const bool branch_taken_0x4c9de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c9de8) {
            ctx->pc = 0x4C9E10u;
            goto label_4c9e10;
        }
    }
    ctx->pc = 0x4C9DF0u;
    // 0x4c9df0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9DF0u;
    SET_GPR_U32(ctx, 31, 0x4C9DF8u);
    ctx->pc = 0x4C9DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9DF0u;
    // 0x4c9df4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9DF0u, 0x4C9DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9DF8u;
label_4c9df8:
    // 0x4c9df8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4c9df8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4c9dfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9e00: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9E00u;
    SET_GPR_U32(ctx, 31, 0x4C9E08u);
    ctx->pc = 0x4C9E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E00u;
    // 0x4c9e04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9E00u, 0x4C9E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E08u;
label_4c9e08:
    // 0x4c9e08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9E08u;
    {
        const bool branch_taken_0x4c9e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9E08u;
        // 0x4c9e0c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9e08) {
            ctx->pc = 0x4C9E28u;
            goto label_4c9e28;
        }
    }
    ctx->pc = 0x4C9E10u;
label_4c9e10:
    // 0x4c9e10: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9E10u;
    SET_GPR_U32(ctx, 31, 0x4C9E18u);
    ctx->pc = 0x4C9E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E10u;
    // 0x4c9e14: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9E10u, 0x4C9E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E18u;
label_4c9e18:
    // 0x4c9e18: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4c9e18u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4c9e1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9e20: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9E20u;
    SET_GPR_U32(ctx, 31, 0x4C9E28u);
    ctx->pc = 0x4C9E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E20u;
    // 0x4c9e24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9E20u, 0x4C9E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E28u;
label_4c9e28:
    // 0x4c9e28: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4c9e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9e2c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4c9e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c9e30: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9E30u;
    SET_GPR_U32(ctx, 31, 0x4C9E38u);
    ctx->pc = 0x4C9E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E30u;
    // 0x4c9e34: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9E30u, 0x4C9E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E38u;
label_4c9e38:
    // 0x4c9e38: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4c9e38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4c9e3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c9e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c9e40: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C9E40u;
    {
        const bool branch_taken_0x4c9e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c9e40) {
            ctx->pc = 0x4C9E68u;
            goto label_4c9e68;
        }
    }
    ctx->pc = 0x4C9E48u;
    // 0x4c9e48: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9E48u;
    SET_GPR_U32(ctx, 31, 0x4C9E50u);
    ctx->pc = 0x4C9E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E48u;
    // 0x4c9e4c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9E48u, 0x4C9E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E50u;
label_4c9e50:
    // 0x4c9e50: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4c9e50u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4c9e54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9e58: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9E58u;
    SET_GPR_U32(ctx, 31, 0x4C9E60u);
    ctx->pc = 0x4C9E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E58u;
    // 0x4c9e5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9E58u, 0x4C9E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E60u;
label_4c9e60:
    // 0x4c9e60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9E60u;
    {
        const bool branch_taken_0x4c9e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9E60u;
        // 0x4c9e64: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9e60) {
            ctx->pc = 0x4C9E80u;
            goto label_4c9e80;
        }
    }
    ctx->pc = 0x4C9E68u;
label_4c9e68:
    // 0x4c9e68: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C9E68u;
    SET_GPR_U32(ctx, 31, 0x4C9E70u);
    ctx->pc = 0x4C9E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E68u;
    // 0x4c9e6c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C9E68u, 0x4C9E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E70u;
label_4c9e70:
    // 0x4c9e70: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4c9e70u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4c9e74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9e78: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4C9E78u;
    SET_GPR_U32(ctx, 31, 0x4C9E80u);
    ctx->pc = 0x4C9E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E78u;
    // 0x4c9e7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4C9E78u, 0x4C9E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E80u;
label_4c9e80:
    // 0x4c9e80: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4c9e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9e84: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C9E84u;
    SET_GPR_U32(ctx, 31, 0x4C9E8Cu);
    ctx->pc = 0x4C9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9E84u;
    // 0x4c9e88: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C9E84u, 0x4C9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9E8Cu;
label_4c9e8c:
    // 0x4c9e8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c9e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9e90: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4c9e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c9e94: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c9e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c9e98: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c9e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9e9c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x4c9e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x4c9ea0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c9ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9ea4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x4c9ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x4c9ea8: 0x6ba70077  ldl         $a3, 0x77($sp)
    ctx->pc = 0x4c9ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4c9eac: 0x6fa70070  ldr         $a3, 0x70($sp)
    ctx->pc = 0x4c9eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4c9eb0: 0xb3a70067  sdl         $a3, 0x67($sp)
    ctx->pc = 0x4c9eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c9eb4: 0xb7a70060  sdr         $a3, 0x60($sp)
    ctx->pc = 0x4c9eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c9eb8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4C9EB8u;
    SET_GPR_U32(ctx, 31, 0x4C9EC0u);
    ctx->pc = 0x4C9EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9EB8u;
    // 0x4c9ebc: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4C9EB8u, 0x4C9EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9EC0u;
label_4c9ec0:
    // 0x4c9ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c9ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c9ec4: 0x1643000e  bne         $s2, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4C9EC4u;
    {
        const bool branch_taken_0x4c9ec4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9EC4u;
        // 0x4c9ec8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9ec4) {
            ctx->pc = 0x4C9F00u;
            goto label_4c9f00;
        }
    }
    ctx->pc = 0x4C9ECCu;
    // 0x4c9ecc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c9eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9ed0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4c9ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4c9ed4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c9ed8: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x4c9ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c9edc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4c9edcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4c9ee0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c9ee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9ee4: 0x0  nop
    ctx->pc = 0x4c9ee4u;
    // NOP
    // 0x4c9ee8: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x4C9EE8u;
    {
        const bool branch_taken_0x4c9ee8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9EE8u;
        // 0x4c9eec: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9ee8) {
            ctx->pc = 0x4C9F2Cu;
            goto label_4c9f2c;
        }
    }
    ctx->pc = 0x4C9EF0u;
    // 0x4c9ef0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c9ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9ef4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c9ef4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9ef8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4C9EF8u;
    {
        const bool branch_taken_0x4c9ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c9ef8) {
            ctx->pc = 0x4C9F50u;
            goto label_4c9f50;
        }
    }
    ctx->pc = 0x4C9F00u;
label_4c9f00:
    // 0x4c9f00: 0x56420167  bnel        $s2, $v0, . + 4 + (0x167 << 2)
    ctx->pc = 0x4C9F00u;
    {
        const bool branch_taken_0x4c9f00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c9f00) {
            ctx->pc = 0x4C9F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9F00u;
            // 0x4c9f04: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4C9F08u;
    // 0x4c9f08: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c9f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9f0c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4c9f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4c9f10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c9f14: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x4c9f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c9f18: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c9f18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c9f1c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c9f1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9f20: 0x0  nop
    ctx->pc = 0x4c9f20u;
    // NOP
    // 0x4c9f24: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C9F24u;
    {
        const bool branch_taken_0x4c9f24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9F24u;
        // 0x4c9f28: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9f24) {
            ctx->pc = 0x4C9F48u;
            goto label_4c9f48;
        }
    }
    ctx->pc = 0x4C9F2Cu;
label_4c9f2c:
    // 0x4c9f2c: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x4c9f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x4c9f30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c9f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c9f34: 0xe6220024  swc1        $f2, 0x24($s1)
    ctx->pc = 0x4c9f34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4c9f38: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4c9f38u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4c9f3c: 0xa223002c  sb          $v1, 0x2C($s1)
    ctx->pc = 0x4c9f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c9f40: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x4C9F40u;
    {
        const bool branch_taken_0x4c9f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9F40u;
        // 0x4c9f44: 0xe6200028  swc1        $f0, 0x28($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9f40) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4C9F48u;
label_4c9f48:
    // 0x4c9f48: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c9f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9f4c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c9f4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4c9f50:
    // 0x4c9f50: 0x0  nop
    ctx->pc = 0x4c9f50u;
    // NOP
    // 0x4c9f54: 0x45000151  bc1f        . + 4 + (0x151 << 2)
    ctx->pc = 0x4C9F54u;
    {
        const bool branch_taken_0x4c9f54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9F54u;
        // 0x4c9f58: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9f54) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4C9F5Cu;
    // 0x4c9f5c: 0xe6220024  swc1        $f2, 0x24($s1)
    ctx->pc = 0x4c9f5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4c9f60: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x4c9f60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x4c9f64: 0x1000014d  b           . + 4 + (0x14D << 2)
    ctx->pc = 0x4C9F64u;
    {
        const bool branch_taken_0x4c9f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9F64u;
        // 0x4c9f68: 0xa223002c  sb          $v1, 0x2C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9f64) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4C9F6Cu;
label_4c9f6c:
    // 0x4c9f6c: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x4C9F6Cu;
    SET_GPR_U32(ctx, 31, 0x4C9F74u);
    ctx->pc = 0x4C9F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9F6Cu;
    // 0x4c9f70: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4C9F6Cu, 0x4C9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9F74u;
label_4c9f74:
    // 0x4c9f74: 0x10400149  beqz        $v0, . + 4 + (0x149 << 2)
    ctx->pc = 0x4C9F74u;
    {
        const bool branch_taken_0x4c9f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9F74u;
        // 0x4c9f78: 0x8fa700a4  lw          $a3, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9f74) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4C9F7Cu;
    // 0x4c9f7c: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C9F7Cu;
    {
        const bool branch_taken_0x4c9f7c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9F7Cu;
        // 0x4c9f80: 0x92820002  lbu         $v0, 0x2($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9f7c) {
            ctx->pc = 0x4C9FA0u;
            goto label_4c9fa0;
        }
    }
    ctx->pc = 0x4C9F84u;
    // 0x4c9f84: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4c9f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c9f88: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4c9f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4c9f8c: 0x90430140  lbu         $v1, 0x140($v0)
    ctx->pc = 0x4c9f8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x4c9f90: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C9F90u;
    {
        const bool branch_taken_0x4c9f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4C9F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9F90u;
        // 0x4c9f94: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9f90) {
            ctx->pc = 0x4C9FB4u;
            goto label_4c9fb4;
        }
    }
    ctx->pc = 0x4C9F98u;
    // 0x4c9f98: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x4C9F98u;
    {
        const bool branch_taken_0x4c9f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9F98u;
        // 0x4c9f9c: 0x51402  srl         $v0, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9f98) {
            ctx->pc = 0x4CA4B0u;
            goto label_4ca4b0;
        }
    }
    ctx->pc = 0x4C9FA0u;
label_4c9fa0:
    // 0x4c9fa0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4c9fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c9fa4: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4c9fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4c9fa8: 0x9043014c  lbu         $v1, 0x14C($v0)
    ctx->pc = 0x4c9fa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 332)));
    // 0x4c9fac: 0x1464013c  bne         $v1, $a0, . + 4 + (0x13C << 2)
    ctx->pc = 0x4C9FACu;
    {
        const bool branch_taken_0x4c9fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4C9FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9FACu;
        // 0x4c9fb0: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9fac) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4C9FB4u;
label_4c9fb4:
    // 0x4c9fb4: 0x16e00091  bnez        $s7, . + 4 + (0x91 << 2)
    ctx->pc = 0x4C9FB4u;
    {
        const bool branch_taken_0x4c9fb4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9FB4u;
        // 0x4c9fb8: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9fb4) {
            ctx->pc = 0x4CA1FCu;
            goto label_4ca1fc;
        }
    }
    ctx->pc = 0x4C9FBCu;
    // 0x4c9fbc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c9fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c9fc0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c9fc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9fc4: 0x0  nop
    ctx->pc = 0x4c9fc4u;
    // NOP
    // 0x4c9fc8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C9FC8u;
    {
        const bool branch_taken_0x4c9fc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C9FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9FC8u;
        // 0x4c9fcc: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9fc8) {
            ctx->pc = 0x4C9FD4u;
            goto label_4c9fd4;
        }
    }
    ctx->pc = 0x4C9FD0u;
    // 0x4c9fd0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x4c9fd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4c9fd4:
    // 0x4c9fd4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C9FD4u;
    SET_GPR_U32(ctx, 31, 0x4C9FDCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C9FD4u, 0x4C9FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9FDCu;
label_4c9fdc:
    // 0x4c9fdc: 0x25e1821  addu        $v1, $s2, $fp
    ctx->pc = 0x4c9fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x4c9fe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9fe4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C9FE4u;
    SET_GPR_U32(ctx, 31, 0x4C9FECu);
    ctx->pc = 0x4C9FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9FE4u;
    // 0x4c9fe8: 0x9065012f  lbu         $a1, 0x12F($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C9FE4u, 0x4C9FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9FECu;
label_4c9fec:
    // 0x4c9fec: 0xc140da8  jal         func_5036A0
    ctx->pc = 0x4C9FECu;
    SET_GPR_U32(ctx, 31, 0x4C9FF4u);
    ctx->pc = 0x4C9FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9FECu;
    // 0x4c9ff0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5036A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036A0u, 0x4C9FECu, 0x4C9FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9FF4u;
label_4c9ff4:
    // 0x4c9ff4: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C9FF4u;
    {
        const bool branch_taken_0x4c9ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4c9ff4) {
            ctx->pc = 0x4CA010u;
            goto label_4ca010;
        }
    }
    ctx->pc = 0x4C9FFCu;
    // 0x4c9ffc: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4c9ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca000: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4ca000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4ca004: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4ca004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca008: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4CA008u;
    {
        const bool branch_taken_0x4ca008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA008u;
        // 0x4ca00c: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca008) {
            ctx->pc = 0x4CA0F8u;
            goto label_4ca0f8;
        }
    }
    ctx->pc = 0x4CA010u;
label_4ca010:
    // 0x4ca010: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA010u;
    SET_GPR_U32(ctx, 31, 0x4CA018u);
    ctx->pc = 0x4CA014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA010u;
    // 0x4ca014: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA010u, 0x4CA018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA018u;
label_4ca018:
    // 0x4ca018: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ca018u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ca01c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca020: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CA020u;
    {
        const bool branch_taken_0x4ca020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ca020) {
            ctx->pc = 0x4CA048u;
            goto label_4ca048;
        }
    }
    ctx->pc = 0x4CA028u;
    // 0x4ca028: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA028u;
    SET_GPR_U32(ctx, 31, 0x4CA030u);
    ctx->pc = 0x4CA02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA028u;
    // 0x4ca02c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA028u, 0x4CA030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA030u;
label_4ca030:
    // 0x4ca030: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca030u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca034: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca038: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA038u;
    SET_GPR_U32(ctx, 31, 0x4CA040u);
    ctx->pc = 0x4CA03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA038u;
    // 0x4ca03c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA038u, 0x4CA040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA040u;
label_4ca040:
    // 0x4ca040: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA040u;
    {
        const bool branch_taken_0x4ca040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA040u;
        // 0x4ca044: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca040) {
            ctx->pc = 0x4CA060u;
            goto label_4ca060;
        }
    }
    ctx->pc = 0x4CA048u;
label_4ca048:
    // 0x4ca048: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA048u;
    SET_GPR_U32(ctx, 31, 0x4CA050u);
    ctx->pc = 0x4CA04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA048u;
    // 0x4ca04c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA048u, 0x4CA050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA050u;
label_4ca050:
    // 0x4ca050: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca050u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca058: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA058u;
    SET_GPR_U32(ctx, 31, 0x4CA060u);
    ctx->pc = 0x4CA05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA058u;
    // 0x4ca05c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA058u, 0x4CA060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA060u;
label_4ca060:
    // 0x4ca060: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4ca060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca064: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4ca064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4ca068: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA068u;
    SET_GPR_U32(ctx, 31, 0x4CA070u);
    ctx->pc = 0x4CA06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA068u;
    // 0x4ca06c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA068u, 0x4CA070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA070u;
label_4ca070:
    // 0x4ca070: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ca070u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ca074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca078: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CA078u;
    {
        const bool branch_taken_0x4ca078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ca078) {
            ctx->pc = 0x4CA0A0u;
            goto label_4ca0a0;
        }
    }
    ctx->pc = 0x4CA080u;
    // 0x4ca080: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA080u;
    SET_GPR_U32(ctx, 31, 0x4CA088u);
    ctx->pc = 0x4CA084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA080u;
    // 0x4ca084: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA080u, 0x4CA088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA088u;
label_4ca088:
    // 0x4ca088: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca088u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca08c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca090: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA090u;
    SET_GPR_U32(ctx, 31, 0x4CA098u);
    ctx->pc = 0x4CA094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA090u;
    // 0x4ca094: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA090u, 0x4CA098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA098u;
label_4ca098:
    // 0x4ca098: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA098u;
    {
        const bool branch_taken_0x4ca098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA098u;
        // 0x4ca09c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca098) {
            ctx->pc = 0x4CA0B8u;
            goto label_4ca0b8;
        }
    }
    ctx->pc = 0x4CA0A0u;
label_4ca0a0:
    // 0x4ca0a0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA0A0u;
    SET_GPR_U32(ctx, 31, 0x4CA0A8u);
    ctx->pc = 0x4CA0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA0A0u;
    // 0x4ca0a4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA0A0u, 0x4CA0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA0A8u;
label_4ca0a8:
    // 0x4ca0a8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca0a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca0ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca0b0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA0B0u;
    SET_GPR_U32(ctx, 31, 0x4CA0B8u);
    ctx->pc = 0x4CA0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA0B0u;
    // 0x4ca0b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA0B0u, 0x4CA0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA0B8u;
label_4ca0b8:
    // 0x4ca0b8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4ca0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca0bc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CA0BCu;
    SET_GPR_U32(ctx, 31, 0x4CA0C4u);
    ctx->pc = 0x4CA0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA0BCu;
    // 0x4ca0c0: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CA0BCu, 0x4CA0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA0C4u;
label_4ca0c4:
    // 0x4ca0c4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ca0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ca0c8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4ca0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4ca0cc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ca0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ca0d0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ca0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ca0d4: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x4ca0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x4ca0d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4ca0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca0dc: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x4ca0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x4ca0e0: 0x6ba80077  ldl         $t0, 0x77($sp)
    ctx->pc = 0x4ca0e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4ca0e4: 0x6fa80070  ldr         $t0, 0x70($sp)
    ctx->pc = 0x4ca0e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4ca0e8: 0xb3a80067  sdl         $t0, 0x67($sp)
    ctx->pc = 0x4ca0e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ca0ec: 0xb7a80060  sdr         $t0, 0x60($sp)
    ctx->pc = 0x4ca0ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ca0f0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4CA0F0u;
    SET_GPR_U32(ctx, 31, 0x4CA0F8u);
    ctx->pc = 0x4CA0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA0F0u;
    // 0x4ca0f4: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4CA0F0u, 0x4CA0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA0F8u;
label_4ca0f8:
    // 0x4ca0f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ca0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ca0fc: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4CA0FCu;
    {
        const bool branch_taken_0x4ca0fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA0FCu;
        // 0x4ca100: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca0fc) {
            ctx->pc = 0x4CA12Cu;
            goto label_4ca12c;
        }
    }
    ctx->pc = 0x4CA104u;
    // 0x4ca104: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4ca104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4ca108: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca10c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4ca10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca110: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x4ca110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ca114: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4ca114u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4ca118: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4ca118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca11c: 0x0  nop
    ctx->pc = 0x4ca11cu;
    // NOP
    // 0x4ca120: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x4CA120u;
    {
        const bool branch_taken_0x4ca120 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA120u;
        // 0x4ca124: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca120) {
            ctx->pc = 0x4CA158u;
            goto label_4ca158;
        }
    }
    ctx->pc = 0x4CA128u;
    // 0x4ca128: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ca128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4ca12c:
    // 0x4ca12c: 0x164200dc  bne         $s2, $v0, . + 4 + (0xDC << 2)
    ctx->pc = 0x4CA12Cu;
    {
        const bool branch_taken_0x4ca12c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CA130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA12Cu;
        // 0x4ca130: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca12c) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA134u;
    // 0x4ca134: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4ca134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4ca138: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca13c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4ca13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca140: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x4ca140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ca144: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ca144u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ca148: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ca148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca14c: 0x0  nop
    ctx->pc = 0x4ca14cu;
    // NOP
    // 0x4ca150: 0x450000d3  bc1f        . + 4 + (0xD3 << 2)
    ctx->pc = 0x4CA150u;
    {
        const bool branch_taken_0x4ca150 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA150u;
        // 0x4ca154: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca150) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA158u;
label_4ca158:
    // 0x4ca158: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ca158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ca15c: 0xe6210024  swc1        $f1, 0x24($s1)
    ctx->pc = 0x4ca15cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4ca160: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4ca160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ca168:
    // 0x4ca168: 0xa222002c  sb          $v0, 0x2C($s1)
    ctx->pc = 0x4ca168u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ca16c: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x4CA16Cu;
    {
        const bool branch_taken_0x4ca16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA16Cu;
        // 0x4ca170: 0xe6200028  swc1        $f0, 0x28($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca16c) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4CA174u;
label_4ca174:
    // 0x4ca174: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4ca174u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca178: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x4CA178u;
    SET_GPR_U32(ctx, 31, 0x4CA180u);
    ctx->pc = 0x4CA17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA178u;
    // 0x4ca17c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x4CA178u, 0x4CA180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA180u;
label_4ca180:
    // 0x4ca180: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CA180u;
    {
        const bool branch_taken_0x4ca180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ca180) {
            ctx->pc = 0x4CA184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA180u;
            // 0x4ca184: 0x17802b  sltu        $s0, $zero, $s7 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA188u;
            goto label_4ca188;
        }
    }
    ctx->pc = 0x4CA188u;
label_4ca188:
    // 0x4ca188: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x4CA188u;
    {
        const bool branch_taken_0x4ca188 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA188u;
        // 0x4ca18c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca188) {
            ctx->pc = 0x4CA1D0u;
            goto label_4ca1d0;
        }
    }
    ctx->pc = 0x4CA190u;
    // 0x4ca190: 0x92e30b30  lbu         $v1, 0xB30($s7)
    ctx->pc = 0x4ca190u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2864)));
    // 0x4ca194: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CA194u;
    {
        const bool branch_taken_0x4ca194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CA198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA194u;
        // 0x4ca198: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca194) {
            ctx->pc = 0x4CA1CCu;
            goto label_4ca1cc;
        }
    }
    ctx->pc = 0x4CA19Cu;
    // 0x4ca19c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ca19cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ca1a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4CA1A0u;
    {
        const bool branch_taken_0x4ca1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA1A0u;
        // 0x4ca1a4: 0x8fa80094  lw          $t0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca1a0) {
            ctx->pc = 0x4CA1D4u;
            goto label_4ca1d4;
        }
    }
    ctx->pc = 0x4CA1A8u;
    // 0x4ca1a8: 0xc6e001b0  lwc1        $f0, 0x1B0($s7)
    ctx->pc = 0x4ca1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca1ac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4ca1acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca1b0: 0x0  nop
    ctx->pc = 0x4ca1b0u;
    // NOP
    // 0x4ca1b4: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA1B4u;
    {
        const bool branch_taken_0x4ca1b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ca1b4) {
            ctx->pc = 0x4CA1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA1B4u;
            // 0x4ca1b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA1D4u;
            goto label_4ca1d4;
        }
    }
    ctx->pc = 0x4CA1BCu;
    // 0x4ca1bc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4ca1bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca1c0: 0x0  nop
    ctx->pc = 0x4ca1c0u;
    // NOP
    // 0x4ca1c4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4CA1C4u;
    {
        const bool branch_taken_0x4ca1c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ca1c4) {
            ctx->pc = 0x4CA1D4u;
            goto label_4ca1d4;
        }
    }
    ctx->pc = 0x4CA1CCu;
label_4ca1cc:
    // 0x4ca1cc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4ca1ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ca1d0:
    // 0x4ca1d0: 0x8fa80094  lw          $t0, 0x94($sp)
    ctx->pc = 0x4ca1d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_4ca1d4:
    // 0x4ca1d4: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA1D4u;
    {
        const bool branch_taken_0x4ca1d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca1d4) {
            ctx->pc = 0x4CA1F4u;
            goto label_4ca1f4;
        }
    }
    ctx->pc = 0x4CA1DCu;
    // 0x4ca1dc: 0xc50101b0  lwc1        $f1, 0x1B0($t0)
    ctx->pc = 0x4ca1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca1e0: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4ca1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca1e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ca1e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca1e8: 0x0  nop
    ctx->pc = 0x4ca1e8u;
    // NOP
    // 0x4ca1ec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CA1ECu;
    {
        const bool branch_taken_0x4ca1ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ca1ec) {
            ctx->pc = 0x4CA1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA1ECu;
            // 0x4ca1f0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA1F4u;
            goto label_4ca1f4;
        }
    }
    ctx->pc = 0x4CA1F4u;
label_4ca1f4:
    // 0x4ca1f4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CA1F4u;
    {
        const bool branch_taken_0x4ca1f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA1F4u;
        // 0x4ca1f8: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca1f4) {
            ctx->pc = 0x4CA220u;
            goto label_4ca220;
        }
    }
    ctx->pc = 0x4CA1FCu;
label_4ca1fc:
    // 0x4ca1fc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4ca1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca200: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ca200u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca204: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x4ca204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca20c: 0xa222002c  sb          $v0, 0x2C($s1)
    ctx->pc = 0x4ca20cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ca210: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x4ca210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4ca214: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4ca214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca218: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x4CA218u;
    {
        const bool branch_taken_0x4ca218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA218u;
        // 0x4ca21c: 0xe6200028  swc1        $f0, 0x28($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca218) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4CA220u;
label_4ca220:
    // 0x4ca220: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x4ca220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x4ca224: 0x544000aa  bnel        $v0, $zero, . + 4 + (0xAA << 2)
    ctx->pc = 0x4CA224u;
    {
        const bool branch_taken_0x4ca224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ca224) {
            ctx->pc = 0x4CA228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA224u;
            // 0x4ca228: 0x92820002  lbu         $v0, 0x2($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA4D0u;
            goto label_4ca4d0;
        }
    }
    ctx->pc = 0x4CA22Cu;
    // 0x4ca22c: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CA22Cu;
    {
        const bool branch_taken_0x4ca22c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA22Cu;
        // 0x4ca230: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca22c) {
            ctx->pc = 0x4CA240u;
            goto label_4ca240;
        }
    }
    ctx->pc = 0x4CA234u;
    // 0x4ca234: 0x92e30b30  lbu         $v1, 0xB30($s7)
    ctx->pc = 0x4ca234u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2864)));
    // 0x4ca238: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CA238u;
    {
        const bool branch_taken_0x4ca238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA238u;
        // 0x4ca23c: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca238) {
            ctx->pc = 0x4CA250u;
            goto label_4ca250;
        }
    }
    ctx->pc = 0x4CA240u;
label_4ca240:
    // 0x4ca240: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x4CA240u;
    SET_GPR_U32(ctx, 31, 0x4CA248u);
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x4CA240u, 0x4CA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA248u;
label_4ca248:
    // 0x4ca248: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x4CA248u;
    {
        const bool branch_taken_0x4ca248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA248u;
        // 0x4ca24c: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca248) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4CA250u;
label_4ca250:
    // 0x4ca250: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4ca250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca254: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ca254u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca258: 0x0  nop
    ctx->pc = 0x4ca258u;
    // NOP
    // 0x4ca25c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4CA25Cu;
    {
        const bool branch_taken_0x4ca25c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA25Cu;
        // 0x4ca260: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca25c) {
            ctx->pc = 0x4CA268u;
            goto label_4ca268;
        }
    }
    ctx->pc = 0x4CA264u;
    // 0x4ca264: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x4ca264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4ca268:
    // 0x4ca268: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4CA268u;
    SET_GPR_U32(ctx, 31, 0x4CA270u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4CA268u, 0x4CA270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA270u;
label_4ca270:
    // 0x4ca270: 0x21e1821  addu        $v1, $s0, $fp
    ctx->pc = 0x4ca270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x4ca274: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca278: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4CA278u;
    SET_GPR_U32(ctx, 31, 0x4CA280u);
    ctx->pc = 0x4CA27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA278u;
    // 0x4ca27c: 0x9065012f  lbu         $a1, 0x12F($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4CA278u, 0x4CA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA280u;
label_4ca280:
    // 0x4ca280: 0xc140da8  jal         func_5036A0
    ctx->pc = 0x4CA280u;
    SET_GPR_U32(ctx, 31, 0x4CA288u);
    ctx->pc = 0x4CA284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA280u;
    // 0x4ca284: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5036A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036A0u, 0x4CA280u, 0x4CA288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA288u;
label_4ca288:
    // 0x4ca288: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CA288u;
    {
        const bool branch_taken_0x4ca288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ca288) {
            ctx->pc = 0x4CA2A4u;
            goto label_4ca2a4;
        }
    }
    ctx->pc = 0x4CA290u;
    // 0x4ca290: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4ca290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca294: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4ca294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4ca298: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4ca298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca29c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4CA29Cu;
    {
        const bool branch_taken_0x4ca29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA29Cu;
        // 0x4ca2a0: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca29c) {
            ctx->pc = 0x4CA38Cu;
            goto label_4ca38c;
        }
    }
    ctx->pc = 0x4CA2A4u;
label_4ca2a4:
    // 0x4ca2a4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA2A4u;
    SET_GPR_U32(ctx, 31, 0x4CA2ACu);
    ctx->pc = 0x4CA2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA2A4u;
    // 0x4ca2a8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA2A4u, 0x4CA2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA2ACu;
label_4ca2ac:
    // 0x4ca2ac: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ca2acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ca2b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca2b4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CA2B4u;
    {
        const bool branch_taken_0x4ca2b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ca2b4) {
            ctx->pc = 0x4CA2DCu;
            goto label_4ca2dc;
        }
    }
    ctx->pc = 0x4CA2BCu;
    // 0x4ca2bc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA2BCu;
    SET_GPR_U32(ctx, 31, 0x4CA2C4u);
    ctx->pc = 0x4CA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA2BCu;
    // 0x4ca2c0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA2BCu, 0x4CA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA2C4u;
label_4ca2c4:
    // 0x4ca2c4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca2c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca2c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca2cc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA2CCu;
    SET_GPR_U32(ctx, 31, 0x4CA2D4u);
    ctx->pc = 0x4CA2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA2CCu;
    // 0x4ca2d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA2CCu, 0x4CA2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA2D4u;
label_4ca2d4:
    // 0x4ca2d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA2D4u;
    {
        const bool branch_taken_0x4ca2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA2D4u;
        // 0x4ca2d8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca2d4) {
            ctx->pc = 0x4CA2F4u;
            goto label_4ca2f4;
        }
    }
    ctx->pc = 0x4CA2DCu;
label_4ca2dc:
    // 0x4ca2dc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA2DCu;
    SET_GPR_U32(ctx, 31, 0x4CA2E4u);
    ctx->pc = 0x4CA2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA2DCu;
    // 0x4ca2e0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA2DCu, 0x4CA2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA2E4u;
label_4ca2e4:
    // 0x4ca2e4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca2e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca2e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca2ec: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA2ECu;
    SET_GPR_U32(ctx, 31, 0x4CA2F4u);
    ctx->pc = 0x4CA2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA2ECu;
    // 0x4ca2f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA2ECu, 0x4CA2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA2F4u;
label_4ca2f4:
    // 0x4ca2f4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4ca2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca2f8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4ca2f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4ca2fc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA2FCu;
    SET_GPR_U32(ctx, 31, 0x4CA304u);
    ctx->pc = 0x4CA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA2FCu;
    // 0x4ca300: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA2FCu, 0x4CA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA304u;
label_4ca304:
    // 0x4ca304: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ca304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ca308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca30c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CA30Cu;
    {
        const bool branch_taken_0x4ca30c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ca30c) {
            ctx->pc = 0x4CA334u;
            goto label_4ca334;
        }
    }
    ctx->pc = 0x4CA314u;
    // 0x4ca314: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA314u;
    SET_GPR_U32(ctx, 31, 0x4CA31Cu);
    ctx->pc = 0x4CA318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA314u;
    // 0x4ca318: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA314u, 0x4CA31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA31Cu;
label_4ca31c:
    // 0x4ca31c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca31cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca320: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca324: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA324u;
    SET_GPR_U32(ctx, 31, 0x4CA32Cu);
    ctx->pc = 0x4CA328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA324u;
    // 0x4ca328: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA324u, 0x4CA32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA32Cu;
label_4ca32c:
    // 0x4ca32c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA32Cu;
    {
        const bool branch_taken_0x4ca32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA32Cu;
        // 0x4ca330: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca32c) {
            ctx->pc = 0x4CA34Cu;
            goto label_4ca34c;
        }
    }
    ctx->pc = 0x4CA334u;
label_4ca334:
    // 0x4ca334: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA334u;
    SET_GPR_U32(ctx, 31, 0x4CA33Cu);
    ctx->pc = 0x4CA338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA334u;
    // 0x4ca338: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA334u, 0x4CA33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA33Cu;
label_4ca33c:
    // 0x4ca33c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca33cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca344: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA344u;
    SET_GPR_U32(ctx, 31, 0x4CA34Cu);
    ctx->pc = 0x4CA348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA344u;
    // 0x4ca348: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA344u, 0x4CA34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA34Cu;
label_4ca34c:
    // 0x4ca34c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4ca34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca350: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CA350u;
    SET_GPR_U32(ctx, 31, 0x4CA358u);
    ctx->pc = 0x4CA354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA350u;
    // 0x4ca354: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CA350u, 0x4CA358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA358u;
label_4ca358:
    // 0x4ca358: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ca358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ca35c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4ca35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4ca360: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ca360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ca364: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ca364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ca368: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x4ca368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x4ca36c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4ca36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca370: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x4ca370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x4ca374: 0x6ba30077  ldl         $v1, 0x77($sp)
    ctx->pc = 0x4ca374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4ca378: 0x6fa30070  ldr         $v1, 0x70($sp)
    ctx->pc = 0x4ca378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4ca37c: 0xb3a30067  sdl         $v1, 0x67($sp)
    ctx->pc = 0x4ca37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ca380: 0xb7a30060  sdr         $v1, 0x60($sp)
    ctx->pc = 0x4ca380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ca384: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4CA384u;
    SET_GPR_U32(ctx, 31, 0x4CA38Cu);
    ctx->pc = 0x4CA388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA384u;
    // 0x4ca388: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4CA384u, 0x4CA38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA38Cu;
label_4ca38c:
    // 0x4ca38c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4ca38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca390: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4ca390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca394: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x4ca394u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x4ca398: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ca398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca39c: 0x0  nop
    ctx->pc = 0x4ca39cu;
    // NOP
    // 0x4ca3a0: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4CA3A0u;
    {
        const bool branch_taken_0x4ca3a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA3A0u;
        // 0x4ca3a4: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca3a0) {
            ctx->pc = 0x4CA410u;
            goto label_4ca410;
        }
    }
    ctx->pc = 0x4CA3A8u;
    // 0x4ca3a8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4ca3a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4ca3ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ca3acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ca3b0: 0xc7a40030  lwc1        $f4, 0x30($sp)
    ctx->pc = 0x4ca3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4ca3b4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4ca3b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4ca3b8: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x4ca3b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca3bc: 0x0  nop
    ctx->pc = 0x4ca3bcu;
    // NOP
    // 0x4ca3c0: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4CA3C0u;
    {
        const bool branch_taken_0x4ca3c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA3C0u;
        // 0x4ca3c4: 0x8fa30098  lw          $v1, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca3c0) {
            ctx->pc = 0x4CA410u;
            goto label_4ca410;
        }
    }
    ctx->pc = 0x4CA3C8u;
    // 0x4ca3c8: 0x50600035  beql        $v1, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x4CA3C8u;
    {
        const bool branch_taken_0x4ca3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca3c8) {
            ctx->pc = 0x4CA3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA3C8u;
            // 0x4ca3cc: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA3D0u;
    // 0x4ca3d0: 0x9062017c  lbu         $v0, 0x17C($v1)
    ctx->pc = 0x4ca3d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 380)));
    // 0x4ca3d4: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4CA3D4u;
    {
        const bool branch_taken_0x4ca3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ca3d4) {
            ctx->pc = 0x4CA3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA3D4u;
            // 0x4ca3d8: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA3DCu;
    // 0x4ca3dc: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x4ca3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x4ca3e0: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CA3E0u;
    {
        const bool branch_taken_0x4ca3e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA3E0u;
        // 0x4ca3e4: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca3e0) {
            ctx->pc = 0x4CA3F4u;
            goto label_4ca3f4;
        }
    }
    ctx->pc = 0x4CA3E8u;
    // 0x4ca3e8: 0x1640002d  bnez        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x4CA3E8u;
    {
        const bool branch_taken_0x4ca3e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA3E8u;
        // 0x4ca3ec: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca3e8) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA3F0u;
    // 0x4ca3f0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4ca3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4ca3f4:
    // 0x4ca3f4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4ca3f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4ca3f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ca3f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ca3fc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4ca3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca400: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4ca400u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4ca404: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x4ca404u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x4ca408: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4CA408u;
    {
        const bool branch_taken_0x4ca408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA408u;
        // 0x4ca40c: 0xe6240024  swc1        $f4, 0x24($s1) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca408) {
            ctx->pc = 0x4CA47Cu;
            goto label_4ca47c;
        }
    }
    ctx->pc = 0x4CA410u;
label_4ca410:
    // 0x4ca410: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x4ca410u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca414: 0x0  nop
    ctx->pc = 0x4ca414u;
    // NOP
    // 0x4ca418: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x4CA418u;
    {
        const bool branch_taken_0x4ca418 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA418u;
        // 0x4ca41c: 0xc7a30030  lwc1        $f3, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca418) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4CA420u;
    // 0x4ca420: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4ca420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4ca424: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ca424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ca428: 0x0  nop
    ctx->pc = 0x4ca428u;
    // NOP
    // 0x4ca42c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4ca42cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4ca430: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4ca430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca434: 0x0  nop
    ctx->pc = 0x4ca434u;
    // NOP
    // 0x4ca438: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4CA438u;
    {
        const bool branch_taken_0x4ca438 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA438u;
        // 0x4ca43c: 0x8fa8009c  lw          $t0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca438) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4CA440u;
    // 0x4ca440: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CA440u;
    {
        const bool branch_taken_0x4ca440 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA440u;
        // 0x4ca444: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca440) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA448u;
    // 0x4ca448: 0x9102017c  lbu         $v0, 0x17C($t0)
    ctx->pc = 0x4ca448u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 380)));
    // 0x4ca44c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CA44Cu;
    {
        const bool branch_taken_0x4ca44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA44Cu;
        // 0x4ca450: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca44c) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA454u;
    // 0x4ca454: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CA454u;
    {
        const bool branch_taken_0x4ca454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA454u;
        // 0x4ca458: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca454) {
            ctx->pc = 0x4CA464u;
            goto label_4ca464;
        }
    }
    ctx->pc = 0x4CA45Cu;
    // 0x4ca45c: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CA45Cu;
    {
        const bool branch_taken_0x4ca45c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca45c) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA464u;
label_4ca464:
    // 0x4ca464: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4ca464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4ca468: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ca468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ca46c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4ca46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca470: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4ca470u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4ca474: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x4ca474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x4ca478: 0xe6230024  swc1        $f3, 0x24($s1)
    ctx->pc = 0x4ca478u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
label_4ca47c:
    // 0x4ca47c: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4ca47cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4ca480: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x4ca480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
label_4ca484:
    // 0x4ca484: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CA484u;
    {
        const bool branch_taken_0x4ca484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA484u;
        // 0x4ca488: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca484) {
            ctx->pc = 0x4CA4A0u;
            goto label_4ca4a0;
        }
    }
    ctx->pc = 0x4CA48Cu;
    // 0x4ca48c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4CA490u;
    {
        const bool branch_taken_0x4ca490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA490u;
        // 0x4ca494: 0xa222002c  sb          $v0, 0x2C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca490) {
            ctx->pc = 0x4CA49Cu;
            goto label_4ca49c;
        }
    }
    ctx->pc = 0x4CA498u;
label_4ca498:
    // 0x4ca498: 0xa220002c  sb          $zero, 0x2C($s1)
    ctx->pc = 0x4ca498u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 0));
label_4ca49c:
    // 0x4ca49c: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x4ca49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_4ca4a0:
    // 0x4ca4a0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4CA4A0u;
    {
        const bool branch_taken_0x4ca4a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA4A0u;
        // 0x4ca4a4: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca4a0) {
            ctx->pc = 0x4CA4CCu;
            goto label_4ca4cc;
        }
    }
    ctx->pc = 0x4CA4A8u;
    // 0x4ca4a8: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x4ca4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x4ca4ac: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4ca4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4ca4b0:
    // 0x4ca4b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ca4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ca4b4: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4ca4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4ca4b8: 0x90430140  lbu         $v1, 0x140($v0)
    ctx->pc = 0x4ca4b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x4ca4bc: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CA4BCu;
    {
        const bool branch_taken_0x4ca4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4CA4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA4BCu;
        // 0x4ca4c0: 0x8fa700a4  lw          $a3, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca4bc) {
            ctx->pc = 0x4CA4F4u;
            goto label_4ca4f4;
        }
    }
    ctx->pc = 0x4CA4C4u;
    // 0x4ca4c4: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA4C4u;
    {
        const bool branch_taken_0x4ca4c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA4C4u;
        // 0x4ca4c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca4c4) {
            ctx->pc = 0x4CA4E4u;
            goto label_4ca4e4;
        }
    }
    ctx->pc = 0x4CA4CCu;
label_4ca4cc:
    // 0x4ca4cc: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x4ca4ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
label_4ca4d0:
    // 0x4ca4d0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4ca4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ca4d4: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4ca4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4ca4d8: 0x9043014c  lbu         $v1, 0x14C($v0)
    ctx->pc = 0x4ca4d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 332)));
    // 0x4ca4dc: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CA4DCu;
    {
        const bool branch_taken_0x4ca4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4CA4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA4DCu;
        // 0x4ca4e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca4dc) {
            ctx->pc = 0x4CA4F4u;
            goto label_4ca4f4;
        }
    }
    ctx->pc = 0x4CA4E4u;
label_4ca4e4:
    // 0x4ca4e4: 0xc189c22  jal         func_627088
    ctx->pc = 0x4CA4E4u;
    SET_GPR_U32(ctx, 31, 0x4CA4ECu);
    ctx->pc = 0x4CA4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA4E4u;
    // 0x4ca4e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x627088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627088u, 0x4CA4E4u, 0x4CA4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA4ECu;
label_4ca4ec:
    // 0x4ca4ec: 0x5040003d  beql        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x4CA4ECu;
    {
        const bool branch_taken_0x4ca4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca4ec) {
            ctx->pc = 0x4CA4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA4ECu;
            // 0x4ca4f0: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA5E4u;
            goto label_4ca5e4;
        }
    }
    ctx->pc = 0x4CA4F4u;
label_4ca4f4:
    // 0x4ca4f4: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CA4F4u;
    SET_GPR_U32(ctx, 31, 0x4CA4FCu);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CA4F4u, 0x4CA4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA4FCu;
label_4ca4fc:
    // 0x4ca4fc: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x4ca4fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4ca500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4ca500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ca504: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x4ca504u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x4ca508: 0x14800036  bnez        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4CA508u;
    {
        const bool branch_taken_0x4ca508 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA508u;
        // 0x4ca50c: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca508) {
            ctx->pc = 0x4CA5E4u;
            goto label_4ca5e4;
        }
    }
    ctx->pc = 0x4CA510u;
    // 0x4ca510: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4CA510u;
    {
        const bool branch_taken_0x4ca510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA510u;
        // 0x4ca514: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca510) {
            ctx->pc = 0x4CA560u;
            goto label_4ca560;
        }
    }
    ctx->pc = 0x4CA518u;
    // 0x4ca518: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x4ca518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x4ca51c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ca51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca520: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CA520u;
    SET_GPR_U32(ctx, 31, 0x4CA528u);
    ctx->pc = 0x4CA524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA520u;
    // 0x4ca524: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CA520u, 0x4CA528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA528u;
label_4ca528:
    // 0x4ca528: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4CA528u;
    SET_GPR_U32(ctx, 31, 0x4CA530u);
    ctx->pc = 0x4CA52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA528u;
    // 0x4ca52c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4CA528u, 0x4CA530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA530u;
label_4ca530:
    // 0x4ca530: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ca530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ca534: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca538: 0x0  nop
    ctx->pc = 0x4ca538u;
    // NOP
    // 0x4ca53c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ca53cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca540: 0x0  nop
    ctx->pc = 0x4ca540u;
    // NOP
    // 0x4ca544: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x4CA544u;
    {
        const bool branch_taken_0x4ca544 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA544u;
        // 0x4ca548: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca544) {
            ctx->pc = 0x4CA5D4u;
            goto label_4ca5d4;
        }
    }
    ctx->pc = 0x4CA54Cu;
    // 0x4ca54c: 0x8fa800a0  lw          $t0, 0xA0($sp)
    ctx->pc = 0x4ca54cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ca550: 0x51000024  beql        $t0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x4CA550u;
    {
        const bool branch_taken_0x4ca550 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca550) {
            ctx->pc = 0x4CA554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA550u;
            // 0x4ca554: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA5E4u;
            goto label_4ca5e4;
        }
    }
    ctx->pc = 0x4CA558u;
    // 0x4ca558: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4CA558u;
    {
        const bool branch_taken_0x4ca558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca558) {
            ctx->pc = 0x4CA5B0u;
            goto label_4ca5b0;
        }
    }
    ctx->pc = 0x4CA560u;
label_4ca560:
    // 0x4ca560: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x4ca560u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x4ca564: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4CA564u;
    {
        const bool branch_taken_0x4ca564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ca564) {
            ctx->pc = 0x4CA568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA564u;
            // 0x4ca568: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA5E4u;
            goto label_4ca5e4;
        }
    }
    ctx->pc = 0x4CA56Cu;
    // 0x4ca56c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x4ca56cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4ca570: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4ca570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ca574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ca574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca578: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CA578u;
    SET_GPR_U32(ctx, 31, 0x4CA580u);
    ctx->pc = 0x4CA57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA578u;
    // 0x4ca57c: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CA578u, 0x4CA580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA580u;
label_4ca580:
    // 0x4ca580: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4CA580u;
    SET_GPR_U32(ctx, 31, 0x4CA588u);
    ctx->pc = 0x4CA584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA580u;
    // 0x4ca584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4CA580u, 0x4CA588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA588u;
label_4ca588:
    // 0x4ca588: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ca588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ca58c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca58cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca590: 0x0  nop
    ctx->pc = 0x4ca590u;
    // NOP
    // 0x4ca594: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ca594u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca598: 0x0  nop
    ctx->pc = 0x4ca598u;
    // NOP
    // 0x4ca59c: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x4CA59Cu;
    {
        const bool branch_taken_0x4ca59c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA59Cu;
        // 0x4ca5a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca59c) {
            ctx->pc = 0x4CA5D4u;
            goto label_4ca5d4;
        }
    }
    ctx->pc = 0x4CA5A4u;
    // 0x4ca5a4: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x4ca5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ca5a8: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4CA5A8u;
    {
        const bool branch_taken_0x4ca5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca5a8) {
            ctx->pc = 0x4CA5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA5A8u;
            // 0x4ca5ac: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA5E4u;
            goto label_4ca5e4;
        }
    }
    ctx->pc = 0x4CA5B0u;
label_4ca5b0:
    // 0x4ca5b0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4CA5B0u;
    SET_GPR_U32(ctx, 31, 0x4CA5B8u);
    ctx->pc = 0x4CA5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA5B0u;
    // 0x4ca5b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4CA5B0u, 0x4CA5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA5B8u;
label_4ca5b8:
    // 0x4ca5b8: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x4ca5b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x4ca5bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca5bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca5c0: 0x0  nop
    ctx->pc = 0x4ca5c0u;
    // NOP
    // 0x4ca5c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ca5c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca5c8: 0x0  nop
    ctx->pc = 0x4ca5c8u;
    // NOP
    // 0x4ca5cc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4CA5CCu;
    {
        const bool branch_taken_0x4ca5cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA5CCu;
        // 0x4ca5d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca5cc) {
            ctx->pc = 0x4CA5E0u;
            goto label_4ca5e0;
        }
    }
    ctx->pc = 0x4CA5D4u;
label_4ca5d4:
    // 0x4ca5d4: 0xa2200008  sb          $zero, 0x8($s1)
    ctx->pc = 0x4ca5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ca5d8: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x4ca5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ca5dc: 0xa2200009  sb          $zero, 0x9($s1)
    ctx->pc = 0x4ca5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
label_4ca5e0:
    // 0x4ca5e0: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x4ca5e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
label_4ca5e4:
    // 0x4ca5e4: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x4CA5E4u;
    {
        const bool branch_taken_0x4ca5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA5E4u;
        // 0x4ca5e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca5e4) {
            ctx->pc = 0x4CA708u;
            goto label_4ca708;
        }
    }
    ctx->pc = 0x4CA5ECu;
    // 0x4ca5ec: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x4ca5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca5f0: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x4ca5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca5f4: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x4ca5f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4ca5f8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x4ca5f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4ca5fc: 0x269201b0  addiu       $s2, $s4, 0x1B0
    ctx->pc = 0x4ca5fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4ca600: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x4ca600u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x4ca604: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4ca604u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ca608: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x4ca608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca60c: 0x0  nop
    ctx->pc = 0x4ca60cu;
    // NOP
label_4ca610:
    // 0x4ca610: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ca610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca614: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x4ca614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca618: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ca618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca61c: 0x92860001  lbu         $a2, 0x1($s4)
    ctx->pc = 0x4ca61cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4ca620: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4ca620u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4ca624: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4ca624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ca628: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x4CA628u;
    SET_GPR_U32(ctx, 31, 0x4CA630u);
    ctx->pc = 0x4CA62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA628u;
    // 0x4ca62c: 0xe7b40008  swc1        $f20, 0x8($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x4CA628u, 0x4CA630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA630u;
label_4ca630:
    // 0x4ca630: 0x1054001d  beq         $v0, $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x4CA630u;
    {
        const bool branch_taken_0x4ca630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4CA634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA630u;
        // 0x4ca634: 0xc7a00090  lwc1        $f0, 0x90($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca630) {
            ctx->pc = 0x4CA6A8u;
            goto label_4ca6a8;
        }
    }
    ctx->pc = 0x4CA638u;
    // 0x4ca638: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ca638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ca63c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ca63cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ca640: 0x0  nop
    ctx->pc = 0x4ca640u;
    // NOP
    // 0x4ca644: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ca644u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca648: 0x0  nop
    ctx->pc = 0x4ca648u;
    // NOP
    // 0x4ca64c: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x4CA64Cu;
    {
        const bool branch_taken_0x4ca64c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ca64c) {
            ctx->pc = 0x4CA650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA64Cu;
            // 0x4ca650: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA6ACu;
            goto label_4ca6ac;
        }
    }
    ctx->pc = 0x4CA654u;
    // 0x4ca654: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x4ca654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca658: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4ca658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca65c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ca65cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ca660: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4ca660u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4ca664: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ca664u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca668: 0x0  nop
    ctx->pc = 0x4ca668u;
    // NOP
    // 0x4ca66c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4CA66Cu;
    {
        const bool branch_taken_0x4ca66c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CA670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA66Cu;
        // 0x4ca670: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca66c) {
            ctx->pc = 0x4CA6A8u;
            goto label_4ca6a8;
        }
    }
    ctx->pc = 0x4CA674u;
    // 0x4ca674: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CA674u;
    {
        const bool branch_taken_0x4ca674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA674u;
        // 0x4ca678: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca674) {
            ctx->pc = 0x4CA6B8u;
            goto label_4ca6b8;
        }
    }
    ctx->pc = 0x4CA67Cu;
    // 0x4ca67c: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4ca67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca680: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x4ca680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca684: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ca684u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ca688: 0x0  nop
    ctx->pc = 0x4ca688u;
    // NOP
    // 0x4ca68c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4CA68Cu;
    {
        const bool branch_taken_0x4ca68c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ca68c) {
            ctx->pc = 0x4CA690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA68Cu;
            // 0x4ca690: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA698u;
            goto label_4ca698;
        }
    }
    ctx->pc = 0x4CA694u;
    // 0x4ca694: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x4ca694u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_4ca698:
    // 0x4ca698: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x4ca698u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4ca69c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ca69cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca6a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4CA6A0u;
    {
        const bool branch_taken_0x4ca6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA6A0u;
        // 0x4ca6a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca6a0) {
            ctx->pc = 0x4CA6C8u;
            goto label_4ca6c8;
        }
    }
    ctx->pc = 0x4CA6A8u;
label_4ca6a8:
    // 0x4ca6a8: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x4ca6a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_4ca6ac:
    // 0x4ca6ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CA6ACu;
    {
        const bool branch_taken_0x4ca6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA6ACu;
        // 0x4ca6b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca6ac) {
            ctx->pc = 0x4CA6C8u;
            goto label_4ca6c8;
        }
    }
    ctx->pc = 0x4CA6B4u;
    // 0x4ca6b4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x4ca6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4ca6b8:
    // 0x4ca6b8: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x4ca6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca6bc: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x4ca6bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4ca6c0: 0xe6210028  swc1        $f1, 0x28($s1)
    ctx->pc = 0x4ca6c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x4ca6c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ca6c8:
    // 0x4ca6c8: 0x5040ffd1  beql        $v0, $zero, . + 4 + (-0x2F << 2)
    ctx->pc = 0x4CA6C8u;
    {
        const bool branch_taken_0x4ca6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca6c8) {
            ctx->pc = 0x4CA6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA6C8u;
            // 0x4ca6cc: 0xc6210024  lwc1        $f1, 0x24($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ca610;
        }
    }
    ctx->pc = 0x4CA6D0u;
    // 0x4ca6d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4CA6D0u;
    {
        const bool branch_taken_0x4ca6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA6D0u;
        // 0x4ca6d4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca6d0) {
            ctx->pc = 0x4CA70Cu;
            goto label_4ca70c;
        }
    }
    ctx->pc = 0x4CA6D8u;
label_4ca6d8:
    // 0x4ca6d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4CA6D8u;
    {
        const bool branch_taken_0x4ca6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA6D8u;
        // 0x4ca6dc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca6d8) {
            ctx->pc = 0x4CA70Cu;
            goto label_4ca70c;
        }
    }
    ctx->pc = 0x4CA6E0u;
    // 0x4ca6e0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CA6E0u;
    SET_GPR_U32(ctx, 31, 0x4CA6E8u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CA6E0u, 0x4CA6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA6E8u;
label_4ca6e8:
    // 0x4ca6e8: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x4ca6e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4ca6ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4ca6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ca6f0: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x4ca6f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x4ca6f4: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CA6F4u;
    {
        const bool branch_taken_0x4ca6f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA6F4u;
        // 0x4ca6f8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca6f4) {
            ctx->pc = 0x4CA70Cu;
            goto label_4ca70c;
        }
    }
    ctx->pc = 0x4CA6FCu;
    // 0x4ca6fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca700: 0xa220002c  sb          $zero, 0x2C($s1)
    ctx->pc = 0x4ca700u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ca704: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x4ca704u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
label_4ca708:
    // 0x4ca708: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x4ca708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_4ca70c:
    // 0x4ca70c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x4ca70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4ca710: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x4ca710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4ca714: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x4ca714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4ca718: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x4ca718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4ca71c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x4ca71cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4ca720: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x4ca720u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4ca724: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x4ca724u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4ca728: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x4ca728u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4ca72c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x4ca72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ca730: 0xc7b50158  lwc1        $f21, 0x158($sp)
    ctx->pc = 0x4ca730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ca734: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x4ca734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ca738: 0x3e00008  jr          $ra
    ctx->pc = 0x4CA738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CA73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA738u;
        // 0x4ca73c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CA738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CA740u;
}
