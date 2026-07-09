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

// Function: FUN_00585880
// Address: 0x585880 - 0x585c30
void FUN_00585880_0x585880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00585880_0x585880");
#endif

    switch (ctx->pc) {
        case 0x585990u: goto label_585990;
        case 0x5859a8u: goto label_5859a8;
        case 0x585a80u: goto label_585a80;
        case 0x585a98u: goto label_585a98;
        case 0x585b04u: goto label_585b04;
        case 0x585b1cu: goto label_585b1c;
        case 0x585b9cu: goto label_585b9c;
        case 0x585bb4u: goto label_585bb4;
        case 0x585bccu: goto label_585bcc;
        case 0x585be8u: goto label_585be8;
        default: break;
    }

    ctx->pc = 0x585880u;

    // 0x585880: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x585880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x585884: 0x65602  srl         $t2, $a2, 24
    ctx->pc = 0x585884u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 6), 24));
    // 0x585888: 0x30c3ff00  andi        $v1, $a2, 0xFF00
    ctx->pc = 0x585888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x58588c: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x58588cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x585890: 0xe24024  and         $t0, $a3, $v0
    ctx->pc = 0x585890u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x585894: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x585894u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x585898: 0x30e9ff00  andi        $t1, $a3, 0xFF00
    ctx->pc = 0x585898u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65280);
    // 0x58589c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x58589cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5858a0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5858a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5858a4: 0x63402  srl         $a2, $a2, 16
    ctx->pc = 0x5858a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x5858a8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5858a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5858ac: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x5858acu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x5858b0: 0x84402  srl         $t0, $t0, 16
    ctx->pc = 0x5858b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x5858b4: 0x94a02  srl         $t1, $t1, 8
    ctx->pc = 0x5858b4u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 8));
    // 0x5858b8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5858b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5858bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5858bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5858c0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5858c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5858c4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x5858c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5858c8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5858c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5858cc: 0x7f602  srl         $fp, $a3, 24
    ctx->pc = 0x5858ccu;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 7), 24));
    // 0x5858d0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5858d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5858d4: 0x2d420020  sltiu       $v0, $t2, 0x20
    ctx->pc = 0x5858d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x5858d8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5858d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5858dc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5858dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5858e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5858e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5858e4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x5858e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x5858e8: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x5858e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x5858ec: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5858ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5858f0: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x5858f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x5858f4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x5858f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x5858f8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5858F8u;
    {
        const bool branch_taken_0x5858f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5858FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5858F8u;
        // 0x5858fc: 0xafa90014  sw          $t1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5858f8) {
            ctx->pc = 0x585938u;
            goto label_585938;
        }
    }
    ctx->pc = 0x585900u;
    // 0x585900: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x585900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x585904: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x585904u;
    {
        const bool branch_taken_0x585904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585904u;
        // 0x585908: 0x2c620020  sltiu       $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x585904) {
            ctx->pc = 0x585938u;
            goto label_585938;
        }
    }
    ctx->pc = 0x58590Cu;
    // 0x58590c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x58590Cu;
    {
        const bool branch_taken_0x58590c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58590Cu;
        // 0x585910: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58590c) {
            ctx->pc = 0x585938u;
            goto label_585938;
        }
    }
    ctx->pc = 0x585914u;
    // 0x585914: 0x25420020  addiu       $v0, $t2, 0x20
    ctx->pc = 0x585914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x585918: 0x24c30020  addiu       $v1, $a2, 0x20
    ctx->pc = 0x585918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x58591c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x58591cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x585920: 0x24a40020  addiu       $a0, $a1, 0x20
    ctx->pc = 0x585920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x585924: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x585924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x585928: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x585928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x58592c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x58592cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x585930: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x585930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x585934: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x585934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
