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

// Function: sub_007811B0
// Address: 0x7811b0 - 0x781558
void sub_007811B0_0x7811b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007811B0_0x7811b0");
#endif

    switch (ctx->pc) {
        case 0x781218u: goto label_781218;
        case 0x781224u: goto label_781224;
        case 0x781298u: goto label_781298;
        case 0x7812a0u: goto label_7812a0;
        case 0x7812f0u: goto label_7812f0;
        case 0x7813a0u: goto label_7813a0;
        case 0x7813e8u: goto label_7813e8;
        case 0x781490u: goto label_781490;
        case 0x7814d8u: goto label_7814d8;
        default: break;
    }

    ctx->pc = 0x7811b0u;

    // 0x7811b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7811b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7811b4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7811b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7811b8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7811b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7811bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7811bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7811c0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7811c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7811c4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7811c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7811c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7811c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7811cc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7811ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7811d0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7811d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7811d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7811d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7811d8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7811d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7811dc: 0x184000d2  blez        $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x7811DCu;
    {
        const bool branch_taken_0x7811dc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7811E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7811DCu;
        // 0x7811e0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7811dc) {
            ctx->pc = 0x781528u;
            goto label_781528;
        }
    }
    ctx->pc = 0x7811E4u;
    // 0x7811e4: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7811e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7811e8: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x7811e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7811ec: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x7811ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x7811f0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x7811f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7811f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7811f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7811f8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7811f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7811fc: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x7811fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x781200: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x781200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x781204: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x781204u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x781208: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x781208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x78120c: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x78120cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x781210: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x781210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x781214: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x781214u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
label_781218:
    // 0x781218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x781218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78121c: 0xc1e0380  jal         func_780E00
    ctx->pc = 0x78121Cu;
    SET_GPR_U32(ctx, 31, 0x781224u);
    ctx->pc = 0x781220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78121Cu;
    // 0x781220: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780E00u, 0x78121Cu, 0x781224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781224u;
label_781224:
    // 0x781224: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x781224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x781228: 0x2e450003  sltiu       $a1, $s2, 0x3
    ctx->pc = 0x781228u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x78122c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x78122cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x781230: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x781230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x781234: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x781234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x781238: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x781238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x78123c: 0x26100024  addiu       $s0, $s0, 0x24
    ctx->pc = 0x78123cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x781240: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x781240u;
    {
        const bool branch_taken_0x781240 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x781244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781240u;
        // 0x781244: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781240) {
            ctx->pc = 0x781218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781218;
        }
    }
    ctx->pc = 0x781248u;
    // 0x781248: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x781248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x78124c: 0x3c020500  lui         $v0, 0x500
    ctx->pc = 0x78124cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1280 << 16));
    // 0x781250: 0x3c050fff  lui         $a1, 0xFFF
    ctx->pc = 0x781250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4095 << 16));
    // 0x781254: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x781254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781258: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x781258u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x78125c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x78125cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x781260: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x781260u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781264: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x781264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781268: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x781268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x78126c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x78126cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x781270: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x781270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x781274: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x781274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x781278: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x781278u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x78127c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x78127cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x781280: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x781280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x781284: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x781284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x781288: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x781288u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x78128c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x78128cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x781290: 0x65b024  and         $s6, $v1, $a1
    ctx->pc = 0x781290u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x781294: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x781294u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_781298:
    // 0x781298: 0xc1e0388  jal         func_780E20
    ctx->pc = 0x781298u;
    SET_GPR_U32(ctx, 31, 0x7812A0u);
    ctx->pc = 0x78129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781298u;
    // 0x78129c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780E20u, 0x781298u, 0x7812A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7812A0u;
label_7812a0:
    // 0x7812a0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7812a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7812a4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7812A4u;
    {
        const bool branch_taken_0x7812a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7812a4) {
            ctx->pc = 0x7812A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7812A4u;
            // 0x7812a8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7812C4u;
            goto label_7812c4;
        }
    }
    ctx->pc = 0x7812ACu;
    // 0x7812ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7812acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7812b0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7812b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7812b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7812b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7812b8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7812b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7812bc: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x7812bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x7812c0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7812c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7812c4:
    // 0x7812c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7812c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7812c8: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x7812c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7812cc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7812CCu;
    {
        const bool branch_taken_0x7812cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7812D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7812CCu;
        // 0x7812d0: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7812cc) {
            ctx->pc = 0x781298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781298;
        }
    }
    ctx->pc = 0x7812D4u;
    // 0x7812d4: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x7812d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7812d8: 0x266fffff  addiu       $t7, $s3, -0x1
    ctx->pc = 0x7812d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x7812dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7812dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7812e0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x7812e0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7812e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7812e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7812e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7812e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7812ec: 0x8cc20230  lw          $v0, 0x230($a2)
    ctx->pc = 0x7812ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 560)));
