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

// Function: FUN_005c8cd8
// Address: 0x5c8cd8 - 0x5c90f8
void FUN_005c8cd8_0x5c8cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c8cd8_0x5c8cd8");
#endif

    switch (ctx->pc) {
        case 0x5c8d10u: goto label_5c8d10;
        case 0x5c8d18u: goto label_5c8d18;
        case 0x5c8d24u: goto label_5c8d24;
        case 0x5c8d48u: goto label_5c8d48;
        case 0x5c8d5cu: goto label_5c8d5c;
        case 0x5c8d74u: goto label_5c8d74;
        case 0x5c8d84u: goto label_5c8d84;
        case 0x5c8d9cu: goto label_5c8d9c;
        case 0x5c8dacu: goto label_5c8dac;
        case 0x5c8dc0u: goto label_5c8dc0;
        case 0x5c8dd8u: goto label_5c8dd8;
        case 0x5c8de8u: goto label_5c8de8;
        case 0x5c8e00u: goto label_5c8e00;
        case 0x5c8e0cu: goto label_5c8e0c;
        case 0x5c8e40u: goto label_5c8e40;
        case 0x5c8e5cu: goto label_5c8e5c;
        case 0x5c8e70u: goto label_5c8e70;
        case 0x5c8e88u: goto label_5c8e88;
        case 0x5c8e98u: goto label_5c8e98;
        case 0x5c8eb0u: goto label_5c8eb0;
        case 0x5c8ec0u: goto label_5c8ec0;
        case 0x5c8ed4u: goto label_5c8ed4;
        case 0x5c8eecu: goto label_5c8eec;
        case 0x5c8efcu: goto label_5c8efc;
        case 0x5c8f14u: goto label_5c8f14;
        case 0x5c8f20u: goto label_5c8f20;
        case 0x5c8f54u: goto label_5c8f54;
        case 0x5c8f80u: goto label_5c8f80;
        case 0x5c8f94u: goto label_5c8f94;
        case 0x5c8facu: goto label_5c8fac;
        case 0x5c8fbcu: goto label_5c8fbc;
        case 0x5c8fd4u: goto label_5c8fd4;
        case 0x5c8fe4u: goto label_5c8fe4;
        case 0x5c8ff8u: goto label_5c8ff8;
        case 0x5c9010u: goto label_5c9010;
        case 0x5c9020u: goto label_5c9020;
        case 0x5c9038u: goto label_5c9038;
        case 0x5c9044u: goto label_5c9044;
        case 0x5c9078u: goto label_5c9078;
        case 0x5c90b4u: goto label_5c90b4;
        case 0x5c90bcu: goto label_5c90bc;
        case 0x5c90c8u: goto label_5c90c8;
        case 0x5c90d0u: goto label_5c90d0;
        default: break;
    }

    ctx->pc = 0x5c8cd8u;

    // 0x5c8cd8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5c8cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5c8cdc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5c8cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5c8ce0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5c8ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5c8ce4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c8ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8ce8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5c8ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5c8cec: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x5c8cecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x5c8cf0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5c8cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5c8cf4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5c8cf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c8cf8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5c8cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5c8cfc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5c8cfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8d00: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5c8d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5c8d04: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5c8d04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8d08: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5c8d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5c8d0c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5c8d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_5c8d10:
    // 0x5c8d10: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C8D10u;
    SET_GPR_U32(ctx, 31, 0x5C8D18u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C8D10u, 0x5C8D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8D18u;
label_5c8d18:
    // 0x5c8d18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8d1c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8D1Cu;
    SET_GPR_U32(ctx, 31, 0x5C8D24u);
    ctx->pc = 0x5C8D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8D1Cu;
    // 0x5c8d20: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8D1Cu, 0x5C8D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8D24u;
label_5c8d24:
    // 0x5c8d24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8d28: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5c8d28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c8d2c: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x5c8d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x5c8d30: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5c8d30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c8d34: 0x504000d8  beql        $v0, $zero, . + 4 + (0xD8 << 2)
    ctx->pc = 0x5C8D34u;
    {
        const bool branch_taken_0x5c8d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8d34) {
            ctx->pc = 0x5C8D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8D34u;
            // 0x5c8d38: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9098u;
            goto label_5c9098;
        }
    }
    ctx->pc = 0x5C8D3Cu;
    // 0x5c8d3c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c8d3cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c8d40: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8D40u;
    SET_GPR_U32(ctx, 31, 0x5C8D48u);
    ctx->pc = 0x5C8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8D40u;
    // 0x5c8d44: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8D40u, 0x5C8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8D48u;