label_585938:
    // 0x585938: 0x2fc20020  sltiu       $v0, $fp, 0x20
    ctx->pc = 0x585938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x58593c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x58593Cu;
    {
        const bool branch_taken_0x58593c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58593Cu;
        // 0x585940: 0x8faa0010  lw          $t2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58593c) {
            ctx->pc = 0x58597Cu;
            goto label_58597c;
        }
    }
    ctx->pc = 0x585944u;
    // 0x585944: 0x2d420020  sltiu       $v0, $t2, 0x20
    ctx->pc = 0x585944u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x585948: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x585948u;
    {
        const bool branch_taken_0x585948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585948u;
        // 0x58594c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585948) {
            ctx->pc = 0x58597Cu;
            goto label_58597c;
        }
    }
    ctx->pc = 0x585950u;
    // 0x585950: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x585950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x585954: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x585954u;
    {
        const bool branch_taken_0x585954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585954u;
        // 0x585958: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585954) {
            ctx->pc = 0x58597Cu;
            goto label_58597c;
        }
    }
    ctx->pc = 0x58595Cu;
    // 0x58595c: 0x25430020  addiu       $v1, $t2, 0x20
    ctx->pc = 0x58595cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x585960: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x585960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x585964: 0x27c20020  addiu       $v0, $fp, 0x20
    ctx->pc = 0x585964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x585968: 0x24a40020  addiu       $a0, $a1, 0x20
    ctx->pc = 0x585968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x58596c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x58596cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x585970: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x585970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x585974: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x585974u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x585978: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x585978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
label_58597c:
    // 0x58597c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x58597cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585980: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x585980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585984: 0x12e0002f  beqz        $s7, . + 4 + (0x2F << 2)
    ctx->pc = 0x585984u;
    {
        const bool branch_taken_0x585984 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x585988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585984u;
        // 0x585988: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585984) {
            ctx->pc = 0x585A44u;
            goto label_585a44;
        }
    }
    ctx->pc = 0x58598Cu;
    // 0x58598c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x58598cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_585990:
    // 0x585990: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x585990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x585994: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x585994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585998: 0x27a60001  addiu       $a2, $sp, 0x1
    ctx->pc = 0x585998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x58599c: 0x27a70002  addiu       $a3, $sp, 0x2
    ctx->pc = 0x58599cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x5859a0: 0xc1de5a2  jal         func_779688
    ctx->pc = 0x5859A0u;
    SET_GPR_U32(ctx, 31, 0x5859A8u);
    ctx->pc = 0x5859A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5859A0u;
    // 0x5859a4: 0x27a80003  addiu       $t0, $sp, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779688u, 0x5859A0u, 0x5859A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5859A8u;
label_5859a8:
    // 0x5859a8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5859a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5859ac: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x5859acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x5859b0: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x5859b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x5859b4: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5859b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5859b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5859B8u;
    {
        const bool branch_taken_0x5859b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5859BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5859B8u;
        // 0x5859bc: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5859b8) {
            ctx->pc = 0x5859F0u;
            goto label_5859f0;
        }
    }
    ctx->pc = 0x5859C0u;
    // 0x5859c0: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x5859c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x5859c4: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5859c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5859c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5859C8u;
    {
        const bool branch_taken_0x5859c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5859CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5859C8u;
        // 0x5859cc: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5859c8) {
            ctx->pc = 0x5859F0u;
            goto label_5859f0;
        }
    }
    ctx->pc = 0x5859D0u;
    // 0x5859d0: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x5859d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x5859d4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5859D4u;
    {
        const bool branch_taken_0x5859d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5859d4) {
            ctx->pc = 0x5859D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5859D4u;
            // 0x5859d8: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5859F4u;
            goto label_5859f4;
        }
    }
    ctx->pc = 0x5859DCu;
    // 0x5859dc: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x5859dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x5859e0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5859E0u;
    {
        const bool branch_taken_0x5859e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5859E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5859E0u;
        // 0x5859e4: 0x2c3102b  sltu        $v0, $s6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5859e0) {
            ctx->pc = 0x585A34u;
            goto label_585a34;
        }
    }
    ctx->pc = 0x5859E8u;
    // 0x5859e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5859E8u;
    {
        const bool branch_taken_0x5859e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5859ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5859E8u;
        // 0x5859ec: 0x82b00b  movn        $s6, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5859e8) {
            ctx->pc = 0x585A34u;
            goto label_585a34;
        }
    }
    ctx->pc = 0x5859F0u;
