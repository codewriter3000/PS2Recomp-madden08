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

// Function: FUN_008118d0
// Address: 0x8118d0 - 0x811a50
void FUN_008118d0_0x8118d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008118d0_0x8118d0");
#endif

    switch (ctx->pc) {
        case 0x811988u: goto label_811988;
        case 0x8119c0u: goto label_8119c0;
        case 0x8119ecu: goto label_8119ec;
        case 0x811a08u: goto label_811a08;
        default: break;
    }

    ctx->pc = 0x8118d0u;

    // 0x8118d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8118d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8118d4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x8118d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x8118d8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x8118d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x8118dc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x8118dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8118e0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x8118e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x8118e4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x8118e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x8118e8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x8118e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x8118ec: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x8118ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x8118f0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8118f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x8118f4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x8118f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x8118f8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x8118f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x8118fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8118fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x811900: 0x8cc300c0  lw          $v1, 0xC0($a2)
    ctx->pc = 0x811900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 192)));
    // 0x811904: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x811904u;
    {
        const bool branch_taken_0x811904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x811908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811904u;
        // 0x811908: 0x8cc70010  lw          $a3, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811904) {
            ctx->pc = 0x81191Cu;
            goto label_81191c;
        }
    }
    ctx->pc = 0x81190Cu;
    // 0x81190c: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x81190cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x811910: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x811910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x811914: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x811914u;
    {
        const bool branch_taken_0x811914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811914u;
        // 0x811918: 0x8c550008  lw          $s5, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811914) {
            ctx->pc = 0x811920u;
            goto label_811920;
        }
    }
    ctx->pc = 0x81191Cu;
label_81191c:
    // 0x81191c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x81191cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_811920:
    // 0x811920: 0x8cc200c8  lw          $v0, 0xC8($a2)
    ctx->pc = 0x811920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 200)));
    // 0x811924: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x811924u;
    {
        const bool branch_taken_0x811924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x811928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811924u;
        // 0x811928: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811924) {
            ctx->pc = 0x811934u;
            goto label_811934;
        }
    }
    ctx->pc = 0x81192Cu;
    // 0x81192c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x81192cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x811930: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x811930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_811934:
    // 0x811934: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x811934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x811938: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x811938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x81193c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x81193cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x811940: 0x24c5007c  addiu       $a1, $a2, 0x7C
    ctx->pc = 0x811940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 124));
    // 0x811944: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x811944u;
    {
        const bool branch_taken_0x811944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x811948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811944u;
        // 0x811948: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811944) {
            ctx->pc = 0x81195Cu;
            goto label_81195c;
        }
    }
    ctx->pc = 0x81194Cu;
    // 0x81194c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x81194cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x811950: 0x8c7e0008  lw          $fp, 0x8($v1)
    ctx->pc = 0x811950u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x811954: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x811954u;
    {
        const bool branch_taken_0x811954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811954u;
        // 0x811958: 0x8c56002c  lw          $s6, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811954) {
            ctx->pc = 0x811960u;
            goto label_811960;
        }
    }
    ctx->pc = 0x81195Cu;
label_81195c:
    // 0x81195c: 0x8cf6002c  lw          $s6, 0x2C($a3)
    ctx->pc = 0x81195cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