label_5c8d48:
    // 0x5c8d48: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c8d48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c8d4c: 0x1474000b  bne         $v1, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x5C8D4Cu;
    {
        const bool branch_taken_0x5c8d4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5c8d4c) {
            ctx->pc = 0x5C8D7Cu;
            goto label_5c8d7c;
        }
    }
    ctx->pc = 0x5C8D54u;
    // 0x5c8d54: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8D54u;
    SET_GPR_U32(ctx, 31, 0x5C8D5Cu);
    ctx->pc = 0x5C8D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8D54u;
    // 0x5c8d58: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8D54u, 0x5C8D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8D5Cu;
label_5c8d5c:
    // 0x5c8d5c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c8d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c8d60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8d64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8d68: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8d68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8d6c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8D6Cu;
    SET_GPR_U32(ctx, 31, 0x5C8D74u);
    ctx->pc = 0x5C8D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8D6Cu;
    // 0x5c8d70: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8D6Cu, 0x5C8D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8D74u;
label_5c8d74:
    // 0x5c8d74: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C8D74u;
    {
        const bool branch_taken_0x5c8d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8D74u;
        // 0x5c8d78: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8d74) {
            ctx->pc = 0x5C8D9Cu;
            goto label_5c8d9c;
        }
    }
    ctx->pc = 0x5C8D7Cu;
label_5c8d7c:
    // 0x5c8d7c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8D7Cu;
    SET_GPR_U32(ctx, 31, 0x5C8D84u);
    ctx->pc = 0x5C8D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8D7Cu;
    // 0x5c8d80: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8D7Cu, 0x5C8D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8D84u;
label_5c8d84:
    // 0x5c8d84: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c8d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c8d88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8d8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8d90: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8d90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8d94: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8D94u;
    SET_GPR_U32(ctx, 31, 0x5C8D9Cu);
    ctx->pc = 0x5C8D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8D94u;
    // 0x5c8d98: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8D94u, 0x5C8D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8D9Cu;
label_5c8d9c:
    // 0x5c8d9c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c8d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c8da0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5c8da0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5c8da4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8DA4u;
    SET_GPR_U32(ctx, 31, 0x5C8DACu);
    ctx->pc = 0x5C8DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8DA4u;
    // 0x5c8da8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8DA4u, 0x5C8DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8DACu;
label_5c8dac:
    // 0x5c8dac: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c8dacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c8db0: 0x1474000b  bne         $v1, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x5C8DB0u;
    {
        const bool branch_taken_0x5c8db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5c8db0) {
            ctx->pc = 0x5C8DE0u;
            goto label_5c8de0;
        }
    }
    ctx->pc = 0x5C8DB8u;
    // 0x5c8db8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8DB8u;
    SET_GPR_U32(ctx, 31, 0x5C8DC0u);
    ctx->pc = 0x5C8DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8DB8u;
    // 0x5c8dbc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8DB8u, 0x5C8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8DC0u;
label_5c8dc0:
    // 0x5c8dc0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c8dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c8dc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8dc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8dcc: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8dd0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8DD0u;
    SET_GPR_U32(ctx, 31, 0x5C8DD8u);
    ctx->pc = 0x5C8DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8DD0u;
    // 0x5c8dd4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8DD0u, 0x5C8DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8DD8u;
label_5c8dd8:
    // 0x5c8dd8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C8DD8u;
    {
        const bool branch_taken_0x5c8dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8DD8u;
        // 0x5c8ddc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8dd8) {
            ctx->pc = 0x5C8E00u;
            goto label_5c8e00;
        }
    }
    ctx->pc = 0x5C8DE0u;