label_5859f0:
    // 0x5859f0: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x5859f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_5859f4:
    // 0x5859f4: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x5859f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5859f8: 0x2464001f  addiu       $a0, $v1, 0x1F
    ctx->pc = 0x5859f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x5859fc: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x5859fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x585a00: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x585A00u;
    {
        const bool branch_taken_0x585a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585A00u;
        // 0x585a04: 0x93a30002  lbu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585a00) {
            ctx->pc = 0x585A34u;
            goto label_585a34;
        }
    }
    ctx->pc = 0x585A08u;
    // 0x585a08: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x585a08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x585a0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x585A0Cu;
    {
        const bool branch_taken_0x585a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585A0Cu;
        // 0x585a10: 0xa31821  addu        $v1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585a0c) {
            ctx->pc = 0x585A34u;
            goto label_585a34;
        }
    }
    ctx->pc = 0x585A14u;
    // 0x585a14: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x585a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x585a18: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x585A18u;
    {
        const bool branch_taken_0x585a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x585a18) {
            ctx->pc = 0x585A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585A18u;
            // 0x585a1c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585A38u;
            goto label_585a38;
        }
    }
    ctx->pc = 0x585A20u;
    // 0x585a20: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x585a20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x585a24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x585A24u;
    {
        const bool branch_taken_0x585a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585A24u;
        // 0x585a28: 0x31842  srl         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585a24) {
            ctx->pc = 0x585A34u;
            goto label_585a34;
        }
    }
    ctx->pc = 0x585A2Cu;
    // 0x585a2c: 0x263102a  slt         $v0, $s3, $v1
    ctx->pc = 0x585a2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x585a30: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x585a30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_585a34:
    // 0x585a34: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x585a34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_585a38:
    // 0x585a38: 0x237102b  sltu        $v0, $s1, $s7
    ctx->pc = 0x585a38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x585a3c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x585A3Cu;
    {
        const bool branch_taken_0x585a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x585A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585A3Cu;
        // 0x585a40: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585a3c) {
            ctx->pc = 0x585990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_585990;
        }
    }
    ctx->pc = 0x585A44u;
label_585a44:
    // 0x585a44: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x585a44u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x585a48: 0x0  nop
    ctx->pc = 0x585a48u;
    // NOP
    // 0x585a4c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x585a4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x585a50: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x585a50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585a54: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x585a54u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x585a58: 0x0  nop
    ctx->pc = 0x585a58u;
    // NOP
    // 0x585a5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x585a5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x585a60: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x585a60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x585a64: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x585a64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x585a68: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x585a68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x585a6c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x585a6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x585a70: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x585a70u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x585a74: 0x12e00061  beqz        $s7, . + 4 + (0x61 << 2)
    ctx->pc = 0x585A74u;
    {
        const bool branch_taken_0x585a74 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x585A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585A74u;
        // 0x585a78: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x585a74) {
            ctx->pc = 0x585BFCu;
            goto label_585bfc;
        }
    }
    ctx->pc = 0x585A7Cu;
    // 0x585a7c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x585a7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_585a80:
    // 0x585a80: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x585a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x585a84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x585a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585a88: 0x27a60001  addiu       $a2, $sp, 0x1
    ctx->pc = 0x585a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x585a8c: 0x27a70002  addiu       $a3, $sp, 0x2
    ctx->pc = 0x585a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x585a90: 0xc1de5a2  jal         func_779688
    ctx->pc = 0x585A90u;
    SET_GPR_U32(ctx, 31, 0x585A98u);
    ctx->pc = 0x585A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585A90u;
    // 0x585a94: 0x27a80003  addiu       $t0, $sp, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779688u, 0x585A90u, 0x585A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585A98u;
