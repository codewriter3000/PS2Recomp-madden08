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

// Function: FUN_0032b010
// Address: 0x32b010 - 0x32b350
void FUN_0032b010_0x32b010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032b010_0x32b010");
#endif

    switch (ctx->pc) {
        case 0x32b050u: goto label_32b050;
        case 0x32b064u: goto label_32b064;
        case 0x32b2ccu: goto label_32b2cc;
        case 0x32b2fcu: goto label_32b2fc;
        case 0x32b30cu: goto label_32b30c;
        case 0x32b320u: goto label_32b320;
        default: break;
    }

    ctx->pc = 0x32b010u;

    // 0x32b010: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x32b010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x32b014: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x32b014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x32b018: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x32b018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x32b01c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32b01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b020: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x32b020u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b024: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x32b024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x32b028: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x32b028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x32b02c: 0x240401a0  addiu       $a0, $zero, 0x1A0
    ctx->pc = 0x32b02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x32b030: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x32b030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x32b034: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x32b034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x32b038: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x32b038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x32b03c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x32b03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x32b040: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x32b040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x32b044: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x32b044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x32b048: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x32B048u;
    SET_GPR_U32(ctx, 31, 0x32B050u);
    ctx->pc = 0x32B04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B048u;
    // 0x32b04c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x32B048u, 0x32B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B050u;
label_32b050:
    // 0x32b050: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x32b050u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x32b054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32b054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b058: 0x24c6af90  addiu       $a2, $a2, -0x5070
    ctx->pc = 0x32b058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946704));
    // 0x32b05c: 0xc0cb86c  jal         func_32E1B0
    ctx->pc = 0x32B05Cu;
    SET_GPR_U32(ctx, 31, 0x32B064u);
    ctx->pc = 0x32B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B05Cu;
    // 0x32b060: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E1B0u, 0x32B05Cu, 0x32B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B064u;