label_811960:
    // 0x811960: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x811960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x811964: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x811964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x811968: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x811968u;
    {
        const bool branch_taken_0x811968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811968u;
        // 0x81196c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811968) {
            ctx->pc = 0x811978u;
            goto label_811978;
        }
    }
    ctx->pc = 0x811970u;
    // 0x811970: 0x3042fff9  andi        $v0, $v0, 0xFFF9
    ctx->pc = 0x811970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65529);
    // 0x811974: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x811974u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_811978:
    // 0x811978: 0x8cd40078  lw          $s4, 0x78($a2)
    ctx->pc = 0x811978u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 120)));
    // 0x81197c: 0x12800027  beqz        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x81197Cu;
    {
        const bool branch_taken_0x81197c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x811980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81197Cu;
        // 0x811980: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81197c) {
            ctx->pc = 0x811A1Cu;
            goto label_811a1c;
        }
    }
    ctx->pc = 0x811984u;
    // 0x811984: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x811984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_811988:
    // 0x811988: 0x96510000  lhu         $s1, 0x0($s2)
    ctx->pc = 0x811988u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x81198c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x81198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x811990: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x811990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x811994: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x811994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x811998: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x811998u;
    {
        const bool branch_taken_0x811998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x81199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811998u;
        // 0x81199c: 0x568021  addu        $s0, $v0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811998) {
            ctx->pc = 0x8119C4u;
            goto label_8119c4;
        }
    }
    ctx->pc = 0x8119A0u;
    // 0x8119a0: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x8119a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x8119a4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x8119a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119a8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x8119a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x8119acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8119b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8119b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8119b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8119b8: 0xc2045a6  jal         func_811698
    ctx->pc = 0x8119B8u;
    SET_GPR_U32(ctx, 31, 0x8119C0u);
    ctx->pc = 0x8119BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8119B8u;
    // 0x8119bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811698u, 0x8119B8u, 0x8119C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8119C0u;
label_8119c0:
    // 0x8119c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8119c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8119c4:
    // 0x8119c4: 0x13c0000b  beqz        $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x8119C4u;
    {
        const bool branch_taken_0x8119c4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x8119C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8119C4u;
        // 0x8119c8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8119c4) {
            ctx->pc = 0x8119F4u;
            goto label_8119f4;
        }
    }
    ctx->pc = 0x8119CCu;
    // 0x8119cc: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x8119ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x8119d0: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x8119d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8119d4: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8119D4u;
    {
        const bool branch_taken_0x8119d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x8119D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8119D4u;
        // 0x8119d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8119d4) {
            ctx->pc = 0x8119F4u;
            goto label_8119f4;
        }
    }
    ctx->pc = 0x8119DCu;
    // 0x8119dc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x8119dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8119e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119e4: 0xc20455a  jal         func_811568
    ctx->pc = 0x8119E4u;
    SET_GPR_U32(ctx, 31, 0x8119ECu);
    ctx->pc = 0x8119E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8119E4u;
    // 0x8119e8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811568u, 0x8119E4u, 0x8119ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8119ECu;
label_8119ec:
    // 0x8119ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8119ECu;
    {
        const bool branch_taken_0x8119ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8119F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8119ECu;
        // 0x8119f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8119ec) {
            ctx->pc = 0x811A0Cu;
            goto label_811a0c;
        }
    }
    ctx->pc = 0x8119F4u;
label_8119f4:
    // 0x8119f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x8119f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119f8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x8119f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8119fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a00: 0xc20451a  jal         func_811468
    ctx->pc = 0x811A00u;
    SET_GPR_U32(ctx, 31, 0x811A08u);
    ctx->pc = 0x811A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811A00u;
    // 0x811a04: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811468u, 0x811A00u, 0x811A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811A08u;
label_811a08:
    // 0x811a08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x811a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_811a0c:
    // 0x811a0c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x811a0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x811a10: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x811a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x811a14: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x811A14u;
    {
        const bool branch_taken_0x811a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x811A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811A14u;
        // 0x811a18: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811a14) {
            ctx->pc = 0x811988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811988;
        }
    }
    ctx->pc = 0x811A1Cu;
label_811a1c:
    // 0x811a1c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x811a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x811a20: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x811a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a24: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x811a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x811a28: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x811a28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x811a2c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x811a2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x811a30: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x811a30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x811a34: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x811a34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x811a38: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x811a38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811a3c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x811a3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811a40: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x811a40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811a44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x811a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811a48: 0x3e00008  jr          $ra
    ctx->pc = 0x811A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811A48u;
        // 0x811a4c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811A50u;
}