label_585a98:
    // 0x585a98: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x585a98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x585a9c: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x585a9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x585aa0: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x585aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x585aa4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x585aa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x585aa8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x585AA8u;
    {
        const bool branch_taken_0x585aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585AA8u;
        // 0x585aac: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585aa8) {
            ctx->pc = 0x585B2Cu;
            goto label_585b2c;
        }
    }
    ctx->pc = 0x585AB0u;
    // 0x585ab0: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x585ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x585ab4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x585ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x585ab8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x585AB8u;
    {
        const bool branch_taken_0x585ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585AB8u;
        // 0x585abc: 0x2c620020  sltiu       $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x585ab8) {
            ctx->pc = 0x585B2Cu;
            goto label_585b2c;
        }
    }
    ctx->pc = 0x585AC0u;
    // 0x585ac0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x585AC0u;
    {
        const bool branch_taken_0x585ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x585AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585AC0u;
        // 0x585ac4: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585ac0) {
            ctx->pc = 0x585B30u;
            goto label_585b30;
        }
    }
    ctx->pc = 0x585AC8u;
    // 0x585ac8: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x585ac8u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x585acc: 0x0  nop
    ctx->pc = 0x585accu;
    // NOP
    // 0x585ad0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x585ad0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x585ad4: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x585ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585ad8: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x585ad8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x585adc: 0x0  nop
    ctx->pc = 0x585adcu;
    // NOP
    // 0x585ae0: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x585ae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x585ae4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x585ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585ae8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x585ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x585aec: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x585aecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x585af0: 0x0  nop
    ctx->pc = 0x585af0u;
    // NOP
    // 0x585af4: 0x0  nop
    ctx->pc = 0x585af4u;
    // NOP
    // 0x585af8: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x585af8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x585afc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x585AFCu;
    SET_GPR_U32(ctx, 31, 0x585B04u);
    ctx->pc = 0x585B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585AFCu;
    // 0x585b00: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x585AFCu, 0x585B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585B04u;
label_585b04:
    // 0x585b04: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x585b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x585b08: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x585b08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x585b0c: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x585b0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x585b10: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x585b10u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x585b14: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x585B14u;
    SET_GPR_U32(ctx, 31, 0x585B1Cu);
    ctx->pc = 0x585B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585B14u;
    // 0x585b18: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x585B14u, 0x585B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585B1Cu;
label_585b1c:
    // 0x585b1c: 0xc7ac000c  lwc1        $f12, 0xC($sp)
    ctx->pc = 0x585b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x585b20: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x585b20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x585b24: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x585B24u;
    {
        const bool branch_taken_0x585b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x585B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585B24u;
        // 0x585b28: 0x2c430100  sltiu       $v1, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x585b24) {
            ctx->pc = 0x585BC0u;
            goto label_585bc0;
        }
    }
    ctx->pc = 0x585B2Cu;
