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

// Function: sub_00627A58
// Address: 0x627a58 - 0x628320
void sub_00627A58_0x627a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00627A58_0x627a58");
#endif

    switch (ctx->pc) {
        case 0x627a90u: goto label_627a90;
        case 0x627aa0u: goto label_627aa0;
        case 0x627aacu: goto label_627aac;
        case 0x627ab8u: goto label_627ab8;
        case 0x627ac8u: goto label_627ac8;
        case 0x627ae0u: goto label_627ae0;
        case 0x627b08u: goto label_627b08;
        case 0x627b10u: goto label_627b10;
        case 0x627b20u: goto label_627b20;
        case 0x627b34u: goto label_627b34;
        case 0x627b48u: goto label_627b48;
        case 0x627b64u: goto label_627b64;
        case 0x627b74u: goto label_627b74;
        case 0x627b90u: goto label_627b90;
        case 0x627ba8u: goto label_627ba8;
        case 0x627bbcu: goto label_627bbc;
        case 0x627bd8u: goto label_627bd8;
        case 0x627be8u: goto label_627be8;
        case 0x627c04u: goto label_627c04;
        case 0x627c18u: goto label_627c18;
        case 0x627c2cu: goto label_627c2c;
        case 0x627c48u: goto label_627c48;
        case 0x627c58u: goto label_627c58;
        case 0x627c74u: goto label_627c74;
        case 0x627c88u: goto label_627c88;
        case 0x627c9cu: goto label_627c9c;
        case 0x627cb8u: goto label_627cb8;
        case 0x627cc8u: goto label_627cc8;
        case 0x627ce4u: goto label_627ce4;
        case 0x627d14u: goto label_627d14;
        case 0x627d28u: goto label_627d28;
        case 0x627d3cu: goto label_627d3c;
        case 0x627d58u: goto label_627d58;
        case 0x627d68u: goto label_627d68;
        case 0x627d84u: goto label_627d84;
        case 0x627d9cu: goto label_627d9c;
        case 0x627db0u: goto label_627db0;
        case 0x627dccu: goto label_627dcc;
        case 0x627ddcu: goto label_627ddc;
        case 0x627df8u: goto label_627df8;
        case 0x627e34u: goto label_627e34;
        case 0x627e48u: goto label_627e48;
        case 0x627e5cu: goto label_627e5c;
        case 0x627e78u: goto label_627e78;
        case 0x627e88u: goto label_627e88;
        case 0x627ea4u: goto label_627ea4;
        case 0x627eb8u: goto label_627eb8;
        case 0x627eccu: goto label_627ecc;
        case 0x627ee8u: goto label_627ee8;
        case 0x627ef8u: goto label_627ef8;
        case 0x627f14u: goto label_627f14;
        case 0x627fa8u: goto label_627fa8;
        case 0x627fe8u: goto label_627fe8;
        case 0x628000u: goto label_628000;
        case 0x628014u: goto label_628014;
        case 0x628030u: goto label_628030;
        case 0x628048u: goto label_628048;
        case 0x628050u: goto label_628050;
        case 0x62806cu: goto label_62806c;
        case 0x628088u: goto label_628088;
        case 0x6280a4u: goto label_6280a4;
        case 0x6280bcu: goto label_6280bc;
        case 0x6280d4u: goto label_6280d4;
        case 0x62810cu: goto label_62810c;
        case 0x62815cu: goto label_62815c;
        case 0x628180u: goto label_628180;
        case 0x6281b8u: goto label_6281b8;
        case 0x6281d4u: goto label_6281d4;
        case 0x6281f0u: goto label_6281f0;
        case 0x628208u: goto label_628208;
        case 0x628244u: goto label_628244;
        case 0x628294u: goto label_628294;
        case 0x6282b8u: goto label_6282b8;
        default: break;
    }

    ctx->pc = 0x627a58u;

    // 0x627a58: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x627a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x627a5c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x627a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x627a60: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x627a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x627a64: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x627a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x627a68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x627a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627a6c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x627a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x627a70: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x627a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x627a74: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x627a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x627a78: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x627a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x627a7c: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x627a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x627a80: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x627a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x627a84: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x627a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x627a88: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x627A88u;
    SET_GPR_U32(ctx, 31, 0x627A90u);
    ctx->pc = 0x627A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627A88u;
    // 0x627a8c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x627A88u, 0x627A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627A90u;
label_627a90:
    // 0x627a90: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x627a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x627a94: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x627a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x627a98: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x627A98u;
    SET_GPR_U32(ctx, 31, 0x627AA0u);
    ctx->pc = 0x627A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627A98u;
    // 0x627a9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x627A98u, 0x627AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627AA0u;
label_627aa0:
    // 0x627aa0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x627aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x627aa4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x627AA4u;
    SET_GPR_U32(ctx, 31, 0x627AACu);
    ctx->pc = 0x627AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627AA4u;
    // 0x627aa8: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x627AA4u, 0x627AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627AACu;
label_627aac:
    // 0x627aac: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x627aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x627ab0: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x627ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627ab4: 0x0  nop
    ctx->pc = 0x627ab4u;
    // NOP
label_627ab8:
    // 0x627ab8: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x627ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x627abc: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x627abcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x627ac0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x627AC0u;
    SET_GPR_U32(ctx, 31, 0x627AC8u);
    ctx->pc = 0x627AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627AC0u;
    // 0x627ac4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x627AC0u, 0x627AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627AC8u;
label_627ac8:
    // 0x627ac8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x627ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x627acc: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x627accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x627ad0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x627AD0u;
    {
        const bool branch_taken_0x627ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x627AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627AD0u;
        // 0x627ad4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627ad0) {
            ctx->pc = 0x627AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_627ab8;
        }
    }
    ctx->pc = 0x627AD8u;
    // 0x627ad8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x627ad8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627adc: 0x24760001  addiu       $s6, $v1, 0x1
    ctx->pc = 0x627adcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_627ae0:
    // 0x627ae0: 0x2ec2000b  sltiu       $v0, $s6, 0xB
    ctx->pc = 0x627ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x627ae4: 0x10400126  beqz        $v0, . + 4 + (0x126 << 2)
    ctx->pc = 0x627AE4u;
    {
        const bool branch_taken_0x627ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x627AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627AE4u;
        // 0x627ae8: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627ae4) {
            ctx->pc = 0x627F80u;
            goto label_627f80;
        }
    }
    ctx->pc = 0x627AECu;
    // 0x627aec: 0x3a080  sll         $s4, $v1, 2
    ctx->pc = 0x627aecu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x627af0: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x627af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x627af4: 0x3b49021  addu        $s2, $sp, $s4
    ctx->pc = 0x627af4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
    // 0x627af8: 0x5d8821  addu        $s1, $v0, $sp
    ctx->pc = 0x627af8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x627afc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x627afcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x627b00: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x627b00u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x627b04: 0x0  nop
    ctx->pc = 0x627b04u;
    // NOP
