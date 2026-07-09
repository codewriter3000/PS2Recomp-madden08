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

// Function: sub_007F7188
// Address: 0x7f7188 - 0x7f72d8
void sub_007F7188_0x7f7188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7188_0x7f7188");
#endif

    switch (ctx->pc) {
        case 0x7f71e8u: goto label_7f71e8;
        case 0x7f71f8u: goto label_7f71f8;
        case 0x7f725cu: goto label_7f725c;
        case 0x7f7278u: goto label_7f7278;
        case 0x7f728cu: goto label_7f728c;
        default: break;
    }

    ctx->pc = 0x7f7188u;

    // 0x7f7188: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f7188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f718c: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x7f718cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x7f7190: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f7190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f7194: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f7194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f7198: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f719c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f719cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f71a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7f71a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f71a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f71a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f71a8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7f71a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f71ac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7f71acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7f71b0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7f71b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f71b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f71b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f71b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F71B8u;
    {
        const bool branch_taken_0x7f71b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F71B8u;
        // 0x7f71bc: 0x120a02d  daddu       $s4, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f71b8) {
            ctx->pc = 0x7F71C8u;
            goto label_7f71c8;
        }
    }
    ctx->pc = 0x7F71C0u;
    // 0x7f71c0: 0x24a20020  addiu       $v0, $a1, 0x20
    ctx->pc = 0x7f71c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x7f71c4: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x7f71c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7f71c8:
    // 0x7f71c8: 0x3223000f  andi        $v1, $s1, 0xF
    ctx->pc = 0x7f71c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    // 0x7f71cc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F71CCu;
    {
        const bool branch_taken_0x7f71cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F71CCu;
        // 0x7f71d0: 0x26220010  addiu       $v0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f71cc) {
            ctx->pc = 0x7F71D8u;
            goto label_7f71d8;
        }
    }
    ctx->pc = 0x7F71D4u;
    // 0x7f71d4: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x7f71d4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7f71d8:
    // 0x7f71d8: 0xa6110002  sh          $s1, 0x2($s0)
    ctx->pc = 0x7f71d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x7f71dc: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x7f71dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7f71e0: 0xc1fdc54  jal         func_7F7150
    ctx->pc = 0x7F71E0u;
    SET_GPR_U32(ctx, 31, 0x7F71E8u);
    ctx->pc = 0x7F71E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F71E0u;
    // 0x7f71e4: 0xa6050000  sh          $a1, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7150u, 0x7F71E0u, 0x7F71E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F71E8u;
label_7f71e8:
    // 0x7f71e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7f71e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7f71ec: 0x2624ffff  addiu       $a0, $s1, -0x1
    ctx->pc = 0x7f71ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7f71f0: 0xc1fdc54  jal         func_7F7150
    ctx->pc = 0x7F71F0u;
    SET_GPR_U32(ctx, 31, 0x7F71F8u);
    ctx->pc = 0x7F71F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F71F0u;
    // 0x7f71f4: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7150u, 0x7F71F0u, 0x7F71F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F71F8u;
label_7f71f8:
    // 0x7f71f8: 0xa2120006  sb          $s2, 0x6($s0)
    ctx->pc = 0x7f71f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 18));
    // 0x7f71fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7f71fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7f7200: 0xa2130007  sb          $s3, 0x7($s0)
    ctx->pc = 0x7f7200u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 19));
    // 0x7f7204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f7204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7208: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x7f7208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x7f720c: 0x96070000  lhu         $a3, 0x0($s0)
    ctx->pc = 0x7f720cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7210: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x7f7210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x7f7214: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x7f7214u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f7218: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7f7218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7f721c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7f721cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7f7220: 0x673807  srav        $a3, $a3, $v1
    ctx->pc = 0x7f7220u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x7f7224: 0xa42007  srav        $a0, $a0, $a1
    ctx->pc = 0x7f7224u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x7f7228: 0xa604000a  sh          $a0, 0xA($s0)
    ctx->pc = 0x7f7228u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x7f722c: 0x96080000  lhu         $t0, 0x0($s0)
    ctx->pc = 0x7f722cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7230: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7f7230u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f7234: 0xa6070008  sh          $a3, 0x8($s0)
    ctx->pc = 0x7f7234u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x7f7238: 0x84082  srl         $t0, $t0, 2
    ctx->pc = 0x7f7238u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 2));
    // 0x7f723c: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x7f723cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x7f7240: 0x9605000a  lhu         $a1, 0xA($s0)
    ctx->pc = 0x7f7240u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f7244: 0xa214001e  sb          $s4, 0x1E($s0)
    ctx->pc = 0x7f7244u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 20));
    // 0x7f7248: 0x30e4ffff  andi        $a0, $a3, 0xFFFF
    ctx->pc = 0x7f7248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7f724c: 0xa608000c  sh          $t0, 0xC($s0)
    ctx->pc = 0x7f724cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x7f7250: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x7f7250u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f7254: 0xc1fdc32  jal         func_7F70C8
    ctx->pc = 0x7F7254u;
    SET_GPR_U32(ctx, 31, 0x7F725Cu);
    ctx->pc = 0x7F7258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7254u;
    // 0x7f7258: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F70C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F70C8u, 0x7F7254u, 0x7F725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F725Cu;
label_7f725c:
    // 0x7f725c: 0x3a830002  xori        $v1, $s4, 0x2
    ctx->pc = 0x7f725cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)2);
    // 0x7f7260: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x7f7260u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f7264: 0x9605000e  lhu         $a1, 0xE($s0)
    ctx->pc = 0x7f7264u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f7268: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7f7268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f726c: 0x3300a  movz        $a2, $zero, $v1
    ctx->pc = 0x7f726cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x7f7270: 0xc1fdc32  jal         func_7F70C8
    ctx->pc = 0x7F7270u;
    SET_GPR_U32(ctx, 31, 0x7F7278u);
    ctx->pc = 0x7F7274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7270u;
    // 0x7f7274: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F70C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F70C8u, 0x7F7270u, 0x7F7278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7278u;
label_7f7278:
    // 0x7f7278: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x7f7278u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f727c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x7f727cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7f7280: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x7f7280u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f7284: 0xc1fdc32  jal         func_7F70C8
    ctx->pc = 0x7F7284u;
    SET_GPR_U32(ctx, 31, 0x7F728Cu);
    ctx->pc = 0x7F7288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7284u;
    // 0x7f7288: 0xa602001a  sh          $v0, 0x1A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F70C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F70C8u, 0x7F7284u, 0x7F728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F728Cu;
label_7f728c:
    // 0x7f728c: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x7f728cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7290: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x7f7290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7f7294: 0x9604000a  lhu         $a0, 0xA($s0)
    ctx->pc = 0x7f7294u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f7298: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x7f7298u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f729c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7f729cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7f72a0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7f72a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x7f72a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f72a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f72a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f72a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f72ac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f72acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f72b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7f72b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7f72b4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7f72b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f72b8: 0x2463000f  addiu       $v1, $v1, 0xF
    ctx->pc = 0x7f72b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x7f72bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f72bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f72c0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7f72c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7f72c4: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x7f72c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x7f72c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f72c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f72cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F72CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F72D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F72CCu;
        // 0x7f72d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F72CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F72D4u;
    // 0x7f72d4: 0x0  nop
    ctx->pc = 0x7f72d4u;
    // NOP
}