label_7812f0:
    // 0x7812f0: 0xa71804  sllv        $v1, $a3, $a1
    ctx->pc = 0x7812f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 5) & 0x1F));
    // 0x7812f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7812f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7812f8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7812F8u;
    {
        const bool branch_taken_0x7812f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7812f8) {
            ctx->pc = 0x7812FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7812F8u;
            // 0x7812fc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x781310u;
            goto label_781310;
        }
    }
    ctx->pc = 0x781300u;
    // 0x781300: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x781300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x781304: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x781304u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x781308: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x781308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x78130c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x78130cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_781310:
    // 0x781310: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x781310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x781314: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x781314u;
    {
        const bool branch_taken_0x781314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x781314) {
            ctx->pc = 0x781318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x781314u;
            // 0x781318: 0x8cc20230  lw          $v0, 0x230($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 560)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7812F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7812f0;
        }
    }
    ctx->pc = 0x78131Cu;
    // 0x78131c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x78131cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x781320: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x781320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x781324: 0x1e21025  or          $v0, $t7, $v0
    ctx->pc = 0x781324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x781328: 0x3c050400  lui         $a1, 0x400
    ctx->pc = 0x781328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1024 << 16));
    // 0x78132c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x78132cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x781330: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x781330u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x781334: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x781334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x781338: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x781338u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x78133c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x78133cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x781340: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x781340u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x781344: 0x3c091000  lui         $t1, 0x1000
    ctx->pc = 0x781344u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4096 << 16));
    // 0x781348: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x781348u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x78134c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x78134cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781350: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x781350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x781354: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x781354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x781358: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x781358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78135c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x78135cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x781360: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x781360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x781364: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x781364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x781368: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x781368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78136c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x78136cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x781370: 0x29ae0002  slti        $t6, $t5, 0x2
    ctx->pc = 0x781370u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x781374: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x781374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x781378: 0x358ce020  ori         $t4, $t4, 0xE020
    ctx->pc = 0x781378u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)57376);
    // 0x78137c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x78137cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x781380: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x781380u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x781384: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x781384u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x781388: 0x356be010  ori         $t3, $t3, 0xE010
    ctx->pc = 0x781388u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)57360);
    // 0x78138c: 0x354ad080  ori         $t2, $t2, 0xD080
    ctx->pc = 0x78138cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)53376);
    // 0x781390: 0x3529d010  ori         $t1, $t1, 0xD010
    ctx->pc = 0x781390u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)53264);
    // 0x781394: 0x34e7d020  ori         $a3, $a3, 0xD020
    ctx->pc = 0x781394u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)53280);
    // 0x781398: 0x34c6d000  ori         $a2, $a2, 0xD000
    ctx->pc = 0x781398u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)53248);
    // 0x78139c: 0x0  nop
    ctx->pc = 0x78139cu;
    // NOP