label_627b08:
    // 0x627b08: 0xc172058  jal         func_5C8160
    ctx->pc = 0x627B08u;
    SET_GPR_U32(ctx, 31, 0x627B10u);
    ctx->pc = 0x627B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627B08u;
    // 0x627b0c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x627B08u, 0x627B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627B10u;
label_627b10:
    // 0x627b10: 0x5040007e  beql        $v0, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x627B10u;
    {
        const bool branch_taken_0x627b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x627b10) {
            ctx->pc = 0x627B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627B10u;
            // 0x627b14: 0x3b48021  addu        $s0, $sp, $s4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627D0Cu;
            goto label_627d0c;
        }
    }
    ctx->pc = 0x627B18u;
    // 0x627b18: 0xc172058  jal         func_5C8160
    ctx->pc = 0x627B18u;
    SET_GPR_U32(ctx, 31, 0x627B20u);
    ctx->pc = 0x627B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627B18u;
    // 0x627b1c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x627B18u, 0x627B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627B20u;
label_627b20:
    // 0x627b20: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x627B20u;
    {
        const bool branch_taken_0x627b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x627B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627B20u;
        // 0x627b24: 0x3b48021  addu        $s0, $sp, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627b20) {
            ctx->pc = 0x627D0Cu;
            goto label_627d0c;
        }
    }
    ctx->pc = 0x627B28u;
    // 0x627b28: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x627b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x627b2c: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627B2Cu;
    SET_GPR_U32(ctx, 31, 0x627B34u);
    ctx->pc = 0x627B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627B2Cu;
    // 0x627b30: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627B2Cu, 0x627B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627B34u;
label_627b34:
    // 0x627b34: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627b34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x627b38: 0x1475000c  bne         $v1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x627B38u;
    {
        const bool branch_taken_0x627b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x627B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627B38u;
        // 0x627b3c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627b38) {
            ctx->pc = 0x627B6Cu;
            goto label_627b6c;
        }
    }
    ctx->pc = 0x627B40u;
    // 0x627b40: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627B40u;
    SET_GPR_U32(ctx, 31, 0x627B48u);
    ctx->pc = 0x627B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627B40u;
    // 0x627b44: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627B40u, 0x627B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627B48u;
label_627b48:
    // 0x627b48: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x627b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x627b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627b50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627b54: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627b58: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627b58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627b5c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627B5Cu;
    SET_GPR_U32(ctx, 31, 0x627B64u);
    ctx->pc = 0x627B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627B5Cu;
    // 0x627b60: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627B5Cu, 0x627B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627B64u;
label_627b64:
    // 0x627b64: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627B64u;
    {
        const bool branch_taken_0x627b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627B64u;
        // 0x627b68: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627b64) {
            ctx->pc = 0x627B90u;
            goto label_627b90;
        }
    }
    ctx->pc = 0x627B6Cu;
label_627b6c:
    // 0x627b6c: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627B6Cu;
    SET_GPR_U32(ctx, 31, 0x627B74u);
    ctx->pc = 0x627B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627B6Cu;
    // 0x627b70: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627B6Cu, 0x627B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627B74u;
label_627b74:
    // 0x627b74: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x627b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x627b78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627b7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627b80: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627b84: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627b88: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627B88u;
    SET_GPR_U32(ctx, 31, 0x627B90u);
    ctx->pc = 0x627B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627B88u;
    // 0x627b8c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627B88u, 0x627B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627B90u;
label_627b90:
    // 0x627b90: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x627b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627b94: 0x3b48021  addu        $s0, $sp, $s4
    ctx->pc = 0x627b94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
    // 0x627b98: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x627b98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x627b9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x627b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627ba0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627BA0u;
    SET_GPR_U32(ctx, 31, 0x627BA8u);
    ctx->pc = 0x627BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627BA0u;
    // 0x627ba4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627BA0u, 0x627BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627BA8u;
label_627ba8:
    // 0x627ba8: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627ba8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x627bac: 0x1475000c  bne         $v1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x627BACu;
    {
        const bool branch_taken_0x627bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x627BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627BACu;
        // 0x627bb0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627bac) {
            ctx->pc = 0x627BE0u;
            goto label_627be0;
        }
    }
    ctx->pc = 0x627BB4u;
    // 0x627bb4: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627BB4u;
    SET_GPR_U32(ctx, 31, 0x627BBCu);
    ctx->pc = 0x627BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627BB4u;
    // 0x627bb8: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627BB4u, 0x627BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627BBCu;
label_627bbc:
    // 0x627bbc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x627bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627bc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627bc8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627bcc: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627bccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627bd0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627BD0u;
    SET_GPR_U32(ctx, 31, 0x627BD8u);
    ctx->pc = 0x627BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627BD0u;
    // 0x627bd4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627BD0u, 0x627BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627BD8u;
label_627bd8:
    // 0x627bd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627BD8u;
    {
        const bool branch_taken_0x627bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627BD8u;
        // 0x627bdc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627bd8) {
            ctx->pc = 0x627C04u;
            goto label_627c04;
        }
    }
    ctx->pc = 0x627BE0u;
label_627be0:
    // 0x627be0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627BE0u;
    SET_GPR_U32(ctx, 31, 0x627BE8u);
    ctx->pc = 0x627BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627BE0u;
    // 0x627be4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627BE0u, 0x627BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627BE8u;
label_627be8:
    // 0x627be8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x627be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627bec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627bf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627bf4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627bf8: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627bf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627bfc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627BFCu;
    SET_GPR_U32(ctx, 31, 0x627C04u);
    ctx->pc = 0x627C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627BFCu;
    // 0x627c00: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627BFCu, 0x627C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627C04u;
label_627c04:
    // 0x627c04: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x627c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627c08: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x627c08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x627c0c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x627c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627c10: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627C10u;
    SET_GPR_U32(ctx, 31, 0x627C18u);
    ctx->pc = 0x627C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627C10u;
    // 0x627c14: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627C10u, 0x627C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627C18u;