label_32b064:
    // 0x32b064: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x32b064u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x32b068: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x32b068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x32b06c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x32b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x32b070: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x32b070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
    // 0x32b074: 0x2463a508  addiu       $v1, $v1, -0x5AF8
    ctx->pc = 0x32b074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944008));
    // 0x32b078: 0x245eadf0  addiu       $fp, $v0, -0x5210
    ctx->pc = 0x32b078u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946288));
    // 0x32b07c: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b07cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b080: 0x24c23058  addiu       $v0, $a2, 0x3058
    ctx->pc = 0x32b080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 12376));
    // 0x32b084: 0xacc33058  sw          $v1, 0x3058($a2)
    ctx->pc = 0x32b084u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x973058u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973058u, _value); } while (0);
    // 0x32b088: 0x254aa6c0  addiu       $t2, $t2, -0x5940
    ctx->pc = 0x32b088u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944448));
    // 0x32b08c: 0xac4a0028  sw          $t2, 0x28($v0)
    ctx->pc = 0x32b08cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x973080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973080u, _value); } while (0);
    // 0x32b090: 0x3c190033  lui         $t9, 0x33
    ctx->pc = 0x32b090u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)51 << 16));
    // 0x32b094: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b094u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b098: 0x3c180033  lui         $t8, 0x33
    ctx->pc = 0x32b098u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)51 << 16));
    // 0x32b09c: 0x254aae88  addiu       $t2, $t2, -0x5178
    ctx->pc = 0x32b09cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294946440));
    // 0x32b0a0: 0x3c170033  lui         $s7, 0x33
    ctx->pc = 0x32b0a0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
    // 0x32b0a4: 0xac4a0040  sw          $t2, 0x40($v0)
    ctx->pc = 0x32b0a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x973098u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973098u, _value); } while (0);
    // 0x32b0a8: 0x3c160033  lui         $s6, 0x33
    ctx->pc = 0x32b0a8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)51 << 16));
    // 0x32b0ac: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b0acu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b0b0: 0x3c150033  lui         $s5, 0x33
    ctx->pc = 0x32b0b0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)51 << 16));
    // 0x32b0b4: 0x254aada8  addiu       $t2, $t2, -0x5258
    ctx->pc = 0x32b0b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294946216));
    // 0x32b0b8: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x32b0b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
    // 0x32b0bc: 0xac4a0034  sw          $t2, 0x34($v0)
    ctx->pc = 0x32b0bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x97308Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97308Cu, _value); } while (0);
    // 0x32b0c0: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x32b0c0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
    // 0x32b0c4: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b0c4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b0c8: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x32b0c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
    // 0x32b0cc: 0x254aade8  addiu       $t2, $t2, -0x5218
    ctx->pc = 0x32b0ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294946280));
    // 0x32b0d0: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x32b0d0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
    // 0x32b0d4: 0xac4a0038  sw          $t2, 0x38($v0)
    ctx->pc = 0x32b0d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x973090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973090u, _value); } while (0);
    // 0x32b0d8: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32b0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32b0dc: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b0dcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b0e0: 0x24a5a598  addiu       $a1, $a1, -0x5A68
    ctx->pc = 0x32b0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944152));
    // 0x32b0e4: 0x254aa960  addiu       $t2, $t2, -0x56A0
    ctx->pc = 0x32b0e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945120));
    // 0x32b0e8: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x32b0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x32b0ec: 0xac4a0054  sw          $t2, 0x54($v0)
    ctx->pc = 0x32b0ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730ACu, _value); } while (0);
    // 0x32b0f0: 0x3c090033  lui         $t1, 0x33
    ctx->pc = 0x32b0f0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)51 << 16));
    // 0x32b0f4: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b0f4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b0f8: 0x3c0b0033  lui         $t3, 0x33
    ctx->pc = 0x32b0f8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)51 << 16));
    // 0x32b0fc: 0x254aa9d0  addiu       $t2, $t2, -0x5630
    ctx->pc = 0x32b0fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945232));
    // 0x32b100: 0x3c0c0033  lui         $t4, 0x33
    ctx->pc = 0x32b100u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)51 << 16));
    // 0x32b104: 0xac4a0058  sw          $t2, 0x58($v0)
    ctx->pc = 0x32b104u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730B0u, _value); } while (0);
    // 0x32b108: 0x3c0d0033  lui         $t5, 0x33
    ctx->pc = 0x32b108u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)51 << 16));
    // 0x32b10c: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b10cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b110: 0x3c0e0033  lui         $t6, 0x33
    ctx->pc = 0x32b110u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)51 << 16));
    // 0x32b114: 0x254aaa40  addiu       $t2, $t2, -0x55C0
    ctx->pc = 0x32b114u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945344));
    // 0x32b118: 0x3c0f0033  lui         $t7, 0x33
    ctx->pc = 0x32b118u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)51 << 16));
    // 0x32b11c: 0xac4a005c  sw          $t2, 0x5C($v0)
    ctx->pc = 0x32b11cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730B4u, _value); } while (0);
    // 0x32b120: 0x2484a528  addiu       $a0, $a0, -0x5AD8
    ctx->pc = 0x32b120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944040));
    // 0x32b124: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b124u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b128: 0xac450020  sw          $a1, 0x20($v0)
    ctx->pc = 0x32b128u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x973078u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973078u, _value); } while (0);
    // 0x32b12c: 0x254aaaa0  addiu       $t2, $t2, -0x5560
    ctx->pc = 0x32b12cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945440));
    // 0x32b130: 0x2529a658  addiu       $t1, $t1, -0x59A8
    ctx->pc = 0x32b130u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294944344));
    // 0x32b134: 0xac4a0060  sw          $t2, 0x60($v0)
    ctx->pc = 0x32b134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730B8u, _value); } while (0);
    // 0x32b138: 0x256ba590  addiu       $t3, $t3, -0x5A70
    ctx->pc = 0x32b138u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294944144));
    // 0x32b13c: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b13cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b140: 0x258ca548  addiu       $t4, $t4, -0x5AB8
    ctx->pc = 0x32b140u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294944072));
    // 0x32b144: 0x254aa828  addiu       $t2, $t2, -0x57D8
    ctx->pc = 0x32b144u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944808));
    // 0x32b148: 0x25ada588  addiu       $t5, $t5, -0x5A78
    ctx->pc = 0x32b148u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294944136));
    // 0x32b14c: 0xac4a0064  sw          $t2, 0x64($v0)
    ctx->pc = 0x32b14cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730BCu, _value); } while (0);
    // 0x32b150: 0x25cea580  addiu       $t6, $t6, -0x5A80
    ctx->pc = 0x32b150u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944128));
    // 0x32b154: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b154u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b158: 0x25efad00  addiu       $t7, $t7, -0x5300
    ctx->pc = 0x32b158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946048));
    // 0x32b15c: 0x254aa8f0  addiu       $t2, $t2, -0x5710
    ctx->pc = 0x32b15cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945008));
    // 0x32b160: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x32b160u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
    // 0x32b164: 0xac4a0068  sw          $t2, 0x68($v0)
    ctx->pc = 0x32b164u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730C0u, _value); } while (0);
    // 0x32b168: 0x2508af48  addiu       $t0, $t0, -0x50B8
    ctx->pc = 0x32b168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294946632));
    // 0x32b16c: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b16cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b170: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x32b170u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x97305Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97305Cu, _value); } while (0);
    // 0x32b174: 0x254aa8c8  addiu       $t2, $t2, -0x5738
    ctx->pc = 0x32b174u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944968));
    // 0x32b178: 0xac490024  sw          $t1, 0x24($v0)
    ctx->pc = 0x32b178u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x97307Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97307Cu, _value); } while (0);
    // 0x32b17c: 0xac4a006c  sw          $t2, 0x6C($v0)
    ctx->pc = 0x32b17cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730C4u, _value); } while (0);
    // 0x32b180: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x32b180u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
    // 0x32b184: 0x320502d  daddu       $t2, $t9, $zero
    ctx->pc = 0x32b184u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b188: 0xac4b000c  sw          $t3, 0xC($v0)
    ctx->pc = 0x32b188u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x973064u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973064u, _value); } while (0);
    // 0x32b18c: 0x254aa7a0  addiu       $t2, $t2, -0x5860
    ctx->pc = 0x32b18cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944672));
    // 0x32b190: 0xac4c0014  sw          $t4, 0x14($v0)
    ctx->pc = 0x32b190u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x97306Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97306Cu, _value); } while (0);
    // 0x32b194: 0xac4a007c  sw          $t2, 0x7C($v0)
    ctx->pc = 0x32b194u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730D4u, _value); } while (0);
    // 0x32b198: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x32b198u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x32b19c: 0x300502d  daddu       $t2, $t8, $zero
    ctx->pc = 0x32b19cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b1a0: 0xac4d001c  sw          $t5, 0x1C($v0)
    ctx->pc = 0x32b1a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x973074u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973074u, _value); } while (0);
    // 0x32b1a4: 0x254aa758  addiu       $t2, $t2, -0x58A8
    ctx->pc = 0x32b1a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944600));
    // 0x32b1a8: 0xac4e0018  sw          $t6, 0x18($v0)
    ctx->pc = 0x32b1a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x973070u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973070u, _value); } while (0);
    // 0x32b1ac: 0xac4a0078  sw          $t2, 0x78($v0)
    ctx->pc = 0x32b1acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730D0u, _value); } while (0);
    // 0x32b1b0: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32b1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32b1b4: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x32b1b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b1b8: 0xac4f0030  sw          $t7, 0x30($v0)
    ctx->pc = 0x32b1b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x973088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973088u, _value); } while (0);
    // 0x32b1bc: 0x254aa718  addiu       $t2, $t2, -0x58E8
    ctx->pc = 0x32b1bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944536));
    // 0x32b1c0: 0xac5e003c  sw          $fp, 0x3C($v0)
    ctx->pc = 0x32b1c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 30)); ps2TraceGuestWrite(rdram, 0x973094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973094u, _value); } while (0);
    // 0x32b1c4: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x32b1c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x973068u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973068u, _value); } while (0);
    // 0x32b1c8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x32b1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x32b1cc: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x32b1ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b1d0: 0x24e7af50  addiu       $a3, $a3, -0x50B0
    ctx->pc = 0x32b1d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946640));
    // 0x32b1d4: 0x254aa7a8  addiu       $t2, $t2, -0x5858
    ctx->pc = 0x32b1d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944680));
    // 0x32b1d8: 0x24c6af58  addiu       $a2, $a2, -0x50A8
    ctx->pc = 0x32b1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946648));
    // 0x32b1dc: 0xac4a0070  sw          $t2, 0x70($v0)
    ctx->pc = 0x32b1dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730C8u, _value); } while (0);
    // 0x32b1e0: 0x24a5af60  addiu       $a1, $a1, -0x50A0
    ctx->pc = 0x32b1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946656));
    // 0x32b1e4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x32b1e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b1e8: 0x2463af78  addiu       $v1, $v1, -0x5088
    ctx->pc = 0x32b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946680));
    // 0x32b1ec: 0x254aa7c8  addiu       $t2, $t2, -0x5838
    ctx->pc = 0x32b1ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944712));
    // 0x32b1f0: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x32b1f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x32b1f4: 0xac4a0074  sw          $t2, 0x74($v0)
    ctx->pc = 0x32b1f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730CCu, _value); } while (0);
    // 0x32b1f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32b1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b1fc: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x32b1fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b200: 0x254aa800  addiu       $t2, $t2, -0x5800
    ctx->pc = 0x32b200u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944768));
    // 0x32b204: 0xac4a0080  sw          $t2, 0x80($v0)
    ctx->pc = 0x32b204u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730D8u, _value); } while (0);
    // 0x32b208: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x32b208u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b20c: 0x254aab88  addiu       $t2, $t2, -0x5478
    ctx->pc = 0x32b20cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945672));
    // 0x32b210: 0xac4a0084  sw          $t2, 0x84($v0)
    ctx->pc = 0x32b210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730DCu, _value); } while (0);
    // 0x32b214: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x32b214u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b218: 0x254aaaa8  addiu       $t2, $t2, -0x5558
    ctx->pc = 0x32b218u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945448));
    // 0x32b21c: 0xac4a0048  sw          $t2, 0x48($v0)
    ctx->pc = 0x32b21cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730A0u, _value); } while (0);
    // 0x32b220: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x32b220u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b224: 0x254aaaf0  addiu       $t2, $t2, -0x5510
    ctx->pc = 0x32b224u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945520));
    // 0x32b228: 0xac4a004c  sw          $t2, 0x4C($v0)
    ctx->pc = 0x32b228u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730A4u, _value); } while (0);
    // 0x32b22c: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b22cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b230: 0x254aab20  addiu       $t2, $t2, -0x54E0
    ctx->pc = 0x32b230u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294945568));
    // 0x32b234: 0xac4a0050  sw          $t2, 0x50($v0)
    ctx->pc = 0x32b234u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730A8u, _value); } while (0);
    // 0x32b238: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x32b238u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x32b23c: 0x254aaf40  addiu       $t2, $t2, -0x50C0
    ctx->pc = 0x32b23cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294946624));
    // 0x32b240: 0xac4a008c  sw          $t2, 0x8C($v0)
    ctx->pc = 0x32b240u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x9730E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730E4u, _value); } while (0);
    // 0x32b244: 0xac480090  sw          $t0, 0x90($v0)
    ctx->pc = 0x32b244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x9730E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730E8u, _value); } while (0);
    // 0x32b248: 0xac4300a8  sw          $v1, 0xA8($v0)
    ctx->pc = 0x32b248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x973100u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x973100u, _value); } while (0);
    // 0x32b24c: 0xac470094  sw          $a3, 0x94($v0)
    ctx->pc = 0x32b24cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x9730ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730ECu, _value); } while (0);
    // 0x32b250: 0xac460098  sw          $a2, 0x98($v0)
    ctx->pc = 0x32b250u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x9730F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730F0u, _value); } while (0);
    // 0x32b254: 0xac4500a4  sw          $a1, 0xA4($v0)
    ctx->pc = 0x32b254u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9730FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9730FCu, _value); } while (0);
    // 0x32b258: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x32b258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x32b25c: 0x8e090038  lw          $t1, 0x38($s0)
    ctx->pc = 0x32b25cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x32b260: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x32b260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x32b264: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x32b264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x32b268: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x32b268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x32b26c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x32b26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x32b270: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x32b270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32b274: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x32b274u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x32b278: 0x8e0a003c  lw          $t2, 0x3C($s0)
    ctx->pc = 0x32b278u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x32b27c: 0x8e0b0040  lw          $t3, 0x40($s0)
    ctx->pc = 0x32b27cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x32b280: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x32b280u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x32b284: 0x8e0d0048  lw          $t5, 0x48($s0)
    ctx->pc = 0x32b284u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x32b288: 0x8e0e004c  lw          $t6, 0x4C($s0)
    ctx->pc = 0x32b288u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x32b28c: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x32b28cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x32b290: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x32b290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x32b294: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x32b294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x32b298: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x32b298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x32b29c: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x32b29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x32b2a0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x32b2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x32b2a4: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x32b2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x32b2a8: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x32b2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x32b2ac: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x32b2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x32b2b0: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x32b2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x32b2b4: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x32b2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
    // 0x32b2b8: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x32b2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x32b2bc: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x32b2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x32b2c0: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x32b2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    // 0x32b2c4: 0xc0b57fe  jal         func_2D5FF8
    ctx->pc = 0x32B2C4u;
    SET_GPR_U32(ctx, 31, 0x32B2CCu);
    ctx->pc = 0x32B2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B2C4u;
    // 0x32b2c8: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D5FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D5FF8u, 0x32B2C4u, 0x32B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B2CCu;