label_5c8de0:
    // 0x5c8de0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8DE0u;
    SET_GPR_U32(ctx, 31, 0x5C8DE8u);
    ctx->pc = 0x5C8DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8DE0u;
    // 0x5c8de4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8DE0u, 0x5C8DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8DE8u;
label_5c8de8:
    // 0x5c8de8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5c8de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c8dec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8df0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8df4: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8df4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8df8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8DF8u;
    SET_GPR_U32(ctx, 31, 0x5C8E00u);
    ctx->pc = 0x5C8DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8DF8u;
    // 0x5c8dfc: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8DF8u, 0x5C8E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8E00u;
label_5c8e00:
    // 0x5c8e00: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c8e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c8e04: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C8E04u;
    SET_GPR_U32(ctx, 31, 0x5C8E0Cu);
    ctx->pc = 0x5C8E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8E04u;
    // 0x5c8e08: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C8E04u, 0x5C8E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8E0Cu;
label_5c8e0c:
    // 0x5c8e0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c8e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c8e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c8e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8e14: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c8e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c8e18: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c8e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c8e1c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5c8e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5c8e20: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c8e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8e24: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5c8e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5c8e28: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5c8e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c8e2c: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5c8e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c8e30: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5c8e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c8e34: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5c8e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c8e38: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C8E38u;
    SET_GPR_U32(ctx, 31, 0x5C8E40u);
    ctx->pc = 0x5C8E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8E38u;
    // 0x5c8e3c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C8E38u, 0x5C8E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8E40u;
label_5c8e40:
    // 0x5c8e40: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5c8e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c8e44: 0x16c20048  bne         $s6, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x5C8E44u;
    {
        const bool branch_taken_0x5c8e44 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8E44u;
        // 0x5c8e48: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8e44) {
            ctx->pc = 0x5C8F68u;
            goto label_5c8f68;
        }
    }
    ctx->pc = 0x5C8E4Cu;
    // 0x5c8e4c: 0x52200091  beql        $s1, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x5C8E4Cu;
    {
        const bool branch_taken_0x5c8e4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8e4c) {
            ctx->pc = 0x5C8E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8E4Cu;
            // 0x5c8e50: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9094u;
            goto label_5c9094;
        }
    }
    ctx->pc = 0x5C8E54u;
    // 0x5c8e54: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8E54u;
    SET_GPR_U32(ctx, 31, 0x5C8E5Cu);
    ctx->pc = 0x5C8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8E54u;
    // 0x5c8e58: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8E54u, 0x5C8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8E5Cu;
label_5c8e5c:
    // 0x5c8e5c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c8e5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c8e60: 0x1474000b  bne         $v1, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x5C8E60u;
    {
        const bool branch_taken_0x5c8e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5c8e60) {
            ctx->pc = 0x5C8E90u;
            goto label_5c8e90;
        }
    }
    ctx->pc = 0x5C8E68u;
    // 0x5c8e68: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8E68u;
    SET_GPR_U32(ctx, 31, 0x5C8E70u);
    ctx->pc = 0x5C8E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8E68u;
    // 0x5c8e6c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8E68u, 0x5C8E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8E70u;
label_5c8e70:
    // 0x5c8e70: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c8e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c8e74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8e78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8e7c: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8e80: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8E80u;
    SET_GPR_U32(ctx, 31, 0x5C8E88u);
    ctx->pc = 0x5C8E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8E80u;
    // 0x5c8e84: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8E80u, 0x5C8E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8E88u;
label_5c8e88:
    // 0x5c8e88: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C8E88u;
    {
        const bool branch_taken_0x5c8e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8E88u;
        // 0x5c8e8c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8e88) {
            ctx->pc = 0x5C8EB0u;
            goto label_5c8eb0;
        }
    }
    ctx->pc = 0x5C8E90u;
label_5c8e90:
    // 0x5c8e90: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8E90u;
    SET_GPR_U32(ctx, 31, 0x5C8E98u);
    ctx->pc = 0x5C8E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8E90u;
    // 0x5c8e94: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8E90u, 0x5C8E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8E98u;
label_5c8e98:
    // 0x5c8e98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c8e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c8e9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8ea0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8ea4: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8ea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8ea8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8EA8u;
    SET_GPR_U32(ctx, 31, 0x5C8EB0u);
    ctx->pc = 0x5C8EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8EA8u;
    // 0x5c8eac: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8EA8u, 0x5C8EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8EB0u;