label_627c18:
    // 0x627c18: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627c18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x627c1c: 0x1475000c  bne         $v1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x627C1Cu;
    {
        const bool branch_taken_0x627c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x627C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627C1Cu;
        // 0x627c20: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627c1c) {
            ctx->pc = 0x627C50u;
            goto label_627c50;
        }
    }
    ctx->pc = 0x627C24u;
    // 0x627c24: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627C24u;
    SET_GPR_U32(ctx, 31, 0x627C2Cu);
    ctx->pc = 0x627C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627C24u;
    // 0x627c28: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627C24u, 0x627C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627C2Cu;
label_627c2c:
    // 0x627c2c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627c30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627c34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627c38: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627c3c: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627c3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627c40: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627C40u;
    SET_GPR_U32(ctx, 31, 0x627C48u);
    ctx->pc = 0x627C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627C40u;
    // 0x627c44: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627C40u, 0x627C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627C48u;
label_627c48:
    // 0x627c48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627C48u;
    {
        const bool branch_taken_0x627c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627C48u;
        // 0x627c4c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627c48) {
            ctx->pc = 0x627C74u;
            goto label_627c74;
        }
    }
    ctx->pc = 0x627C50u;
label_627c50:
    // 0x627c50: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627C50u;
    SET_GPR_U32(ctx, 31, 0x627C58u);
    ctx->pc = 0x627C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627C50u;
    // 0x627c54: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627C50u, 0x627C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627C58u;
label_627c58:
    // 0x627c58: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627c5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627c60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627c64: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627c68: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627c68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627c6c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627C6Cu;
    SET_GPR_U32(ctx, 31, 0x627C74u);
    ctx->pc = 0x627C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627C6Cu;
    // 0x627c70: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627C6Cu, 0x627C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627C74u;
label_627c74:
    // 0x627c74: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x627c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627c78: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x627c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x627c7c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x627c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627c80: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627C80u;
    SET_GPR_U32(ctx, 31, 0x627C88u);
    ctx->pc = 0x627C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627C80u;
    // 0x627c84: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627C80u, 0x627C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627C88u;
label_627c88:
    // 0x627c88: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627c88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x627c8c: 0x1475000c  bne         $v1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x627C8Cu;
    {
        const bool branch_taken_0x627c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x627C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627C8Cu;
        // 0x627c90: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627c8c) {
            ctx->pc = 0x627CC0u;
            goto label_627cc0;
        }
    }
    ctx->pc = 0x627C94u;
    // 0x627c94: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627C94u;
    SET_GPR_U32(ctx, 31, 0x627C9Cu);
    ctx->pc = 0x627C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627C94u;
    // 0x627c98: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627C94u, 0x627C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627C9Cu;
label_627c9c:
    // 0x627c9c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627ca0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627ca4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627ca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627ca8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627cac: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627cacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627cb0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627CB0u;
    SET_GPR_U32(ctx, 31, 0x627CB8u);
    ctx->pc = 0x627CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627CB0u;
    // 0x627cb4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627CB0u, 0x627CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627CB8u;
label_627cb8:
    // 0x627cb8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627CB8u;
    {
        const bool branch_taken_0x627cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627CB8u;
        // 0x627cbc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627cb8) {
            ctx->pc = 0x627CE4u;
            goto label_627ce4;
        }
    }
    ctx->pc = 0x627CC0u;
label_627cc0:
    // 0x627cc0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627CC0u;
    SET_GPR_U32(ctx, 31, 0x627CC8u);
    ctx->pc = 0x627CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627CC0u;
    // 0x627cc4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627CC0u, 0x627CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627CC8u;
label_627cc8:
    // 0x627cc8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627ccc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627cd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627cd4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627cd8: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627cd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627cdc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627CDCu;
    SET_GPR_U32(ctx, 31, 0x627CE4u);
    ctx->pc = 0x627CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627CDCu;
    // 0x627ce0: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627CDCu, 0x627CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627CE4u;
label_627ce4:
    // 0x627ce4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x627ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627ce8: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x627ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x627cec: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x627cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x627cf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x627cf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x627cf4: 0x0  nop
    ctx->pc = 0x627cf4u;
    // NOP
    // 0x627cf8: 0x4500009d  bc1f        . + 4 + (0x9D << 2)
    ctx->pc = 0x627CF8u;
    {
        const bool branch_taken_0x627cf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x627CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627CF8u;
        // 0x627cfc: 0xe7a20044  swc1        $f2, 0x44($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x627cf8) {
            ctx->pc = 0x627F70u;
            goto label_627f70;
        }
    }
    ctx->pc = 0x627D00u;
    // 0x627d00: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x627d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x627d04: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x627D04u;
    {
        const bool branch_taken_0x627d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627D04u;
        // 0x627d08: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627d04) {
            ctx->pc = 0x627E20u;
            goto label_627e20;
        }
    }
    ctx->pc = 0x627D0Cu;
label_627d0c:
    // 0x627d0c: 0xc172058  jal         func_5C8160
    ctx->pc = 0x627D0Cu;
    SET_GPR_U32(ctx, 31, 0x627D14u);
    ctx->pc = 0x627D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627D0Cu;
    // 0x627d10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x627D0Cu, 0x627D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627D14u;
label_627d14:
    // 0x627d14: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x627D14u;
    {
        const bool branch_taken_0x627d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x627d14) {
            ctx->pc = 0x627E2Cu;
            goto label_627e2c;
        }
    }
    ctx->pc = 0x627D1Cu;
    // 0x627d1c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x627d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627d20: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627D20u;
    SET_GPR_U32(ctx, 31, 0x627D28u);
    ctx->pc = 0x627D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627D20u;
    // 0x627d24: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627D20u, 0x627D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627D28u;
label_627d28:
    // 0x627d28: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627d28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x627d2c: 0x1475000c  bne         $v1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x627D2Cu;
    {
        const bool branch_taken_0x627d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x627D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627D2Cu;
        // 0x627d30: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627d2c) {
            ctx->pc = 0x627D60u;
            goto label_627d60;
        }
    }
    ctx->pc = 0x627D34u;
    // 0x627d34: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627D34u;
    SET_GPR_U32(ctx, 31, 0x627D3Cu);
    ctx->pc = 0x627D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627D34u;
    // 0x627d38: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627D34u, 0x627D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627D3Cu;
label_627d3c:
    // 0x627d3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x627d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627d40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627d44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627d48: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627d4c: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627d4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627d50: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627D50u;
    SET_GPR_U32(ctx, 31, 0x627D58u);
    ctx->pc = 0x627D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627D50u;
    // 0x627d54: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627D50u, 0x627D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627D58u;