label_7813a0:
    // 0x7813a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7813a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7813a4: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x7813a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7813a8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7813A8u;
    {
        const bool branch_taken_0x7813a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7813ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7813A8u;
        // 0x7813ac: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7813a8) {
            ctx->pc = 0x781410u;
            goto label_781410;
        }
    }
    ctx->pc = 0x7813B0u;
    // 0x7813b0: 0xad880000  sw          $t0, 0x0($t4)
    ctx->pc = 0x7813b0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 8));
    // 0x7813b4: 0xad680000  sw          $t0, 0x0($t3)
    ctx->pc = 0x7813b4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 8));
    // 0x7813b8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7813b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7813bc: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x7813bcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x7813c0: 0xad340000  sw          $s4, 0x0($t1)
    ctx->pc = 0x7813c0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 20));
    // 0x7813c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7813c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7813c8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x7813c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x7813cc: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x7813ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x7813d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7813d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7813d4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7813d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7813d8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7813D8u;
    {
        const bool branch_taken_0x7813d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7813d8) {
            ctx->pc = 0x7813DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7813D8u;
            // 0x7813dc: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x781408u;
            goto label_781408;
        }
    }
    ctx->pc = 0x7813E0u;
    // 0x7813e0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7813e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7813e4: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x7813e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_7813e8:
    // 0x7813e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7813e8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7813ec: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7813ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7813f0: 0x0  nop
    ctx->pc = 0x7813f0u;
    // NOP
    // 0x7813f4: 0x0  nop
    ctx->pc = 0x7813f4u;
    // NOP
    // 0x7813f8: 0x0  nop
    ctx->pc = 0x7813f8u;
    // NOP
    // 0x7813fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7813FCu;
    {
        const bool branch_taken_0x7813fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7813fc) {
            ctx->pc = 0x7813E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7813e8;
        }
    }
    ctx->pc = 0x781404u;
    // 0x781404: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x781404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_781408:
    // 0x781408: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x781408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x78140c: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x78140cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_781410:
    // 0x781410: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x781410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781414: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x781414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x781418: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x781418u;
    {
        const bool branch_taken_0x781418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781418u;
        // 0x78141c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781418) {
            ctx->pc = 0x7813A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7813a0;
        }
    }
    ctx->pc = 0x781420u;
    // 0x781420: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x781420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x781424: 0x15c00012  bnez        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x781424u;
    {
        const bool branch_taken_0x781424 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x781428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781424u;
        // 0x781428: 0x2823825  or          $a3, $s4, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781424) {
            ctx->pc = 0x781470u;
            goto label_781470;
        }
    }
    ctx->pc = 0x78142Cu;
    // 0x78142c: 0x1e21025  or          $v0, $t7, $v0
    ctx->pc = 0x78142cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x781430: 0x26c30010  addiu       $v1, $s6, 0x10
    ctx->pc = 0x781430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x781434: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x781434u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x781438: 0x3c040400  lui         $a0, 0x400
    ctx->pc = 0x781438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
    // 0x78143c: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x78143cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x781440: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x781440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x781444: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x781444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x781448: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x781448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x78144c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x78144cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x781450: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x781450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x781454: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x781454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x781458: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x781458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x78145c: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x78145cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x781460: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x781460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x781464: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x781464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x781468: 0xace2000c  sw          $v0, 0xC($a3)
    ctx->pc = 0x781468u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
    // 0x78146c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x78146cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_781470:
    // 0x781470: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x781470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x781474: 0xad102a  slt         $v0, $a1, $t5
    ctx->pc = 0x781474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x781478: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x781478u;
    {
        const bool branch_taken_0x781478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781478u;
        // 0x78147c: 0x24e40008  addiu       $a0, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781478) {
            ctx->pc = 0x7814CCu;
            goto label_7814cc;
        }
    }
    ctx->pc = 0x781480u;
    // 0x781480: 0x25a5fffe  addiu       $a1, $t5, -0x2
    ctx->pc = 0x781480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967294));
    // 0x781484: 0x3c080400  lui         $t0, 0x400
    ctx->pc = 0x781484u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1024 << 16));
    // 0x781488: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x781488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x78148c: 0x0  nop
    ctx->pc = 0x78148cu;
    // NOP
label_781490:
    // 0x781490: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x781490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x781494: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x781494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x781498: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x781498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x78149c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x78149cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x7814a0: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x7814a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x7814a4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7814a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7814a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7814a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7814ac: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x7814acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x7814b0: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x7814b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x7814b4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7814b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7814b8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7814b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7814bc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7814bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7814c0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7814c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7814c4: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x7814C4u;
    {
        const bool branch_taken_0x7814c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7814C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7814C4u;
        // 0x7814c8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7814c4) {
            ctx->pc = 0x781490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781490;
        }
    }
    ctx->pc = 0x7814CCu;
label_7814cc:
    // 0x7814cc: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x7814ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
    // 0x7814d0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7814d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7814d4: 0x0  nop
    ctx->pc = 0x7814d4u;
    // NOP
label_7814d8:
    // 0x7814d8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7814d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7814dc: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x7814dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x7814e0: 0x0  nop
    ctx->pc = 0x7814e0u;
    // NOP
    // 0x7814e4: 0x0  nop
    ctx->pc = 0x7814e4u;
    // NOP
    // 0x7814e8: 0x0  nop
    ctx->pc = 0x7814e8u;
    // NOP
    // 0x7814ec: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7814ECu;
    {
        const bool branch_taken_0x7814ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7814ec) {
            ctx->pc = 0x7814F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7814ECu;
            // 0x7814f0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7814D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7814d8;
        }
    }
    ctx->pc = 0x7814F4u;
    // 0x7814f4: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x7814f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x7814f8: 0x39903  sra         $s3, $v1, 4
    ctx->pc = 0x7814f8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7814fc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7814fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x781500: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x781500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x781504: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x781504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x781508: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x781508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x78150c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x78150cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x781510: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x781510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x781514: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x781514u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x781518: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x781518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x78151c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x78151cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x781520: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x781520u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x781524: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x781524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_781528:
    // 0x781528: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x781528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x78152c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x78152cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x781530: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x781530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x781534: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x781534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x781538: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x781538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78153c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x78153cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x781540: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x781540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x781544: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x781544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x781548: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x781548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78154c: 0x3e00008  jr          $ra
    ctx->pc = 0x78154Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78154Cu;
        // 0x781550: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78154Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781554u;
    // 0x781554: 0x0  nop
    ctx->pc = 0x781554u;
    // NOP
}