label_5c8eb0:
    // 0x5c8eb0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c8eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c8eb4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5c8eb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5c8eb8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8EB8u;
    SET_GPR_U32(ctx, 31, 0x5C8EC0u);
    ctx->pc = 0x5C8EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8EB8u;
    // 0x5c8ebc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8EB8u, 0x5C8EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8EC0u;
label_5c8ec0:
    // 0x5c8ec0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c8ec0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c8ec4: 0x1474000b  bne         $v1, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x5C8EC4u;
    {
        const bool branch_taken_0x5c8ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5c8ec4) {
            ctx->pc = 0x5C8EF4u;
            goto label_5c8ef4;
        }
    }
    ctx->pc = 0x5C8ECCu;
    // 0x5c8ecc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8ECCu;
    SET_GPR_U32(ctx, 31, 0x5C8ED4u);
    ctx->pc = 0x5C8ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8ECCu;
    // 0x5c8ed0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8ECCu, 0x5C8ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8ED4u;
label_5c8ed4:
    // 0x5c8ed4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c8ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c8ed8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8edc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8ee0: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8ee4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8EE4u;
    SET_GPR_U32(ctx, 31, 0x5C8EECu);
    ctx->pc = 0x5C8EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8EE4u;
    // 0x5c8ee8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8EE4u, 0x5C8EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8EECu;
label_5c8eec:
    // 0x5c8eec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C8EECu;
    {
        const bool branch_taken_0x5c8eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8EECu;
        // 0x5c8ef0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8eec) {
            ctx->pc = 0x5C8F14u;
            goto label_5c8f14;
        }
    }
    ctx->pc = 0x5C8EF4u;
label_5c8ef4:
    // 0x5c8ef4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8EF4u;
    SET_GPR_U32(ctx, 31, 0x5C8EFCu);
    ctx->pc = 0x5C8EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8EF4u;
    // 0x5c8ef8: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8EF4u, 0x5C8EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8EFCu;
label_5c8efc:
    // 0x5c8efc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c8efcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c8f00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8f04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8f08: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8f0c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8F0Cu;
    SET_GPR_U32(ctx, 31, 0x5C8F14u);
    ctx->pc = 0x5C8F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8F0Cu;
    // 0x5c8f10: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8F0Cu, 0x5C8F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8F14u;
label_5c8f14:
    // 0x5c8f14: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c8f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c8f18: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C8F18u;
    SET_GPR_U32(ctx, 31, 0x5C8F20u);
    ctx->pc = 0x5C8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8F18u;
    // 0x5c8f1c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C8F18u, 0x5C8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8F20u;
label_5c8f20:
    // 0x5c8f20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c8f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c8f24: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5c8f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c8f28: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c8f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c8f2c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c8f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c8f30: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5c8f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5c8f34: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c8f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8f38: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5c8f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5c8f3c: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5c8f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c8f40: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5c8f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c8f44: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5c8f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c8f48: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5c8f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c8f4c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C8F4Cu;
    SET_GPR_U32(ctx, 31, 0x5C8F54u);
    ctx->pc = 0x5C8F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8F4Cu;
    // 0x5c8f50: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C8F4Cu, 0x5C8F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8F54u;
label_5c8f54:
    // 0x5c8f54: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5c8f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c8f58: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5c8f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c8f5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c8f5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c8f60: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x5C8F60u;
    {
        const bool branch_taken_0x5c8f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8f60) {
            ctx->pc = 0x5C9084u;
            goto label_5c9084;
        }
    }
    ctx->pc = 0x5C8F68u;