label_627d58:
    // 0x627d58: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627D58u;
    {
        const bool branch_taken_0x627d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627D58u;
        // 0x627d5c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627d58) {
            ctx->pc = 0x627D84u;
            goto label_627d84;
        }
    }
    ctx->pc = 0x627D60u;
label_627d60:
    // 0x627d60: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627D60u;
    SET_GPR_U32(ctx, 31, 0x627D68u);
    ctx->pc = 0x627D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627D60u;
    // 0x627d64: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627D60u, 0x627D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627D68u;
label_627d68:
    // 0x627d68: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x627d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627d6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627d70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627d74: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627d78: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627d7c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627D7Cu;
    SET_GPR_U32(ctx, 31, 0x627D84u);
    ctx->pc = 0x627D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627D7Cu;
    // 0x627d80: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627D7Cu, 0x627D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627D84u;
label_627d84:
    // 0x627d84: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x627d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627d88: 0x3b48021  addu        $s0, $sp, $s4
    ctx->pc = 0x627d88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
    // 0x627d8c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x627d8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x627d90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x627d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627d94: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627D94u;
    SET_GPR_U32(ctx, 31, 0x627D9Cu);
    ctx->pc = 0x627D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627D94u;
    // 0x627d98: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627D94u, 0x627D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627D9Cu;
label_627d9c:
    // 0x627d9c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627d9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x627da0: 0x1475000c  bne         $v1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x627DA0u;
    {
        const bool branch_taken_0x627da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x627DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627DA0u;
        // 0x627da4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627da0) {
            ctx->pc = 0x627DD4u;
            goto label_627dd4;
        }
    }
    ctx->pc = 0x627DA8u;
    // 0x627da8: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627DA8u;
    SET_GPR_U32(ctx, 31, 0x627DB0u);
    ctx->pc = 0x627DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627DA8u;
    // 0x627dac: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627DA8u, 0x627DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627DB0u;
label_627db0:
    // 0x627db0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x627db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627db4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627db8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627dbc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627dc0: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627dc4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627DC4u;
    SET_GPR_U32(ctx, 31, 0x627DCCu);
    ctx->pc = 0x627DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627DC4u;
    // 0x627dc8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627DC4u, 0x627DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627DCCu;
label_627dcc:
    // 0x627dcc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627DCCu;
    {
        const bool branch_taken_0x627dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627DCCu;
        // 0x627dd0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627dcc) {
            ctx->pc = 0x627DF8u;
            goto label_627df8;
        }
    }
    ctx->pc = 0x627DD4u;
label_627dd4:
    // 0x627dd4: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627DD4u;
    SET_GPR_U32(ctx, 31, 0x627DDCu);
    ctx->pc = 0x627DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627DD4u;
    // 0x627dd8: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627DD4u, 0x627DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627DDCu;
label_627ddc:
    // 0x627ddc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x627ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627de0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627de4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627de8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627dec: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627decu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627df0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627DF0u;
    SET_GPR_U32(ctx, 31, 0x627DF8u);
    ctx->pc = 0x627DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627DF0u;
    // 0x627df4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627DF0u, 0x627DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627DF8u;
label_627df8:
    // 0x627df8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x627df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627dfc: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x627dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x627e00: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x627e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x627e04: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627e08: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x627e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627e0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x627e0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x627e10: 0x0  nop
    ctx->pc = 0x627e10u;
    // NOP
    // 0x627e14: 0x45020057  bc1fl       . + 4 + (0x57 << 2)
    ctx->pc = 0x627E14u;
    {
        const bool branch_taken_0x627e14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x627e14) {
            ctx->pc = 0x627E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627E14u;
            // 0x627e18: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627F74u;
            goto label_627f74;
        }
    }
    ctx->pc = 0x627E1Cu;
    // 0x627e1c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x627e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_627e20:
    // 0x627e20: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x627e20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x627e24: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x627E24u;
    {
        const bool branch_taken_0x627e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627E24u;
        // 0x627e28: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627e24) {
            ctx->pc = 0x627F70u;
            goto label_627f70;
        }
    }
    ctx->pc = 0x627E2Cu;
label_627e2c:
    // 0x627e2c: 0xc172058  jal         func_5C8160
    ctx->pc = 0x627E2Cu;
    SET_GPR_U32(ctx, 31, 0x627E34u);
    ctx->pc = 0x627E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627E2Cu;
    // 0x627e30: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x627E2Cu, 0x627E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627E34u;
label_627e34:
    // 0x627e34: 0x50400045  beql        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x627E34u;
    {
        const bool branch_taken_0x627e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x627e34) {
            ctx->pc = 0x627E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627E34u;
            // 0x627e38: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627F4Cu;
            goto label_627f4c;
        }
    }
    ctx->pc = 0x627E3Cu;
    // 0x627e3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x627e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627e40: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627E40u;
    SET_GPR_U32(ctx, 31, 0x627E48u);
    ctx->pc = 0x627E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627E40u;
    // 0x627e44: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627E40u, 0x627E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627E48u;
label_627e48:
    // 0x627e48: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627e48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x627e4c: 0x1475000c  bne         $v1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x627E4Cu;
    {
        const bool branch_taken_0x627e4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x627E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627E4Cu;
        // 0x627e50: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627e4c) {
            ctx->pc = 0x627E80u;
            goto label_627e80;
        }
    }
    ctx->pc = 0x627E54u;
    // 0x627e54: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627E54u;
    SET_GPR_U32(ctx, 31, 0x627E5Cu);
    ctx->pc = 0x627E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627E54u;
    // 0x627e58: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627E54u, 0x627E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627E5Cu;
label_627e5c:
    // 0x627e5c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627e60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627e64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627e68: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627e6c: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627e6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627e70: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627E70u;
    SET_GPR_U32(ctx, 31, 0x627E78u);
    ctx->pc = 0x627E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627E70u;
    // 0x627e74: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627E70u, 0x627E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627E78u;
label_627e78:
    // 0x627e78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627E78u;
    {
        const bool branch_taken_0x627e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627E78u;
        // 0x627e7c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627e78) {
            ctx->pc = 0x627EA4u;
            goto label_627ea4;
        }
    }
    ctx->pc = 0x627E80u;
label_627e80:
    // 0x627e80: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627E80u;
    SET_GPR_U32(ctx, 31, 0x627E88u);
    ctx->pc = 0x627E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627E80u;
    // 0x627e84: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627E80u, 0x627E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627E88u;