label_585b2c:
    // 0x585b2c: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x585b2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_585b30:
    // 0x585b30: 0x2463001f  addiu       $v1, $v1, 0x1F
    ctx->pc = 0x585b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x585b34: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x585b34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x585b38: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x585B38u;
    {
        const bool branch_taken_0x585b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585B38u;
        // 0x585b3c: 0x93a40002  lbu         $a0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585b38) {
            ctx->pc = 0x585BECu;
            goto label_585bec;
        }
    }
    ctx->pc = 0x585B40u;
    // 0x585b40: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x585b40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x585b44: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x585B44u;
    {
        const bool branch_taken_0x585b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585B44u;
        // 0x585b48: 0xa41821  addu        $v1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585b44) {
            ctx->pc = 0x585BECu;
            goto label_585bec;
        }
    }
    ctx->pc = 0x585B4Cu;
    // 0x585b4c: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x585b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x585b50: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x585B50u;
    {
        const bool branch_taken_0x585b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x585b50) {
            ctx->pc = 0x585B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585B50u;
            // 0x585b54: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585BF0u;
            goto label_585bf0;
        }
    }
    ctx->pc = 0x585B58u;
    // 0x585b58: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x585b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x585b5c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x585b5cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x585b60: 0x0  nop
    ctx->pc = 0x585b60u;
    // NOP
    // 0x585b64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x585b64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x585b68: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x585b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x585b6c: 0x0  nop
    ctx->pc = 0x585b6cu;
    // NOP
    // 0x585b70: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x585b70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x585b74: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x585b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585b78: 0x449e6000  mtc1        $fp, $f12
    ctx->pc = 0x585b78u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x585b7c: 0x0  nop
    ctx->pc = 0x585b7cu;
    // NOP
    // 0x585b80: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x585b80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x585b84: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x585b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585b88: 0x0  nop
    ctx->pc = 0x585b88u;
    // NOP
    // 0x585b8c: 0x0  nop
    ctx->pc = 0x585b8cu;
    // NOP
    // 0x585b90: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x585b90u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x585b94: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x585B94u;
    SET_GPR_U32(ctx, 31, 0x585B9Cu);
    ctx->pc = 0x585B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585B94u;
    // 0x585b98: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x585B94u, 0x585B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585B9Cu;
label_585b9c:
    // 0x585b9c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x585b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x585ba0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x585ba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x585ba4: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x585ba4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x585ba8: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x585ba8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x585bac: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x585BACu;
    SET_GPR_U32(ctx, 31, 0x585BB4u);
    ctx->pc = 0x585BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585BACu;
    // 0x585bb0: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x585BACu, 0x585BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585BB4u;
label_585bb4:
    // 0x585bb4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x585bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x585bb8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x585bb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x585bbc: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x585bbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_585bc0:
    // 0x585bc0: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x585bc0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x585bc4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x585BC4u;
    SET_GPR_U32(ctx, 31, 0x585BCCu);
    ctx->pc = 0x585BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585BC4u;
    // 0x585bc8: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x585BC4u, 0x585BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585BCCu;
label_585bcc:
    // 0x585bcc: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x585bccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x585bd0: 0x93a70003  lbu         $a3, 0x3($sp)
    ctx->pc = 0x585bd0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x585bd4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x585bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585bd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x585bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585bdc: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x585bdcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x585be0: 0xc1de596  jal         func_779658
    ctx->pc = 0x585BE0u;
    SET_GPR_U32(ctx, 31, 0x585BE8u);
    ctx->pc = 0x585BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585BE0u;
    // 0x585be4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779658u, 0x585BE0u, 0x585BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585BE8u;
label_585be8:
    // 0x585be8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x585be8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_585bec:
    // 0x585bec: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x585becu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_585bf0:
    // 0x585bf0: 0x2b7102b  sltu        $v0, $s5, $s7
    ctx->pc = 0x585bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x585bf4: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x585BF4u;
    {
        const bool branch_taken_0x585bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x585BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585BF4u;
        // 0x585bf8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585bf4) {
            ctx->pc = 0x585A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_585a80;
        }
    }
    ctx->pc = 0x585BFCu;
label_585bfc:
    // 0x585bfc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x585bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x585c00: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x585c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x585c04: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x585c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x585c08: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x585c08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x585c0c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x585c0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x585c10: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x585c10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x585c14: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x585c14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x585c18: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x585c18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x585c1c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x585c1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x585c20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x585c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x585c24: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x585c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x585c28: 0x3e00008  jr          $ra
    ctx->pc = 0x585C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585C28u;
        // 0x585c2c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585C30u;
}