label_5c8f68:
    // 0x5c8f68: 0x56c2004b  bnel        $s6, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5C8F68u;
    {
        const bool branch_taken_0x5c8f68 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c8f68) {
            ctx->pc = 0x5C8F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8F68u;
            // 0x5c8f6c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9098u;
            goto label_5c9098;
        }
    }
    ctx->pc = 0x5C8F70u;
    // 0x5c8f70: 0x52200048  beql        $s1, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x5C8F70u;
    {
        const bool branch_taken_0x5c8f70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8f70) {
            ctx->pc = 0x5C8F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8F70u;
            // 0x5c8f74: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9094u;
            goto label_5c9094;
        }
    }
    ctx->pc = 0x5C8F78u;
    // 0x5c8f78: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8F78u;
    SET_GPR_U32(ctx, 31, 0x5C8F80u);
    ctx->pc = 0x5C8F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8F78u;
    // 0x5c8f7c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8F78u, 0x5C8F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8F80u;
label_5c8f80:
    // 0x5c8f80: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c8f80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c8f84: 0x1474000b  bne         $v1, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x5C8F84u;
    {
        const bool branch_taken_0x5c8f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5c8f84) {
            ctx->pc = 0x5C8FB4u;
            goto label_5c8fb4;
        }
    }
    ctx->pc = 0x5C8F8Cu;
    // 0x5c8f8c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8F8Cu;
    SET_GPR_U32(ctx, 31, 0x5C8F94u);
    ctx->pc = 0x5C8F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8F8Cu;
    // 0x5c8f90: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8F8Cu, 0x5C8F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8F94u;
label_5c8f94:
    // 0x5c8f94: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c8f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c8f98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8f9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8f9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8fa0: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8fa4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8FA4u;
    SET_GPR_U32(ctx, 31, 0x5C8FACu);
    ctx->pc = 0x5C8FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8FA4u;
    // 0x5c8fa8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8FA4u, 0x5C8FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8FACu;
label_5c8fac:
    // 0x5c8fac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C8FACu;
    {
        const bool branch_taken_0x5c8fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8FACu;
        // 0x5c8fb0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8fac) {
            ctx->pc = 0x5C8FD4u;
            goto label_5c8fd4;
        }
    }
    ctx->pc = 0x5C8FB4u;
label_5c8fb4:
    // 0x5c8fb4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8FB4u;
    SET_GPR_U32(ctx, 31, 0x5C8FBCu);
    ctx->pc = 0x5C8FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8FB4u;
    // 0x5c8fb8: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8FB4u, 0x5C8FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8FBCu;
label_5c8fbc:
    // 0x5c8fbc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c8fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c8fc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c8fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8fc8: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c8fc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c8fcc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C8FCCu;
    SET_GPR_U32(ctx, 31, 0x5C8FD4u);
    ctx->pc = 0x5C8FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8FCCu;
    // 0x5c8fd0: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C8FCCu, 0x5C8FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8FD4u;
label_5c8fd4:
    // 0x5c8fd4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c8fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c8fd8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5c8fd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5c8fdc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8FDCu;
    SET_GPR_U32(ctx, 31, 0x5C8FE4u);
    ctx->pc = 0x5C8FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8FDCu;
    // 0x5c8fe0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8FDCu, 0x5C8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8FE4u;
label_5c8fe4:
    // 0x5c8fe4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c8fe4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c8fe8: 0x1474000b  bne         $v1, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x5C8FE8u;
    {
        const bool branch_taken_0x5c8fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5c8fe8) {
            ctx->pc = 0x5C9018u;
            goto label_5c9018;
        }
    }
    ctx->pc = 0x5C8FF0u;
    // 0x5c8ff0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C8FF0u;
    SET_GPR_U32(ctx, 31, 0x5C8FF8u);
    ctx->pc = 0x5C8FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8FF0u;
    // 0x5c8ff4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C8FF0u, 0x5C8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8FF8u;
label_5c8ff8:
    // 0x5c8ff8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c8ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c8ffc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9000: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c9000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9004: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c9004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c9008: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C9008u;
    SET_GPR_U32(ctx, 31, 0x5C9010u);
    ctx->pc = 0x5C900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9008u;
    // 0x5c900c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C9008u, 0x5C9010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9010u;
label_5c9010:
    // 0x5c9010: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C9010u;
    {
        const bool branch_taken_0x5c9010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9010u;
        // 0x5c9014: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9010) {
            ctx->pc = 0x5C9038u;
            goto label_5c9038;
        }
    }
    ctx->pc = 0x5C9018u;