label_627e88:
    // 0x627e88: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627e8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627e90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627e94: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627e98: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627e98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627e9c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627E9Cu;
    SET_GPR_U32(ctx, 31, 0x627EA4u);
    ctx->pc = 0x627EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627E9Cu;
    // 0x627ea0: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627E9Cu, 0x627EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627EA4u;
label_627ea4:
    // 0x627ea4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x627ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627ea8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x627ea8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x627eac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x627eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627eb0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627EB0u;
    SET_GPR_U32(ctx, 31, 0x627EB8u);
    ctx->pc = 0x627EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627EB0u;
    // 0x627eb4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627EB0u, 0x627EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627EB8u;
label_627eb8:
    // 0x627eb8: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627eb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x627ebc: 0x1475000c  bne         $v1, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x627EBCu;
    {
        const bool branch_taken_0x627ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x627EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627EBCu;
        // 0x627ec0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627ebc) {
            ctx->pc = 0x627EF0u;
            goto label_627ef0;
        }
    }
    ctx->pc = 0x627EC4u;
    // 0x627ec4: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627EC4u;
    SET_GPR_U32(ctx, 31, 0x627ECCu);
    ctx->pc = 0x627EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627EC4u;
    // 0x627ec8: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627EC4u, 0x627ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627ECCu;
label_627ecc:
    // 0x627ecc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627ed0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627ed4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627ed8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627edc: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627edcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627ee0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627EE0u;
    SET_GPR_U32(ctx, 31, 0x627EE8u);
    ctx->pc = 0x627EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627EE0u;
    // 0x627ee4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627EE0u, 0x627EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627EE8u;
label_627ee8:
    // 0x627ee8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627EE8u;
    {
        const bool branch_taken_0x627ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627EE8u;
        // 0x627eec: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627ee8) {
            ctx->pc = 0x627F14u;
            goto label_627f14;
        }
    }
    ctx->pc = 0x627EF0u;
label_627ef0:
    // 0x627ef0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627EF0u;
    SET_GPR_U32(ctx, 31, 0x627EF8u);
    ctx->pc = 0x627EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627EF0u;
    // 0x627ef4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627EF0u, 0x627EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627EF8u;
label_627ef8:
    // 0x627ef8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x627ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627efc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627f00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627f04: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x627f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x627f08: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x627f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x627f0c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627F0Cu;
    SET_GPR_U32(ctx, 31, 0x627F14u);
    ctx->pc = 0x627F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627F0Cu;
    // 0x627f10: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627F0Cu, 0x627F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627F14u;
label_627f14:
    // 0x627f14: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x627f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627f18: 0x3b42021  addu        $a0, $sp, $s4
    ctx->pc = 0x627f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
    // 0x627f1c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x627f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x627f20: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x627f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x627f24: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x627f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x627f28: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x627f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627f2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x627f2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x627f30: 0x0  nop
    ctx->pc = 0x627f30u;
    // NOP
    // 0x627f34: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x627F34u;
    {
        const bool branch_taken_0x627f34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x627f34) {
            ctx->pc = 0x627F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627F34u;
            // 0x627f38: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627F74u;
            goto label_627f74;
        }
    }
    ctx->pc = 0x627F3Cu;
    // 0x627f3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x627f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x627f40: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x627f40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x627f44: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627F44u;
    {
        const bool branch_taken_0x627f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627F44u;
        // 0x627f48: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627f44) {
            ctx->pc = 0x627F70u;
            goto label_627f70;
        }
    }
    ctx->pc = 0x627F4Cu;
label_627f4c:
    // 0x627f4c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x627f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627f50: 0xc46101b0  lwc1        $f1, 0x1B0($v1)
    ctx->pc = 0x627f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x627f54: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x627f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627f58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x627f58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x627f5c: 0x0  nop
    ctx->pc = 0x627f5cu;
    // NOP
    // 0x627f60: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x627F60u;
    {
        const bool branch_taken_0x627f60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x627f60) {
            ctx->pc = 0x627F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627F60u;
            // 0x627f64: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627F74u;
            goto label_627f74;
        }
    }
    ctx->pc = 0x627F68u;
    // 0x627f68: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x627f68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x627f6c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x627f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_627f70:
    // 0x627f70: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x627f70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_627f74:
    // 0x627f74: 0x2ec2000b  sltiu       $v0, $s6, 0xB
    ctx->pc = 0x627f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x627f78: 0x1440fee3  bnez        $v0, . + 4 + (-0x11D << 2)
    ctx->pc = 0x627F78u;
    {
        const bool branch_taken_0x627f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x627F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627F78u;
        // 0x627f7c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627f78) {
            ctx->pc = 0x627B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_627b08;
        }
    }
    ctx->pc = 0x627F80u;
label_627f80:
    // 0x627f80: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x627f80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627f84: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x627f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x627f88: 0x5440fed5  bnel        $v0, $zero, . + 4 + (-0x12B << 2)
    ctx->pc = 0x627F88u;
    {
        const bool branch_taken_0x627f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x627f88) {
            ctx->pc = 0x627F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627F88u;
            // 0x627f8c: 0x24760001  addiu       $s6, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_627ae0;
        }
    }
    ctx->pc = 0x627F90u;
    // 0x627f90: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x627f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x627f94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x627f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627f98: 0x9062156b  lbu         $v0, 0x156B($v1)
    ctx->pc = 0x627f98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5483)));
    // 0x627f9c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x627f9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x627fa0: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x627fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x627fa4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x627fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_627fa8:
    // 0x627fa8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x627fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x627fac: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x627facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x627fb0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x627FB0u;
    {
        const bool branch_taken_0x627fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x627FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627FB0u;
        // 0x627fb4: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627fb0) {
            ctx->pc = 0x627FCCu;
            goto label_627fcc;
        }
    }
    ctx->pc = 0x627FB8u;
    // 0x627fb8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x627fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x627fbc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x627fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x627fc0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x627fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x627fc4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x627FC4u;
    {
        const bool branch_taken_0x627fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627FC4u;
        // 0x627fc8: 0x23402  srl         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627fc4) {
            ctx->pc = 0x627FECu;
            goto label_627fec;
        }
    }
    ctx->pc = 0x627FCCu;
label_627fcc:
    // 0x627fcc: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x627fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x627fd0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x627fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x627fd4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x627fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x627fd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627fdc: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x627fdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x627fe0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627FE0u;
    SET_GPR_U32(ctx, 31, 0x627FE8u);
    ctx->pc = 0x627FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627FE0u;
    // 0x627fe4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627FE0u, 0x627FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627FE8u;