label_32b2cc:
    // 0x32b2cc: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x32b2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x32b2d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x32b2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32b2d4: 0xdc821640  ld          $v0, 0x1640($a0)
    ctx->pc = 0x32b2d4u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x891640u));
    // 0x32b2d8: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x32b2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x32b2dc: 0xfc831640  sd          $v1, 0x1640($a0)
    ctx->pc = 0x32b2dcu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 3)); ps2TraceGuestWrite(rdram, 0x891640u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x891640u, _value); } while (0);
    // 0x32b2e0: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x32b2e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x32b2e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32B2E4u;
    {
        const bool branch_taken_0x32b2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B2E4u;
        // 0x32b2e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b2e4) {
            ctx->pc = 0x32B2F4u;
            goto label_32b2f4;
        }
    }
    ctx->pc = 0x32B2ECu;
    // 0x32b2ec: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x32b2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x32b2f0: 0xfc821640  sd          $v0, 0x1640($a0)
    ctx->pc = 0x32b2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 5696), GPR_U64(ctx, 2));
label_32b2f4:
    // 0x32b2f4: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x32B2F4u;
    SET_GPR_U32(ctx, 31, 0x32B2FCu);
    ctx->pc = 0x32B2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B2F4u;
    // 0x32b2f8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x32B2F4u, 0x32B2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B2FCu;
label_32b2fc:
    // 0x32b2fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32b2fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b300: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32b300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32b304: 0xc0c9b2a  jal         func_326CA8
    ctx->pc = 0x32B304u;
    SET_GPR_U32(ctx, 31, 0x32B30Cu);
    ctx->pc = 0x32B308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B304u;
    // 0x32b308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326CA8u, 0x32B304u, 0x32B30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B30Cu;
label_32b30c:
    // 0x32b30c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x32b30cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x32b310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32b310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b314: 0x2463cff0  addiu       $v1, $v1, -0x3010
    ctx->pc = 0x32b314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954992));
    // 0x32b318: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x32B318u;
    SET_GPR_U32(ctx, 31, 0x32B320u);
    ctx->pc = 0x32B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B318u;
    // 0x32b31c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x32B318u, 0x32B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B320u;
label_32b320:
    // 0x32b320: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x32b320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x32b324: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x32b324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x32b328: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x32b328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x32b32c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x32b32cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x32b330: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x32b330u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32b334: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x32b334u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32b338: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x32b338u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32b33c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x32b33cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32b340: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x32b340u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32b344: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x32b344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32b348: 0x3e00008  jr          $ra
    ctx->pc = 0x32B348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B348u;
        // 0x32b34c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B350u;
}