label_5c9018:
    // 0x5c9018: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C9018u;
    SET_GPR_U32(ctx, 31, 0x5C9020u);
    ctx->pc = 0x5C901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9018u;
    // 0x5c901c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C9018u, 0x5C9020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9020u;
label_5c9020:
    // 0x5c9020: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c9020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c9024: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c9024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9028: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c9028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c902c: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x5c902cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x5c9030: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C9030u;
    SET_GPR_U32(ctx, 31, 0x5C9038u);
    ctx->pc = 0x5C9034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9030u;
    // 0x5c9034: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C9030u, 0x5C9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9038u;
label_5c9038:
    // 0x5c9038: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c9038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c903c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C903Cu;
    SET_GPR_U32(ctx, 31, 0x5C9044u);
    ctx->pc = 0x5C9040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C903Cu;
    // 0x5c9040: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C903Cu, 0x5C9044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9044u;
label_5c9044:
    // 0x5c9044: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c9044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c9048: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5c9048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c904c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c904cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c9050: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c9050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c9054: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5c9054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5c9058: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c9058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c905c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5c905cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5c9060: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5c9060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c9064: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5c9064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c9068: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5c9068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c906c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5c906cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9070: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C9070u;
    SET_GPR_U32(ctx, 31, 0x5C9078u);
    ctx->pc = 0x5C9074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9070u;
    // 0x5c9074: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C9070u, 0x5C9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9078u;
label_5c9078:
    // 0x5c9078: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5c9078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c907c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5c907cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9080: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c9080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5c9084:
    // 0x5c9084: 0x0  nop
    ctx->pc = 0x5c9084u;
    // NOP
    // 0x5c9088: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5C9088u;
    {
        const bool branch_taken_0x5c9088 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c9088) {
            ctx->pc = 0x5C908Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C9088u;
            // 0x5c908c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9098u;
            goto label_5c9098;
        }
    }
    ctx->pc = 0x5C9090u;
    // 0x5c9090: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x5c9090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5c9094:
    // 0x5c9094: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5c9094u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5c9098:
    // 0x5c9098: 0x2aa2000b  slti        $v0, $s5, 0xB
    ctx->pc = 0x5c9098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c909c: 0x1440ff1c  bnez        $v0, . + 4 + (-0xE4 << 2)
    ctx->pc = 0x5C909Cu;
    {
        const bool branch_taken_0x5c909c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c909c) {
            ctx->pc = 0x5C8D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c8d10;
        }
    }
    ctx->pc = 0x5C90A4u;
    // 0x5c90a4: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x5C90A4u;
    {
        const bool branch_taken_0x5c90a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C90A4u;
        // 0x5c90a8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c90a4) {
            ctx->pc = 0x5C90D4u;
            goto label_5c90d4;
        }
    }
    ctx->pc = 0x5C90ACu;
    // 0x5c90ac: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C90ACu;
    SET_GPR_U32(ctx, 31, 0x5C90B4u);
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C90ACu, 0x5C90B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C90B4u;
label_5c90b4:
    // 0x5c90b4: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C90B4u;
    SET_GPR_U32(ctx, 31, 0x5C90BCu);
    ctx->pc = 0x5C90B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C90B4u;
    // 0x5c90b8: 0x82240002  lb          $a0, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C90B4u, 0x5C90BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C90BCu;
label_5c90bc:
    // 0x5c90bc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5c90bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5c90c0: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C90C0u;
    SET_GPR_U32(ctx, 31, 0x5C90C8u);
    ctx->pc = 0x5C90C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C90C0u;
    // 0x5c90c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C90C0u, 0x5C90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C90C8u;
label_5c90c8:
    // 0x5c90c8: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C90C8u;
    SET_GPR_U32(ctx, 31, 0x5C90D0u);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C90C8u, 0x5C90D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C90D0u;
label_5c90d0:
    // 0x5c90d0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5c90d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5c90d4:
    // 0x5c90d4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5c90d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c90d8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5c90d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c90dc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5c90dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c90e0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5c90e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c90e4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5c90e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c90e8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5c90e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c90ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5c90ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c90f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C90F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C90F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C90F0u;
        // 0x5c90f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C90F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C90F8u;
}