label_627fe8:
    // 0x627fe8: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x627fe8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_627fec:
    // 0x627fec: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x627fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x627ff0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x627ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x627ff4: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x627ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x627ff8: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x627FF8u;
    SET_GPR_U32(ctx, 31, 0x628000u);
    ctx->pc = 0x627FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627FF8u;
    // 0x627ffc: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x627FF8u, 0x628000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628000u;
label_628000:
    // 0x628000: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x628000u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628004: 0x92650b30  lbu         $a1, 0xB30($s3)
    ctx->pc = 0x628004u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x628008: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x628008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62800c: 0xc189cfc  jal         func_6273F0
    ctx->pc = 0x62800Cu;
    SET_GPR_U32(ctx, 31, 0x628014u);
    ctx->pc = 0x628010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62800Cu;
    // 0x628010: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6273F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6273F0u, 0x62800Cu, 0x628014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628014u;
label_628014:
    // 0x628014: 0x104000b1  beqz        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x628014u;
    {
        const bool branch_taken_0x628014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x628018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628014u;
        // 0x628018: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628014) {
            ctx->pc = 0x6282DCu;
            goto label_6282dc;
        }
    }
    ctx->pc = 0x62801Cu;
    // 0x62801c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62801cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628020: 0xa3a20050  sb          $v0, 0x50($sp)
    ctx->pc = 0x628020u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x628024: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x628024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628028: 0xc189c9c  jal         func_627270
    ctx->pc = 0x628028u;
    SET_GPR_U32(ctx, 31, 0x628030u);
    ctx->pc = 0x62802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628028u;
    // 0x62802c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x627270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627270u, 0x628028u, 0x628030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628030u;
label_628030:
    // 0x628030: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x628030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628034: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x628034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x628038: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x628038u;
    {
        const bool branch_taken_0x628038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628038u;
        // 0x62803c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628038) {
            ctx->pc = 0x6282DCu;
            goto label_6282dc;
        }
    }
    ctx->pc = 0x628040u;
    // 0x628040: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x628040u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628044: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x628044u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_628048:
    // 0x628048: 0xc16dc0e  jal         func_5B7038
    ctx->pc = 0x628048u;
    SET_GPR_U32(ctx, 31, 0x628050u);
    ctx->pc = 0x62804Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628048u;
    // 0x62804c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7038u, 0x628048u, 0x628050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628050u;
label_628050:
    // 0x628050: 0x12400054  beqz        $s2, . + 4 + (0x54 << 2)
    ctx->pc = 0x628050u;
    {
        const bool branch_taken_0x628050 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x628054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628050u;
        // 0x628054: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628050) {
            ctx->pc = 0x6281A4u;
            goto label_6281a4;
        }
    }
    ctx->pc = 0x628058u;
    // 0x628058: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x628058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x62805c: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x62805Cu;
    {
        const bool branch_taken_0x62805c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62805c) {
            ctx->pc = 0x62819Cu;
            goto label_62819c;
        }
    }
    ctx->pc = 0x628064u;
    // 0x628064: 0xc172058  jal         func_5C8160
    ctx->pc = 0x628064u;
    SET_GPR_U32(ctx, 31, 0x62806Cu);
    ctx->pc = 0x628068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628064u;
    // 0x628068: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x628064u, 0x62806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62806Cu;
label_62806c:
    // 0x62806c: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x62806Cu;
    {
        const bool branch_taken_0x62806c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x628070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62806Cu;
        // 0x628070: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62806c) {
            ctx->pc = 0x62819Cu;
            goto label_62819c;
        }
    }
    ctx->pc = 0x628074u;
    // 0x628074: 0x2a3102b  sltu        $v0, $s5, $v1
    ctx->pc = 0x628074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x628078: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x628078u;
    {
        const bool branch_taken_0x628078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628078u;
        // 0x62807c: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628078) {
            ctx->pc = 0x628194u;
            goto label_628194;
        }
    }
    ctx->pc = 0x628080u;
    // 0x628080: 0xc172058  jal         func_5C8160
    ctx->pc = 0x628080u;
    SET_GPR_U32(ctx, 31, 0x628088u);
    ctx->pc = 0x628084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628080u;
    // 0x628084: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x628080u, 0x628088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628088u;
label_628088:
    // 0x628088: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x628088u;
    {
        const bool branch_taken_0x628088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628088u;
        // 0x62808c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628088) {
            ctx->pc = 0x628184u;
            goto label_628184;
        }
    }
    ctx->pc = 0x628090u;
    // 0x628090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x628090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628094: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x628094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628098: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x628098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x62809c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x62809Cu;
    SET_GPR_U32(ctx, 31, 0x6280A4u);
    ctx->pc = 0x6280A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62809Cu;
    // 0x6280a0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x62809Cu, 0x6280A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6280A4u;
label_6280a4:
    // 0x6280a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6280a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6280a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6280a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6280ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6280acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6280b0: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x6280b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x6280b4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6280B4u;
    SET_GPR_U32(ctx, 31, 0x6280BCu);
    ctx->pc = 0x6280B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6280B4u;
    // 0x6280b8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6280B4u, 0x6280BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6280BCu;
label_6280bc:
    // 0x6280bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6280bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6280c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6280c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6280c4: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6280C4u;
    {
        const bool branch_taken_0x6280c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6280c4) {
            ctx->pc = 0x6280F4u;
            goto label_6280f4;
        }
    }
    ctx->pc = 0x6280CCu;
    // 0x6280cc: 0xc18cd60  jal         func_633580
    ctx->pc = 0x6280CCu;
    SET_GPR_U32(ctx, 31, 0x6280D4u);
    ctx->pc = 0x6280D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6280CCu;
    // 0x6280d0: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x6280CCu, 0x6280D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6280D4u;
label_6280d4:
    // 0x6280d4: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6280D4u;
    {
        const bool branch_taken_0x6280d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x6280D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6280D4u;
        // 0x6280d8: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6280d4) {
            ctx->pc = 0x6280F0u;
            goto label_6280f0;
        }
    }
    ctx->pc = 0x6280DCu;
    // 0x6280dc: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x6280dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x6280e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6280e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6280e4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6280e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6280e8: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x6280e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
    // 0x6280ec: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6280ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_6280f0:
    // 0x6280f0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6280f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_6280f4:
    // 0x6280f4: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6280F4u;
    {
        const bool branch_taken_0x6280f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x6280f4) {
            ctx->pc = 0x628120u;
            goto label_628120;
        }
    }
    ctx->pc = 0x6280FCu;
    // 0x6280fc: 0x1212001e  beq         $s0, $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x6280FCu;
    {
        const bool branch_taken_0x6280fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x628100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6280FCu;
        // 0x628100: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6280fc) {
            ctx->pc = 0x628178u;
            goto label_628178;
        }
    }
    ctx->pc = 0x628104u;
    // 0x628104: 0xc18cd60  jal         func_633580
    ctx->pc = 0x628104u;
    SET_GPR_U32(ctx, 31, 0x62810Cu);
    ctx->pc = 0x628108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628104u;
    // 0x628108: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x628104u, 0x62810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62810Cu;
label_62810c:
    // 0x62810c: 0x12620019  beq         $s3, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x62810Cu;
    {
        const bool branch_taken_0x62810c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x628110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62810Cu;
        // 0x628110: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62810c) {
            ctx->pc = 0x628174u;
            goto label_628174;
        }
    }
    ctx->pc = 0x628114u;
    // 0x628114: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x628114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x628118: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x628118u;
    {
        const bool branch_taken_0x628118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628118u;
        // 0x62811c: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628118) {
            ctx->pc = 0x628168u;
            goto label_628168;
        }
    }
    ctx->pc = 0x628120u;
label_628120:
    // 0x628120: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x628120u;
    {
        const bool branch_taken_0x628120 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x628124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628120u;
        // 0x628124: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628120) {
            ctx->pc = 0x628174u;
            goto label_628174;
        }
    }
    ctx->pc = 0x628128u;
    // 0x628128: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x628128u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x62812c: 0x542821  addu        $a1, $v0, $s4
    ctx->pc = 0x62812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x628130: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x628130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x628134: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x628134u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x628138: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x628138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x62813c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62813Cu;
    {
        const bool branch_taken_0x62813c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x628140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62813Cu;
        // 0x628140: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62813c) {
            ctx->pc = 0x628154u;
            goto label_628154;
        }
    }
    ctx->pc = 0x628144u;
    // 0x628144: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x628144u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x628148: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x628148u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x62814c: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x62814Cu;
    {
        const bool branch_taken_0x62814c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x628150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62814Cu;
        // 0x628150: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62814c) {
            ctx->pc = 0x628178u;
            goto label_628178;
        }
    }
    ctx->pc = 0x628154u;
label_628154:
    // 0x628154: 0xc18cd60  jal         func_633580
    ctx->pc = 0x628154u;
    SET_GPR_U32(ctx, 31, 0x62815Cu);
    ctx->pc = 0x628158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628154u;
    // 0x628158: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x628154u, 0x62815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62815Cu;
label_62815c:
    // 0x62815c: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62815Cu;
    {
        const bool branch_taken_0x62815c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x628160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62815Cu;
        // 0x628160: 0x26230003  addiu       $v1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62815c) {
            ctx->pc = 0x628174u;
            goto label_628174;
        }
    }
    ctx->pc = 0x628164u;
    // 0x628164: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x628164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_628168:
    // 0x628168: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x628168u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x62816c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x62816cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x628170: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x628170u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_628174:
    // 0x628174: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x628174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_628178:
    // 0x628178: 0xc1720ee  jal         func_5C83B8
    ctx->pc = 0x628178u;
    SET_GPR_U32(ctx, 31, 0x628180u);
    ctx->pc = 0x62817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628178u;
    // 0x62817c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C83B8u, 0x628178u, 0x628180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628180u;
label_628180:
    // 0x628180: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x628180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_628184:
    // 0x628184: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x628184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x628188: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x628188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62818c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x62818Cu;
    {
        const bool branch_taken_0x62818c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62818Cu;
        // 0x628190: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62818c) {
            ctx->pc = 0x6282DCu;
            goto label_6282dc;
        }
    }
    ctx->pc = 0x628194u;
label_628194:
    // 0x628194: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x628194u;
    {
        const bool branch_taken_0x628194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628194u;
        // 0x628198: 0x305500ff  andi        $s5, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x628194) {
            ctx->pc = 0x6282C8u;
            goto label_6282c8;
        }
    }
    ctx->pc = 0x62819Cu;
label_62819c:
    // 0x62819c: 0x1640004b  bnez        $s2, . + 4 + (0x4B << 2)
    ctx->pc = 0x62819Cu;
    {
        const bool branch_taken_0x62819c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6281A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62819Cu;
        // 0x6281a0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62819c) {
            ctx->pc = 0x6282CCu;
            goto label_6282cc;
        }
    }
    ctx->pc = 0x6281A4u;
label_6281a4:
    // 0x6281a4: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x6281a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x6281a8: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x6281A8u;
    {
        const bool branch_taken_0x6281a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6281ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6281A8u;
        // 0x6281ac: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6281a8) {
            ctx->pc = 0x6282CCu;
            goto label_6282cc;
        }
    }
    ctx->pc = 0x6281B0u;
    // 0x6281b0: 0xc172058  jal         func_5C8160
    ctx->pc = 0x6281B0u;
    SET_GPR_U32(ctx, 31, 0x6281B8u);
    ctx->pc = 0x6281B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6281B0u;
    // 0x6281b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x6281B0u, 0x6281B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6281B8u;
label_6281b8:
    // 0x6281b8: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x6281B8u;
    {
        const bool branch_taken_0x6281b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6281BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6281B8u;
        // 0x6281bc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6281b8) {
            ctx->pc = 0x6282CCu;
            goto label_6282cc;
        }
    }
    ctx->pc = 0x6281C0u;
    // 0x6281c0: 0x2de102b  sltu        $v0, $s6, $fp
    ctx->pc = 0x6281c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x6281c4: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6281C4u;
    {
        const bool branch_taken_0x6281c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6281C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6281C4u;
        // 0x6281c8: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6281c4) {
            ctx->pc = 0x6282C4u;
            goto label_6282c4;
        }
    }
    ctx->pc = 0x6281CCu;
    // 0x6281cc: 0xc172058  jal         func_5C8160
    ctx->pc = 0x6281CCu;
    SET_GPR_U32(ctx, 31, 0x6281D4u);
    ctx->pc = 0x6281D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6281CCu;
    // 0x6281d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x6281CCu, 0x6281D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6281D4u;
label_6281d4:
    // 0x6281d4: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6281D4u;
    {
        const bool branch_taken_0x6281d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6281D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6281D4u;
        // 0x6281d8: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6281d4) {
            ctx->pc = 0x6282BCu;
            goto label_6282bc;
        }
    }
    ctx->pc = 0x6281DCu;
    // 0x6281dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6281dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6281e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6281e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6281e4: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x6281e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x6281e8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6281E8u;
    SET_GPR_U32(ctx, 31, 0x6281F0u);
    ctx->pc = 0x6281ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6281E8u;
    // 0x6281ec: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6281E8u, 0x6281F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6281F0u;
label_6281f0:
    // 0x6281f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6281f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6281f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6281f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6281f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6281f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6281fc: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x6281fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x628200: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x628200u;
    SET_GPR_U32(ctx, 31, 0x628208u);
    ctx->pc = 0x628204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628200u;
    // 0x628204: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x628200u, 0x628208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628208u;
label_628208:
    // 0x628208: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x628208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62820c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x62820cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x628210: 0x12050006  beq         $s0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x628210u;
    {
        const bool branch_taken_0x628210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        ctx->pc = 0x628214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628210u;
        // 0x628214: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628210) {
            ctx->pc = 0x62822Cu;
            goto label_62822c;
        }
    }
    ctx->pc = 0x628218u;
    // 0x628218: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x628218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x62821c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x62821cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x628220: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x628220u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x628224: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x628224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
    // 0x628228: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x628228u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_62822c:
    // 0x62822c: 0x1645000a  bne         $s2, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x62822Cu;
    {
        const bool branch_taken_0x62822c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        if (branch_taken_0x62822c) {
            ctx->pc = 0x628258u;
            goto label_628258;
        }
    }
    ctx->pc = 0x628234u;
    // 0x628234: 0x1212001e  beq         $s0, $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x628234u;
    {
        const bool branch_taken_0x628234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x628238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628234u;
        // 0x628238: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628234) {
            ctx->pc = 0x6282B0u;
            goto label_6282b0;
        }
    }
    ctx->pc = 0x62823Cu;
    // 0x62823c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x62823Cu;
    SET_GPR_U32(ctx, 31, 0x628244u);
    ctx->pc = 0x628240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62823Cu;
    // 0x628240: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x62823Cu, 0x628244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628244u;
label_628244:
    // 0x628244: 0x12620019  beq         $s3, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x628244u;
    {
        const bool branch_taken_0x628244 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x628248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628244u;
        // 0x628248: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628244) {
            ctx->pc = 0x6282ACu;
            goto label_6282ac;
        }
    }
    ctx->pc = 0x62824Cu;
    // 0x62824c: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x62824cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x628250: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x628250u;
    {
        const bool branch_taken_0x628250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x628254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628250u;
        // 0x628254: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628250) {
            ctx->pc = 0x6282A0u;
            goto label_6282a0;
        }
    }
    ctx->pc = 0x628258u;
label_628258:
    // 0x628258: 0x12050014  beq         $s0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x628258u;
    {
        const bool branch_taken_0x628258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        ctx->pc = 0x62825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628258u;
        // 0x62825c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628258) {
            ctx->pc = 0x6282ACu;
            goto label_6282ac;
        }
    }
    ctx->pc = 0x628260u;
    // 0x628260: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x628260u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x628264: 0x542821  addu        $a1, $v0, $s4
    ctx->pc = 0x628264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x628268: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x628268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x62826c: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x62826cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x628270: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x628270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x628274: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x628274u;
    {
        const bool branch_taken_0x628274 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x628278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628274u;
        // 0x628278: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628274) {
            ctx->pc = 0x62828Cu;
            goto label_62828c;
        }
    }
    ctx->pc = 0x62827Cu;
    // 0x62827c: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x62827cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x628280: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x628280u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x628284: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x628284u;
    {
        const bool branch_taken_0x628284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x628288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628284u;
        // 0x628288: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628284) {
            ctx->pc = 0x6282B0u;
            goto label_6282b0;
        }
    }
    ctx->pc = 0x62828Cu;
label_62828c:
    // 0x62828c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x62828Cu;
    SET_GPR_U32(ctx, 31, 0x628294u);
    ctx->pc = 0x628290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62828Cu;
    // 0x628290: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x62828Cu, 0x628294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628294u;
label_628294:
    // 0x628294: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x628294u;
    {
        const bool branch_taken_0x628294 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x628298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628294u;
        // 0x628298: 0x26230003  addiu       $v1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628294) {
            ctx->pc = 0x6282ACu;
            goto label_6282ac;
        }
    }
    ctx->pc = 0x62829Cu;
    // 0x62829c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x62829cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_6282a0:
    // 0x6282a0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6282a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6282a4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x6282a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x6282a8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6282a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_6282ac:
    // 0x6282ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6282acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6282b0:
    // 0x6282b0: 0xc1720ee  jal         func_5C83B8
    ctx->pc = 0x6282B0u;
    SET_GPR_U32(ctx, 31, 0x6282B8u);
    ctx->pc = 0x6282B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6282B0u;
    // 0x6282b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C83B8u, 0x6282B0u, 0x6282B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6282B8u;
label_6282b8:
    // 0x6282b8: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x6282b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_6282bc:
    // 0x6282bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6282BCu;
    {
        const bool branch_taken_0x6282bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6282C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6282BCu;
        // 0x6282c0: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6282bc) {
            ctx->pc = 0x6282DCu;
            goto label_6282dc;
        }
    }
    ctx->pc = 0x6282C4u;
label_6282c4:
    // 0x6282c4: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x6282c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6282c8:
    // 0x6282c8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6282c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6282cc:
    // 0x6282cc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6282ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6282d0: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x6282d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6282d4: 0x1460ff5c  bnez        $v1, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x6282D4u;
    {
        const bool branch_taken_0x6282d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6282d4) {
            ctx->pc = 0x628048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_628048;
        }
    }
    ctx->pc = 0x6282DCu;
label_6282dc:
    // 0x6282dc: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x6282dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6282e0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6282e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6282e4: 0x5440ff30  bnel        $v0, $zero, . + 4 + (-0xD0 << 2)
    ctx->pc = 0x6282E4u;
    {
        const bool branch_taken_0x6282e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6282e4) {
            ctx->pc = 0x6282E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6282E4u;
            // 0x6282e8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_627fa8;
        }
    }
    ctx->pc = 0x6282ECu;
    // 0x6282ec: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x6282ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6282f0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x6282f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6282f4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x6282f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6282f8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x6282f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6282fc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x6282fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x628300: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x628300u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x628304: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x628304u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x628308: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x628308u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62830c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x62830cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x628310: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x628310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x628314: 0x3e00008  jr          $ra
    ctx->pc = 0x628314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628314u;
        // 0x628318: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62831Cu;
    // 0x62831c: 0x0  nop
    ctx->pc = 0x62831cu;
    // NOP
}
